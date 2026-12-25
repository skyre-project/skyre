// name: StaticInit_Copy_1420c2898_To_1420c74b0  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400e0f30 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c2898 into DAT_1420c74b0
extern "C" unsigned long long DAT_1420c2898;
extern "C" unsigned long long DAT_1420c74b0;

extern "C" unsigned long long sub_1400e0f30() { return DAT_1420c74b0 = DAT_1420c2898; }
