// name: StaticInit_Copy_1420c2d40_To_1420c2e00  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400d6d20 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c2d40 into DAT_1420c2e00
extern "C" unsigned long long DAT_1420c2d40;
extern "C" unsigned long long DAT_1420c2e00;

extern "C" unsigned long long sub_1400d6d20() { return DAT_1420c2e00 = DAT_1420c2d40; }
