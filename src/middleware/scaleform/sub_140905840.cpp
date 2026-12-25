// name: InventoryMenuEventSource_GetSingleton  // src: GUESS (confidence: medium) (the function static at 143255bd0, set up at its first use)
// sub_140905840: thread-safe magic-static accessor for the three-pair global at DAT_143255bd0 (qword handle +
// dword state, x3, then a qword and a byte, guard at DAT_143255c28); registers the teardown thunk
// sub_1417a4770 with atexit. The init epoch is compared against the per-thread +0x2a08 slot.
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" int DAT_143255c28;
extern "C" char DAT_143255bd0[];
extern "C" char DAT_143255be0[];
extern "C" char DAT_143255be8[];
extern "C" char DAT_143255bf8[];
extern "C" char DAT_143255c00[];
extern "C" char DAT_143255c10[];
extern "C" char DAT_143255c18[];
extern "C" char DAT_143255c20[];

extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void sub_1417a4770();

extern "C" char* sub_140905840() {
    try {
        if (DAT_143255c28 <= boot_tls2a08) return DAT_143255bd0;
        crt_Init_thread_header(&DAT_143255c28);
        if (DAT_143255c28 != -1) return DAT_143255bd0;
        BSTArrayHeapAllocator_ctor(DAT_143255bd0);
        BSTArrayBase_ctor(DAT_143255be0);
        BSTArrayHeapAllocator_ctor(DAT_143255be8);
        BSTArrayBase_ctor(DAT_143255bf8);
        BSTArrayHeapAllocator_ctor(DAT_143255c00);
        BSTArrayBase_ctor(DAT_143255c10);
        *(long long*)DAT_143255c18 = 0;
        DAT_143255c20[0] = 0;
        crt_atexit(sub_1417a4770);
        crt_Init_thread_footer(&DAT_143255c28);
        return DAT_143255bd0;
    } catch (...) {
        throw;
    }
}
