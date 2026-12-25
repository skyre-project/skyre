// name: StaticInit_Copy_1420c7340_To_1420c7808  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400e1190 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c7340 into DAT_1420c7808
extern "C" unsigned long long DAT_1420c7340;
extern "C" unsigned long long DAT_1420c7808;

extern "C" unsigned long long sub_1400e1190() { return DAT_1420c7808 = DAT_1420c7340; }
