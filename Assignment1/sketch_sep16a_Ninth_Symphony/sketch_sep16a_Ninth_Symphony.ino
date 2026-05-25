// Pin connected to the buzzer
const int buzzerPin = 2;

//note frequencies
#define C  261.63
#define D  293.66
#define E  329.63
#define F  349.23
#define G  392
#define A  440
#define B  493.88

// Define note durations
#define QUARTER_NOTE 250      // A quarter note duration (in milliseconds)

// Beethoven's Ninth Symphony melody
int melody[] = {
  E, E, F, G, 
  G, F, E, D, 
  C, C, D, E,
  E, D, D, 0, // Silence for the rest
  E, E, F, G,
  G, F, E, D,
  C, C, D, E,
  D, C, C, 0  // Silence for the rest
};

// Durations as per notes
float noteDurations[] = {
  1, 1, 1, 1, 
  1, 1, 1, 1, 
  1, 1, 1, 1,
  1.5, 0.5, 2, 2, // Silence
  1, 1, 1, 1, 
  1, 1, 1, 1, 
  1, 1, 1, 1,
  1.5, 0.5, 2, 2  // Silence
};

void setup() {

}

void loop() {
  // Iterate over each note in the melody
  for (int i = 0; i < 32; i++) {
    int noteDuration = QUARTER_NOTE * noteDurations[i];  // Calculate the duration as 1 is a quarter (1/4), then 2 is a half, 0.5 is an eighth, 1.5 is a three-eighth and so on
    if (melody[i] == 0) {
      // Rest (no sound)
      noTone(buzzerPin);
    } else {
      // Play the note
      tone(buzzerPin, melody[i], noteDuration);
    }

    // Pause between notes
    delay(noteDuration * 1);  // Increase the delay to allow for note overlap
  }

  
}
