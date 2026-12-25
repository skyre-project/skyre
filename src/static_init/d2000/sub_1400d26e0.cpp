// name: StaticInit_Copy_1420be2b8_To_1420c1690  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400d26e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420be2b8 into DAT_1420c1690
extern "C" unsigned long long DAT_1420be2b8;
extern "C" unsigned long long DAT_1420c1690;

extern "C" unsigned long long sub_1400d26e0() { return DAT_1420c1690 = DAT_1420be2b8; }
