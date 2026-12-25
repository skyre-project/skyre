// name: StaticInit_Copy_1420bd000_To_1420bd618  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400cc490 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420bd000 into DAT_1420bd618
extern "C" unsigned long long DAT_1420bd000;
extern "C" unsigned long long DAT_1420bd618;

extern "C" unsigned long long sub_1400cc490() { return DAT_1420bd618 = DAT_1420bd000; }
