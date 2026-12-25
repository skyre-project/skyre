// name: StaticInit_Copy_1420c2fb0_To_1420c3c60  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400d6fe0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c2fb0 into DAT_1420c3c60
extern "C" unsigned long long DAT_1420c2fb0;
extern "C" unsigned long long DAT_1420c3c60;

extern "C" unsigned long long sub_1400d6fe0() { return DAT_1420c3c60 = DAT_1420c2fb0; }
