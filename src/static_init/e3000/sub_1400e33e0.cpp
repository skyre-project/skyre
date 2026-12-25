// name: InitStaticQwordGlobals_e3000  // src: GUESS (confidence: low) (CRT$XCU initialiser copying two qwords between globals; no class or caller context)
// sub_1400e33e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qwords DAT_1420c79d0 -> DAT_1420c8068 and DAT_1420c79d8 -> DAT_1420c8090
extern "C" unsigned long long DAT_1420c79d0;
extern "C" unsigned long long DAT_1420c79d8;
extern "C" unsigned long long DAT_1420c8068;
extern "C" unsigned long long DAT_1420c8090;

extern "C" unsigned long long sub_1400e33e0() {
    DAT_1420c8068 = DAT_1420c79d0;
    return DAT_1420c8090 = DAT_1420c79d8;
}
