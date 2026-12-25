// name: BSResource::WorkerGroup::InitJobRing  // src: GUESS (confidence: medium) (zeroes 256 job slots and head/published/alloc counters, sets slot state to -1, registers atexit clea)
// sub_1400e4b30 -- .CRT$XCU static initialiser: the 256-slot job ring at DAT_1433187f0 (0x20 bytes per slot) that
// sub_140ebdeb0 publishes into and signals with the semaphore DAT_1433187e8, plus its head / published / alloc
// counters DAT_14331a7f0/f8/800. Same slot layout as the ring of sub_1400e4a90.
#include "global_names.h"  // global names

namespace {
// Struct_1400e4b30_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400e4b30_slot {
    long long unk00;                    // 00
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_1400e4b30_slot) == 0x20, "Struct_1400e4b30_slot layout");
}
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void EmptyFunction_b1a50(void);  // 1417b1a50
extern "C" char DAT_1433187f0[];
extern "C" long long DAT_14331a7f0;
extern "C" long long DAT_14331a7f8;
extern "C" long long DAT_14331a800;

extern "C" int sub_1400e4b30() {
    Struct_1400e4b30_slot* slot = (Struct_1400e4b30_slot*)g_InitJobThreads_data_3;
    for (int i = 0x100; i != 0; --i) {
        slot->unk00 = 0;
        slot->unk08 = 0;
        slot->unk10 = -1;
        slot->unk18 = 0;
        ++slot;
    }
    g_BSResource_WorkerGroup_Run_qword_4 = 0;
    g_BSResource_WorkerGroup_Run_qword_5 = 0;
    g_BSResource_WorkerGroup_Run_qword_6 = 0;
    return crt_atexit(EmptyFunction_b1a50);
}
