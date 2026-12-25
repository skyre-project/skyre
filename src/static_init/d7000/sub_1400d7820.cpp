// name: StaticInit_Copy_1420c3058_To_1420c3848  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400d7820 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c3058 into DAT_1420c3848
extern "C" unsigned long long DAT_1420c3058;
extern "C" unsigned long long DAT_1420c3848;

extern "C" unsigned long long sub_1400d7820() { return DAT_1420c3848 = DAT_1420c3058; }
