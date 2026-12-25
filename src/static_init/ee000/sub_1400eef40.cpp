// name: StaticInit_Copy_1420d2a40_To_1420d2a68  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400eef40 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420d2a40 into DAT_1420d2a68
extern "C" unsigned long long DAT_1420d2a40;
extern "C" unsigned long long DAT_1420d2a68;

extern "C" unsigned long long sub_1400eef40() { return DAT_1420d2a68 = DAT_1420d2a40; }
