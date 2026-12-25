// name: StaticInit_Copy_1420c28d0_To_1420c2a78  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400d5380 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c28d0 into DAT_1420c2a78
extern "C" unsigned long long DAT_1420c28d0;
extern "C" unsigned long long DAT_1420c2a78;

extern "C" unsigned long long sub_1400d5380() { return DAT_1420c2a78 = DAT_1420c28d0; }
