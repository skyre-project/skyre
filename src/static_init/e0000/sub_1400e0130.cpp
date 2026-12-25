// name: StaticInit_CopyGlobalQword_c6608_to_c66f8  // src: GUESS (confidence: low) (CRT$XCU initialiser that only copies one global qword into another; no class context)
// sub_1400e0130 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c6608 into DAT_1420c66f8
extern "C" unsigned long long DAT_1420c6608;
extern "C" unsigned long long DAT_1420c66f8;

extern "C" unsigned long long sub_1400e0130() { return DAT_1420c66f8 = DAT_1420c6608; }
