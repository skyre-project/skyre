// name: BSJobs::GetThreadIndexForId  // src: COMMUNITY (CrashLogger; the code agrees: finds job thread index by thread ID)
// sub_140ebb760 -- linear search of the global table of 0xA78-byte slots (count at DAT_14330188c, base
// DAT_1433018d0) for the slot whose id (+0x40) equals `id`; returns its index or 0xFFFFFFFF.
#include "global_names.h"  // global names

namespace {
// Struct_140195980_unkB0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140195980_unkB0_el {
    unsigned char unk00[0xA78];  // 00
};
}

namespace {
// Struct_140ebb760_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ebb760_slot {
    unsigned char _pad_0[0x40];
    int threadId;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140ebb760_slot) == 0x48, "Struct_140ebb760_slot layout");
}
extern "C" unsigned DAT_14330188c;
extern "C" char DAT_1433018d0[];

extern "C" unsigned sub_140ebb760(int id /* src: GUESS (high) */) {
    unsigned slotCount = g_InitJobThreads_int;  // src: GUESS (medium) (loop bound from global count)
    unsigned index = 0;  // src: GUESS (high) (loop counter)
    if (!slotCount) return 0xFFFFFFFFu;
    do {
        if (index < slotCount) {
            Struct_140ebb760_slot* slot = (Struct_140ebb760_slot*)&((Struct_140195980_unkB0_el*)g_BSJobs_JobThread)[index];  // src: GUESS (medium) (0xA78-byte slot)
            if (slot && slot->threadId == id) return index;
        }
        index++;
    } while (index < slotCount);
    return 0xFFFFFFFFu;
}
