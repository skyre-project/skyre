// name: bhkRagdollController::ClearEntries  // src: GUESS (confidence: medium) (loops 0x18-byte entries releasing refcounted ptr at +8, frees array via MemoryManager::Deallocate, z)
// Teardown of an array of 0x18-byte entries (refcounted ptr at +8), then reset of the owner's array fields.
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14107a820_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14107a820_entry {
    unsigned char _pad_0[0x8];
    char* mappedValue;                        // 08  src: GUESS (medium)
    void* nextInChain;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107a820_entry) == 0x18, "Struct_14107a820_entry layout");
}

namespace {
// Struct_14107a820_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107a820_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int freeCount;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107a820_self) == 0x28, "Struct_14107a820_self layout");
}

extern "C" void EmptyFunction_7ba80(void*, void*);  // 14107ba80
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14107a820(Struct_14107a820_self* self /* src: GUESS (medium) */) {
    Struct_14107a820_entry* entry = (Struct_14107a820_entry*)self->entries;  // src: GUESS (medium)
    if (entry) {
        int remaining = self->capacity;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                if (entry->nextInChain) {
                    EmptyFunction_7ba80(entry, &entry->mappedValue);
                    entry->nextInChain = 0;
                    NiRefObject* refObj = (NiRefObject*)entry->mappedValue;  // src: GUESS (medium)
                    if (refObj) {
                        // Drop the refcount; free the object when this was the last reference.
                        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                            refObj->DeleteThis();
                    }
                }
                ++entry;
            } while (remaining);
            entry = (Struct_14107a820_entry*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(long long*)&self->capacity = 0;
        self->entries = 0;
        self->freeCount = 0;
    } else {
        *(long long*)&self->capacity = 0;
        self->freeCount = 0;
    }
}
