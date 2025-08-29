
#define BAUDRATE 9600
#define SENTENCE_MAX_LENGTH 82 // last 2 characters => '\r\n'

enum sentence_status {
  none = 0,         // $ expected 
  started = 1,      // $ received 
  terminated = 2,    // '\r' received
  completed = 3,    // '\n' received
};


void setup() {
  Serial.begin(BAUDRATE);
  Serial1.begin(BAUDRATE); // GPS serial
}

void loop() {
  static char   sentence_characters[SENTENCE_MAX_LENGTH];
  static byte   sentence_length = 0;
  static sentence_status s_status = sentence_status::none;
  char character;

  while(Serial1.available()  && s_status != sentence_status::completed ) {
    character = Serial1.read(); // get char from serial 

    // check for sentence status based on the character received
    switch(s_status) {
      case sentence_status::none:
        if(character == '$' || character == '!') {
          sentence_characters[0] = character;
          sentence_length = 1;
          s_status = sentence_status::started;
        }
        break;

      case sentence_status::started:
        sentence_characters[sentence_length] = character;
        sentence_length++;

        if (character == '\r') {
          s_status = sentence_status::terminated;
        } else {
          // check sentence length bounds 
          if(sentence_length > (SENTENCE_MAX_LENGTH - 2) ) { 
            // invalid sentence - too long
            sentence_length = 0;
            s_status = sentence_status::none;
          }
        }

        break;

      case sentence_status::terminated:
        sentence_characters[sentence_length] = character;
        sentence_length++;

        if(character == '\n'){
          s_status = sentence_status::completed;
        } else {
          sentence_length = 0;
          s_status = sentence_status::none;
        }
        break;


    }

  }

  // debug 
  if (s_status  == sentence_status::completed) {
    
    Serial.write(sentence_characters, sentence_length);

    // reset the sentence 
    sentence_length = 0;
    s_status = sentence_status::none;
  }
  
}





















