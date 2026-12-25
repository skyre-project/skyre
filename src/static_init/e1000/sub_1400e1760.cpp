// name: StaticInit_Copy_1420c7998_To_1420c7a18  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400e1760 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c7998 into DAT_1420c7a18
extern "C" unsigned long long DAT_1420c7998;
extern "C" unsigned long long DAT_1420c7a18;

extern "C" unsigned long long sub_1400e1760() { return DAT_1420c7a18 = DAT_1420c7998; }
