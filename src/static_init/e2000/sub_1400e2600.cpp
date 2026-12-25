// name: StaticInit_Copy_1420c79c0_To_1420c7cc8  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400e2600 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c79c0 into DAT_1420c7cc8
extern "C" unsigned long long DAT_1420c79c0;
extern "C" unsigned long long DAT_1420c7cc8;

extern "C" unsigned long long sub_1400e2600() { return DAT_1420c7cc8 = DAT_1420c79c0; }
