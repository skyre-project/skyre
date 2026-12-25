// name: StaticInit_Copy_1420bcff0_To_1420bd188  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400cbc10 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420bcff0 into DAT_1420bd188
extern "C" unsigned long long DAT_1420bcff0;
extern "C" unsigned long long DAT_1420bd188;

extern "C" unsigned long long sub_1400cbc10() { return DAT_1420bd188 = DAT_1420bcff0; }
