// name: BSPathingLOSGridMap::ReleaseEntries  // src: GUESS (confidence: medium) (called from the grid map destructor; releases 24-byte entries, frees the array via MemoryManager::De)
// sub_1412024c0: release the pointer-array entries at this+0x20 (24-byte stride), then reset the array header
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_BSPathingLOSGridMap_navMeshToLOSGridMap_entries: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_BSPathingLOSGridMap_navMeshToLOSGridMap_entries {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
}

namespace {
// Struct_1412024c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412024c0_self {
    unsigned char _pad_0[0x4];
    int entryCount;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entryArray;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1412024c0_self) == 0x28, "Struct_1412024c0_self layout");
}
extern "C" void EmptyFunction_02840(void*, void*);  // 141202840
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1412024c0(Struct_1412024c0_self* self /* src: GUESS (medium) */) {
    void** entryArray = (void**)self->entryArray;  // src: GUESS (medium) array base at +0x20
    if (entryArray) {
        int entryCount = self->entryCount;  // src: GUESS (medium) entry count at +4
        if (entryCount) {
            do {
                --entryCount;
                // each entry is 24 bytes: a 16-byte payload, then a release callback pointer at +16
                if (((Struct_BSPathingLOSGridMap_navMeshToLOSGridMap_entries*)entryArray)->unk10) {
                    EmptyFunction_02840(entryArray, entryArray + 1);
                    ((Struct_BSPathingLOSGridMap_navMeshToLOSGridMap_entries*)entryArray)->unk10 = 0;
                }
                entryArray += 3;
            } while (entryCount);
            entryArray = (void**)self->entryArray;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entryArray, false);
        *(long long*)&self->entryCount = 0;
        self->entryArray = 0;
        self->unk0C = 0;
    } else {
        *(long long*)&self->entryCount = 0;
        self->unk0C = 0;
    }
}
