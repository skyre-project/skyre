// name: CopyGlobalQword_StaticInit  // src: GUESS (confidence: low) (XCU initialiser that only copies one global qword into another; no class context)
// sub_1400cb070 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420bcf90 into DAT_1420bd390
extern "C" unsigned long long DAT_1420bcf90;
extern "C" unsigned long long DAT_1420bd390;

extern "C" unsigned long long sub_1400cb070() { return DAT_1420bd390 = DAT_1420bcf90; }
