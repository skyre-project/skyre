// name: StaticInit_CopyQword_d6000  // src: GUESS (confidence: low) (CRT$XCU initialiser that only copies one qword global to another; no class owner or callers)
// sub_1400d6fd0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c3008 into DAT_1420c3558
extern "C" unsigned long long DAT_1420c3008;
extern "C" unsigned long long DAT_1420c3558;

extern "C" unsigned long long sub_1400d6fd0() { return DAT_1420c3558 = DAT_1420c3008; }
