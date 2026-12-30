// name: ReleaseEntryArray  // src: GUESS (confidence: low) (loops 24-byte entries releasing live slots, then Deallocates the block and zeroes count and pointer)
// sub_1414ed1c0: clear array at a1+0x20 (count a1+4), reset header, guarded table cleanup.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414ed1c0_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1414ed1c0_a0 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
}

namespace {
// Struct_1414ed1c0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ed1c0_arr {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1414ed1c0_arr) == 0x28, "Struct_1414ed1c0_arr layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void EmptyFunction_ed360(void*, void*);  // 1414ed360

extern "C" void sub_1414ed1c0(Struct_1414ed1c0_arr* arr /* src: GUESS (medium) */) {
    try {
        void** entries = (void**)arr->entries;  // src: GUESS (medium) element block at +0x20
        if (entries) {
            int remaining = arr->count;  // src: GUESS (medium) element count at +4
            if (remaining) {
                do {
                    --remaining;
                    if (((Struct_1414ed1c0_a0*)entries)->unk10) {
                        EmptyFunction_ed360(entries, entries + 1);
                        ((Struct_1414ed1c0_a0*)entries)->unk10 = 0;
                        BSFixedString_Release(entries);
                    }
                    entries += 3;
                } while (remaining);
                entries = (void**)arr->entries;
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entries, false);
            *(long long*)&arr->count = 0;
            arr->entries = 0;
            arr->unk0C = 0;
        } else {
            *(long long*)&arr->count = 0;
            arr->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
}
