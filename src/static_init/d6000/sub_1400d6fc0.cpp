// name: StaticInit_Copy_1420c2f48_To_1420c3080  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400d6fc0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c2f48 into DAT_1420c3080
extern "C" unsigned long long DAT_1420c2f48;
extern "C" unsigned long long DAT_1420c3080;

extern "C" unsigned long long sub_1400d6fc0() { return DAT_1420c3080 = DAT_1420c2f48; }
