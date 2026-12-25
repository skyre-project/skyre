// name: StaticInit_Copy_1420be1d8_To_1420c1098  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400d47d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420be1d8 into DAT_1420c1098
extern "C" unsigned long long DAT_1420be1d8;
extern "C" unsigned long long DAT_1420c1098;

extern "C" unsigned long long sub_1400d47d0() { return DAT_1420c1098 = DAT_1420be1d8; }
