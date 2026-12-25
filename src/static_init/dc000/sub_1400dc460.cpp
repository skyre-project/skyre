// name: StaticInit_CopyGlobalQword_DC460  // src: GUESS (confidence: low) (single qword copy between two globals in an .CRT$XCU initialiser; no owning class visible)
// sub_1400dc460 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c4780 into DAT_1420c4cc0
extern "C" unsigned long long DAT_1420c4780;
extern "C" unsigned long long DAT_1420c4cc0;

extern "C" unsigned long long sub_1400dc460() { return DAT_1420c4cc0 = DAT_1420c4780; }
