// name: InitWorkerGroupJobRing  // src: GUESS (confidence: medium) (zeroes 256 slots of job ring and counters, registers atexit teardown, runs in .CRT$XCU)
// sub_1400e4a90 -- .CRT$XCU static initialiser: the 256-slot job ring at DAT_1433167d0 (0x20 bytes per slot) that
// sub_140ebdeb0 publishes into, plus its head / published / alloc counters DAT_1433187d0/d8/e0.
// Each slot: +0x00 qword 0, +0x08 qword 0, +0x10 dword -1, +0x18 qword 0 (+0x14 is left alone).
#include "global_names.h"  // global names

namespace {
// Struct_1400e4a90_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400e4a90_slot {
    long long unk00;                    // 00
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_1400e4a90_slot) == 0x20, "Struct_1400e4a90_slot layout");
}
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void EmptyFunction_b1a20(void);  // 1417b1a20
extern "C" char DAT_1433167d0[];
extern "C" long long DAT_1433187d0;
extern "C" long long DAT_1433187d8;
extern "C" long long DAT_1433187e0;

extern "C" int sub_1400e4a90() {
    Struct_1400e4a90_slot* slot = (Struct_1400e4a90_slot*)g_InitJobThreads_data_2;
    for (int i = 0x100; i != 0; --i) {
        slot->unk00 = 0;
        slot->unk08 = 0;
        slot->unk10 = -1;
        slot->unk18 = 0;
        ++slot;
    }
    g_BSResource_WorkerGroup_Run_qword = 0;
    g_BSResource_WorkerGroup_Run_qword_2 = 0;
    g_BSResource_WorkerGroup_Run_qword_3 = 0;
    return crt_atexit(EmptyFunction_b1a20);
}
