// name: ReleaseRefEntryArray  // src: GUESS (confidence: low) (loops 0x18-byte entries releasing refcounted ptr at +8, then frees the array via MemoryManager::Deal)
// sub_1403cb520: cloned from sub_1406ba980 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403cb520_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403cb520_entries {
    unsigned char _pad_0[0x8];
    void* heldRef;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403cb520_entries) == 0x18, "Struct_1403cb520_entries layout");
}

namespace {
// Struct_1403cb520_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403cb520_self {
    unsigned char _pad_0[0x4];
    int entryCount;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int good;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403cb520_self) == 0x28, "Struct_1403cb520_self layout");
}
// sub_1403cb520: clear/release array of 0x18-byte refcounted entries at self->data, then free the array via MM.
extern "C" void EmptyFunction_ccb90();  // 1403ccb90
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" __int64 sub_1403cb520(Struct_1403cb520_self* self /* src: GUESS (high) */) {
    __int64 result;  // src: GUESS (medium)
    Struct_1403cb520_entries* entries = (Struct_1403cb520_entries*)self->entries;  // src: GUESS (medium)
    if (entries) {
        int entryCount = self->entryCount;  // src: GUESS (medium)
        if (entryCount) {
            do {
                --entryCount;
                if (entries->next) {
                    ((void (*)(void*, void*))EmptyFunction_ccb90)(entries, &entries->heldRef);
                    entries->next = 0;
                    NiRefObject* refObj = (NiRefObject*)*(volatile int**)&entries->heldRef;  // src: GUESS (medium)
                    if (refObj) {
                        // release the refcount; free the object when this was the last reference
                        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                            refObj->DeleteThis();
                    }
                }
                ++entries;
            } while (entryCount);
            entries = (Struct_1403cb520_entries*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // free the array through MemoryManager::Deallocate
        result = ((__int64 (*)(char*, void*, bool))MemoryManager_Deallocate_de6a0)((char*)&MemoryManager_Instance_cbuffer, entries, false);
        *(unsigned long long*)&self->entryCount = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(unsigned long long*)&self->entryCount = 0;
        self->good = 0;
    }
    return result;
}
