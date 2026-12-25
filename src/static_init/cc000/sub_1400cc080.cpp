// name: StaticInit_Copy_1420bcff8_To_1420bd890  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400cc080 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420bcff8 into DAT_1420bd890
extern "C" unsigned long long DAT_1420bcff8;
extern "C" unsigned long long DAT_1420bd890;

extern "C" unsigned long long sub_1400cc080() { return DAT_1420bd890 = DAT_1420bcff8; }
