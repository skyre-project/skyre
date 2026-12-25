// name: StaticInit_Copy_1420c4670_To_1420c4740  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400da9d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c4670 into DAT_1420c4740
extern "C" unsigned long long DAT_1420c4670;
extern "C" unsigned long long DAT_1420c4740;

extern "C" unsigned long long sub_1400da9d0() { return DAT_1420c4740 = DAT_1420c4670; }
