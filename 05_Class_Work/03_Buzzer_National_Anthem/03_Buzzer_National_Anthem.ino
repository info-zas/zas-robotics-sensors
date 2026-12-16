const int buzzerPin = 12;
const unsigned int noteTime = 330;

// Uppercase letters are notes.
// b = B below middle C, c = high C.
// - holds the previous note. A space adds a short pause.
const char melody[] =
  "CDEEEEEEEEEDEF-- "
  "EEEDDDBDC-- "  // The B in this low phrase is handled below.
  "CGGGGGGGGGFAG-- "
  "FFFEEEDFE-- "
  "EEEEEDGGGFFF-- "
  "EEEDDDDbDC-- "
  "CDEEEEDEF-- "
  "EFGGGFFE DFE-- "
  "EEDDDDbDC-- "
  "GGGGGGGGGGFAG-- "
  "FFFEEEDFE-- "
  "BBc-- BAB-- AGA-- "
  "CCDDEEDEF----";

unsigned int noteFrequency(char note) {
  switch (note) {
    case 'b': return 247;  // B3
    case 'C': return 262;  // C4
    case 'D': return 294;  // D4
    case 'E': return 330;  // E4
    case 'F': return 349;  // F4
    case 'G': return 392;  // G4
    case 'A': return 440;  // A4
    case 'B': return 494;  // B4
    case 'c': return 523;  // C5
    default:  return 0;
  }
}

void setup() {
  pinMode(buzzerPin, OUTPUT);

  for (int i = 0; melody[i] != '\0'; i++) {
    char note = melody[i];

    if (note == ' ') {
      delay(noteTime / 2);
      continue;
    }

    unsigned int duration = noteTime;

    while (melody[i + 1] == '-') {
      duration += noteTime;
      i++;
    }

    tone(buzzerPin, noteFrequency(note), duration - 35);
    delay(duration);
  }

  noTone(buzzerPin);
}

void loop() {
  // The anthem plays once in setup().
}
