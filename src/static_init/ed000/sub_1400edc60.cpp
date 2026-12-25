// name: StaticInit_ed000_CopyQwords  // src: GUESS (confidence: low) (CRT$XCU initialiser copying two global qwords; no class context, only shape known)
// sub_1400edc60 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qwords DAT_1420c2898 -> DAT_1420d2728 and DAT_1420d25b0 -> DAT_1420d2750
extern "C" unsigned long long DAT_1420c2898;
extern "C" unsigned long long DAT_1420d25b0;
extern "C" unsigned long long DAT_1420d2728;
extern "C" unsigned long long DAT_1420d2750;

extern "C" unsigned long long sub_1400edc60() {
    DAT_1420d2728 = DAT_1420c2898;
    return DAT_1420d2750 = DAT_1420d25b0;
}
