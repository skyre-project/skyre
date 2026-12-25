// name: StaticInit_Copy_1420c5d70_To_1420c6190  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400dea60 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c5d70 into DAT_1420c6190
extern "C" unsigned long long DAT_1420c5d70;
extern "C" unsigned long long DAT_1420c6190;

extern "C" unsigned long long sub_1400dea60() { return DAT_1420c6190 = DAT_1420c5d70; }
