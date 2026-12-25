// name: StaticInit_Copy_1420bcfa0_To_1420bd228  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400cb080 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420bcfa0 into DAT_1420bd228
extern "C" unsigned long long DAT_1420bcfa0;
extern "C" unsigned long long DAT_1420bd228;

extern "C" unsigned long long sub_1400cb080() { return DAT_1420bd228 = DAT_1420bcfa0; }
