// name: StaticInit_CopyGlobalQwords  // src: GUESS (confidence: low) (CRT .XCU initialiser copying two qwords between globals; no class or caller context)
// sub_1400d2ed0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qwords DAT_1420be178 -> DAT_1420be460 and DAT_1420be180 -> DAT_1420be488
extern "C" unsigned long long DAT_1420be178;
extern "C" unsigned long long DAT_1420be180;
extern "C" unsigned long long DAT_1420be460;
extern "C" unsigned long long DAT_1420be488;

extern "C" unsigned long long sub_1400d2ed0() {
    DAT_1420be460 = DAT_1420be178;
    return DAT_1420be488 = DAT_1420be180;
}
