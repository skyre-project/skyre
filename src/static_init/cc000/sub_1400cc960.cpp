// name: StaticInit_Copy_1420be190_To_1420c1318  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400cc960 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420be190 into DAT_1420c1318
extern "C" unsigned long long DAT_1420be190;
extern "C" unsigned long long DAT_1420c1318;

extern "C" unsigned long long sub_1400cc960() { return DAT_1420c1318 = DAT_1420be190; }
