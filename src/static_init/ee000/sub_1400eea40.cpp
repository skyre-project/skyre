// name: StaticInit_Copy_1420d2a48_To_1420d2a90  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400eea40 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420d2a48 into DAT_1420d2a90
extern "C" unsigned long long DAT_1420d2a48;
extern "C" unsigned long long DAT_1420d2a90;

extern "C" unsigned long long sub_1400eea40() { return DAT_1420d2a90 = DAT_1420d2a48; }
