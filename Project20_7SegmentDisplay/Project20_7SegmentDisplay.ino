// Project 20 - 7 Segment Display (count 0 to 9)
// Segment pins:    a  b  c  d  e  f  g
const int seg[7] = {2, 3, 4, 5, 6, 7, 8};

// Which segments are lit for each number (1 = on)
const byte digits[10][7] = {
  {1,1,1,1,1,1,0},  // 0
  {0,1,1,0,0,0,0},  // 1
  {1,1,0,1,1,0,1},  // 2
  {1,1,1,1,0,0,1},  // 3
  {0,1,1,0,0,1,1},  // 4
  {1,0,1,1,0,1,1},  // 5
  {1,0,1,1,1,1,1},  // 6
  {1,1,1,0,0,0,0},  // 7
  {1,1,1,1,1,1,1},  // 8
  {1,1,1,1,0,1,1}   // 9
};

// Common cathode display = true (common pin to GND)
// Common anode display = false (common pin to 5V)
const bool COMMON_CATHODE = true;

void setup() {
  for (int i = 0; i < 7; i++) {
    pinMode(seg[i], OUTPUT);
  }
  pinMode(9, OUTPUT);  // Decimal point (DP)
  digitalWrite(9, COMMON_CATHODE ? LOW : HIGH);  // DP off
}

void loop() {
  for (int i = 0; i <= 9; i++) {  // Count 0 to 9
    showDigit(i);
    delay(1000);                  // Wait 1 second
  }
}

// Our own function: lights the segments for a number
void showDigit(int number) {
  for (int s = 0; s < 7; s++) {
    bool on = digits[number][s];
    if (!COMMON_CATHODE) on = !on;  // Flip for anode
    digitalWrite(seg[s], on ? HIGH : LOW);
  }
}
