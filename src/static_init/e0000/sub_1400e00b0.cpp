// name: StaticInit_Copy_1420c6600_To_1420c6b18  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400e00b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c6600 into DAT_1420c6b18
extern "C" unsigned long long DAT_1420c6600;
extern "C" unsigned long long DAT_1420c6b18;

extern "C" unsigned long long sub_1400e00b0() { return DAT_1420c6b18 = DAT_1420c6600; }
