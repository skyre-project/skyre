// name: BSTScatterTableBase::KillTable  // src: GUESS (confidence: medium) (same loop as 1404d1b00 for another value type; collision-object-to-obstacle table; LE map name)
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1404d1bf0: clear/release array of 0x18-byte refcounted entries at a1+0x20 (count a1+4); optional free when a3.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404d1bf0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d1bf0_entry {
    unsigned char _pad_0[0x8];
    char* refObject;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d1bf0_entry) == 0x18, "Struct_1404d1bf0_entry layout");
}

namespace {
// Struct_1404d1bf0_arrayToFree: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d1bf0_arrayToFree {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1404d1bf0_arrayToFree) == 0x18, "Struct_1404d1bf0_arrayToFree layout");
}

namespace {
// Struct_1404d1bf0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d1bf0_self {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (low)
    int freeIndex;                          // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* arrayToFree;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d1bf0_self) == 0x28, "Struct_1404d1bf0_self layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1404d1bf0(Struct_1404d1bf0_self* self /* src: GUESS (medium) */, void (*releaseEntry)(void*, void*) /* src: GUESS (low) */, bool freeArray /* src: GUESS (medium) */) {
    Struct_1404d1bf0_entry* entry = (Struct_1404d1bf0_entry*)self->arrayToFree;  // src: GUESS (medium)
    if (entry) {
        int remaining = self->capacity;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    releaseEntry(entry, &entry->refObject);
                    entry->next = 0;
                    NiRefObject* refObj = (NiRefObject*)entry->refObject;  // src: GUESS (medium)
                    if (refObj) {
                        // refcount at +8; last reference runs the object's release slot
                        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                            refObj->DeleteThis();
                    }
                }
                ++entry;
            } while (remaining);
        }
        remaining = self->capacity;
        if (freeArray) {
            Struct_1404d1bf0_arrayToFree* arrayToFree = (Struct_1404d1bf0_arrayToFree*)self->arrayToFree;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(arrayToFree, false);  // MemoryManager::Deallocate
            self->capacity = 0;
            self->arrayToFree = 0;
            remaining = 0;
        }
        self->freeCount = remaining;
        self->freeIndex = remaining;
    } else {
        *(s64*)&self->capacity = 0;  // src: GUESS (confidence: medium) (read off the code: member s64)
        self->freeIndex = 0;
    }
}
