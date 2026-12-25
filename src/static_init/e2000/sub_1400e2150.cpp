// name: StaticInit_Copy_1420c79b8_To_1420c7bd0  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400e2150 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c79b8 into DAT_1420c7bd0
extern "C" unsigned long long DAT_1420c79b8;
extern "C" unsigned long long DAT_1420c7bd0;

extern "C" unsigned long long sub_1400e2150() { return DAT_1420c7bd0 = DAT_1420c79b8; }
