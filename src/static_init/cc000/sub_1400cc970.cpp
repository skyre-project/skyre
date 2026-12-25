// name: InitStaticQwordCopies  // src: GUESS (confidence: low) (CRT$XCU initialiser that only copies two global qwords; no names or callers to pin it down)
// sub_1400cc970 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qwords DAT_1420be298 -> DAT_1420c1998 and DAT_1420be2a0 -> DAT_1420c19c0
extern "C" unsigned long long DAT_1420be298;
extern "C" unsigned long long DAT_1420be2a0;
extern "C" unsigned long long DAT_1420c1998;
extern "C" unsigned long long DAT_1420c19c0;

extern "C" unsigned long long sub_1400cc970() {
    DAT_1420c1998 = DAT_1420be298;
    return DAT_1420c19c0 = DAT_1420be2a0;
}
