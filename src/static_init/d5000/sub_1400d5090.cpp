// name: StaticInit_Copy_1420c2890_To_1420c2b58  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400d5090 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c2890 into DAT_1420c2b58
extern "C" unsigned long long DAT_1420c2890;
extern "C" unsigned long long DAT_1420c2b58;

extern "C" unsigned long long sub_1400d5090() { return DAT_1420c2b58 = DAT_1420c2890; }
