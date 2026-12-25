// name: StaticInit_Copy_1420bcfd8_To_1420bd918  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400cb250 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420bcfd8 into DAT_1420bd918
extern "C" unsigned long long DAT_1420bcfd8;
extern "C" unsigned long long DAT_1420bd918;

extern "C" unsigned long long sub_1400cb250() { return DAT_1420bd918 = DAT_1420bcfd8; }
