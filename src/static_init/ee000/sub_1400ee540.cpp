// name: StaticInit_Copy_1420d2a38_To_1420d2d38  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400ee540 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420d2a38 into DAT_1420d2d38
extern "C" unsigned long long DAT_1420d2a38;
extern "C" unsigned long long DAT_1420d2d38;

extern "C" unsigned long long sub_1400ee540() { return DAT_1420d2d38 = DAT_1420d2a38; }
