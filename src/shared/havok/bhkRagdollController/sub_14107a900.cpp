// name: bhkRagdollController::ClearEntryArray  // src: GUESS (confidence: medium) (releases refcounted ptrs per 0x18 entry, frees array at this+0x20, zeroes count and capacity)
// sub_14107a900: release per-entry refcounted ptrs in array at this+0x20, then reset the array and count.
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14107a900_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14107a900_entries {
    unsigned char _pad_0[0x8];
    char* refObject;                        // 08  src: GUESS (medium)
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14107a900_entries) == 0x18, "Struct_14107a900_entries layout");
}

namespace {
// Struct_14107a900_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107a900_self {
    unsigned char _pad_0[0x4];
    int entryCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14107a900_self) == 0x28, "Struct_14107a900_self layout");
}

extern "C" void EmptyFunction_7ba90(void*, void*);  // 14107ba90
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14107a900(Struct_14107a900_self* self) {
    Struct_14107a900_entries* entries = (Struct_14107a900_entries*)self->entries;  // src: GUESS (medium) array base at this+0x20
    if (entries) {
        int remaining = self->entryCount;  // src: GUESS (medium) entry count at this+4
        if (remaining) {
            do {
                --remaining;
                if (entries->unk10) {  // per-entry "held" flag
                    EmptyFunction_7ba90(entries, &entries->refObject);
                    entries->unk10 = 0;
                    NiRefObject* refObj = (NiRefObject*)entries->refObject;  // src: GUESS (medium) refcounted object
                    if (refObj) {
                        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                            refObj->DeleteThis();  // last ref: destroy
                    }
                }
                ++entries;  // 0x18-byte entry stride
            } while (remaining);
            entries = (Struct_14107a900_entries*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);  // free the array
        *(unsigned long long*)&self->entryCount = 0;
        self->entries = 0;
        self->unk0C = 0;
    } else {
        *(unsigned long long*)&self->entryCount = 0;
        self->unk0C = 0;
    }
}
