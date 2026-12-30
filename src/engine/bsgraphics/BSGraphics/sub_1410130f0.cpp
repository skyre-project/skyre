// name: BSGraphics_ResolveSlotIndices  // src: GUESS (confidence: low) (resolves per-slot indices through three global tables, falls back to a default pointer when zero)
#include "global_names.h"  // global names

namespace {
// Struct_1410130f0_entry1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410130f0_entry1 {
    unsigned char _pad_0[0x18];
    long long stateRef;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1410130f0_entry1) == 0x20, "Struct_1410130f0_entry1 layout");
}
extern "C" char DAT_143334970[];
extern "C" char DAT_143331ab0[];
extern "C" char DAT_143331b50[];
extern "C" char DAT_143331ba0[];

extern "C" long long sub_1410130f0(long long* slots /* src: GUESS (low) */) {
    unsigned i = 0;  // src: GUESS (low) loop group index, steps by 3
    do {
        // Slot group i: resolve the index stored at +3 through the table for group i.
        unsigned idx0 = slots[2 * i + 3];  // src: GUESS (low)
        if (idx0) {
            if (!i)
                slots[2 * i + 3] = ((long long*)g_SaveRecordToStream_data)[idx0];
            if (i == 1)
                slots[2 * i + 3] = ((long long*)g_SaveRecordToStream_data_2)[idx0];
            else if (i == 2)
                slots[2 * i + 3] = ((long long*)g_SaveRecordToStream_data_3)[idx0];
        } else {
            slots[2 * i + 4] = (long long)g_BSGraphics_ResolveSlotIndices_data;
        }
        unsigned nextI = i + 1;  // src: GUESS (low)
        Struct_1410130f0_entry1* entry1 = (Struct_1410130f0_entry1*)&slots[2 * nextI];  // src: GUESS (low)
        unsigned idx1 = entry1->stateRef;  // src: GUESS (low)
        if (idx1) {
            if (!nextI)
                entry1->stateRef = ((long long*)g_SaveRecordToStream_data)[idx1];
            if (!i)
                entry1->stateRef = ((long long*)g_SaveRecordToStream_data_2)[idx1];
            else if (i == 1)
                entry1->stateRef = ((long long*)g_SaveRecordToStream_data_3)[idx1];
        } else {
            slots[2 * nextI + 4] = (long long)g_BSGraphics_ResolveSlotIndices_data;
        }
        unsigned j = i + 2;  // src: GUESS (low)
        Struct_1410130f0_entry1* entry2 = (Struct_1410130f0_entry1*)&slots[2 * j];  // src: GUESS (low)
        unsigned idx2 = entry2->stateRef;  // src: GUESS (low)
        if (idx2) {
            if (!j)
                entry2->stateRef = ((long long*)g_SaveRecordToStream_data)[idx2];
            if (i == 0xFFFFFFFFu)
                entry2->stateRef = ((long long*)g_SaveRecordToStream_data_2)[idx2];
            else if (!i)
                entry2->stateRef = ((long long*)g_SaveRecordToStream_data_3)[idx2];
        } else {
            slots[2 * j + 4] = (long long)g_BSGraphics_ResolveSlotIndices_data;
        }
        i += 3;
    } while (i < 3);
    return i;
}
