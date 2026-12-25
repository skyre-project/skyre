// name: StaticInit_CopyQword  // src: GUESS (confidence: low) (CRT$XCU initialiser that only copies one global qword into another; no class context)
// sub_1400ee240 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420d2a28 into DAT_1420d2de0
extern "C" unsigned long long DAT_1420d2a28;
extern "C" unsigned long long DAT_1420d2de0;

extern "C" unsigned long long sub_1400ee240() { return DAT_1420d2de0 = DAT_1420d2a28; }
