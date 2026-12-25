// name: d6000_StaticInit  // src: GUESS (confidence: low) (CRT$XCU initialiser that copies two global qwords; no class owner or callers visible)
// sub_1400d6fa0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qwords DAT_1420c3048 -> DAT_1420c31c0 and DAT_1420c3050 -> DAT_1420c3210
extern "C" unsigned long long DAT_1420c3048;
extern "C" unsigned long long DAT_1420c3050;
extern "C" unsigned long long DAT_1420c31c0;
extern "C" unsigned long long DAT_1420c3210;

extern "C" unsigned long long sub_1400d6fa0() {
    DAT_1420c31c0 = DAT_1420c3048;
    return DAT_1420c3210 = DAT_1420c3050;
}
