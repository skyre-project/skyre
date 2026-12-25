// name: StaticInit_Copy_1420c5d78_To_1420c5d90  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400de970 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c5d78 into DAT_1420c5d90
extern "C" unsigned long long DAT_1420c5d78;
extern "C" unsigned long long DAT_1420c5d90;

extern "C" unsigned long long sub_1400de970() { return DAT_1420c5d90 = DAT_1420c5d78; }
