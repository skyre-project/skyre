// name: StaticInit_Copy_1420d3428_To_1433406d8  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400f09c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420d3428 into DAT_1433406d8
extern "C" unsigned long long DAT_1420d3428;
extern "C" unsigned long long DAT_1433406d8;

extern "C" unsigned long long sub_1400f09c0() { return DAT_1433406d8 = DAT_1420d3428; }
