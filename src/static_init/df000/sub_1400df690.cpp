// name: StaticInit_Copy_1420c5d68_To_1420c63c8  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400df690 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c5d68 into DAT_1420c63c8
extern "C" unsigned long long DAT_1420c5d68;
extern "C" unsigned long long DAT_1420c63c8;

extern "C" unsigned long long sub_1400df690() { return DAT_1420c63c8 = DAT_1420c5d68; }
