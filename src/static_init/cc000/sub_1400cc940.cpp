// name: CopyStaticInitGlobals_cc940  // src: GUESS (confidence: low) (CRT XCU initialiser that only copies two qwords between globals; no class context)
// sub_1400cc940 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qwords DAT_1420be290 -> DAT_1420c0b30 and DAT_1420be288 -> DAT_1420c0b58
extern "C" unsigned long long DAT_1420be288;
extern "C" unsigned long long DAT_1420be290;
extern "C" unsigned long long DAT_1420c0b30;
extern "C" unsigned long long DAT_1420c0b58;

extern "C" unsigned long long sub_1400cc940() {
    DAT_1420c0b30 = DAT_1420be290;
    return DAT_1420c0b58 = DAT_1420be288;
}
