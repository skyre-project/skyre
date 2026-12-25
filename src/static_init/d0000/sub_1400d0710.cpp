// name: InitStaticQwords_d0000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that only copies two global qwords; no class or purpose visible)
// sub_1400d0710 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qwords DAT_1420be220 -> DAT_1420c21f0 and DAT_1420be218 -> DAT_1420c22b8
extern "C" unsigned long long DAT_1420be218;
extern "C" unsigned long long DAT_1420be220;
extern "C" unsigned long long DAT_1420c21f0;
extern "C" unsigned long long DAT_1420c22b8;

extern "C" unsigned long long sub_1400d0710() {
    DAT_1420c21f0 = DAT_1420be220;
    return DAT_1420c22b8 = DAT_1420be218;
}
