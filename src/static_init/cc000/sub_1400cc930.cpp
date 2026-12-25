// name: StaticInit_Copy_1420be248_To_1420bf568  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400cc930 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420be248 into DAT_1420bf568
extern "C" unsigned long long DAT_1420be248;
extern "C" unsigned long long DAT_1420bf568;

extern "C" unsigned long long sub_1400cc930() { return DAT_1420bf568 = DAT_1420be248; }
