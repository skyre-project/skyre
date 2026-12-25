// name: StaticInit_Copy_1420c2fc8_To_1420c3a00  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400d8d10 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c2fc8 into DAT_1420c3a00
extern "C" unsigned long long DAT_1420c2fc8;
extern "C" unsigned long long DAT_1420c3a00;

extern "C" unsigned long long sub_1400d8d10() { return DAT_1420c3a00 = DAT_1420c2fc8; }
