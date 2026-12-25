// name: StaticInit_Copy_1420d2a20_To_1420d2e60  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400edef0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420d2a20 into DAT_1420d2e60
extern "C" unsigned long long DAT_1420d2a20;
extern "C" unsigned long long DAT_1420d2e60;

extern "C" unsigned long long sub_1400edef0() { return DAT_1420d2e60 = DAT_1420d2a20; }
