// name: StaticInit_Copy_1420bcfe0_To_1420bd7b0  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400cb910 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420bcfe0 into DAT_1420bd7b0
extern "C" unsigned long long DAT_1420bcfe0;
extern "C" unsigned long long DAT_1420bd7b0;

extern "C" unsigned long long sub_1400cb910() { return DAT_1420bd7b0 = DAT_1420bcfe0; }
