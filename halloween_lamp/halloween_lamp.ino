// RGB LED pins
const int redPin = 3;
const int greenPin = 5;
const int bluePin = 4;

// Blink timing
const int blinkSpeed = 120; // fast blink speed (ms)
const int holdTime = 1000;  // time to stay lit before switching color

void setup() {
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
}

void loop() {
  // Blink orange twice then stay ON
  blinkColor(255, 80, 0, 2, blinkSpeed);
  setColor(255, 80, 0);
  delay(holdTime);

  // Blink red twice then stay ON
  blinkColor(255, 0, 0, 2, blinkSpeed);
  setColor(255, 0, 0);
  delay(holdTime);
}

// Function to blink a color quickly but keep it ON afterward
void blinkColor(int r, int g, int b, int times, int speed) {
  for (int i = 0; i < times; i++) {
    setColor(r, g, b);
    delay(speed);
    setColor(0, 0, 0);
    delay(speed);
  }
}

// Function to set color (invert if your LED module has a '+' pin)
void setColor(int r, int g, int b) {
  // Invert if using common anode RGB (+ pin)
  analogWrite(redPin, 255 - r);
  analogWrite(greenPin, 255 - g);
  analogWrite(bluePin, 255 - b);
}
