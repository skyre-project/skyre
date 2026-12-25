// name: StaticInit_Copy_1420c8630_To_1420c8a40  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400e3780 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c8630 into DAT_1420c8a40
extern "C" unsigned long long DAT_1420c8630;
extern "C" unsigned long long DAT_1420c8a40;

extern "C" unsigned long long sub_1400e3780() { return DAT_1420c8a40 = DAT_1420c8630; }
