// name: BSTScatterTableBase::KillTable  // src: GUESS (confidence: medium) (callback per live entry, releases the ref-counted value, optionally frees; NavMeshObstacleManager door tables; LE map name)
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <intrin.h>
// Releases each 0x18-byte element of a1's array (optional callee, refcount drop), then clears/rebinds the array, with an optional sub_140cde6a0 free.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404d1b00_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d1b00_entry {
    unsigned char _pad_0[0x8];
    void* mappedValue;                        // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d1b00_entry) == 0x18, "Struct_1404d1b00_entry layout");
}

namespace {
// Struct_1404d1b00_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d1b00_self {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d1b00_self) == 0x8, "Struct_1404d1b00_self layout");
}

namespace {
// Struct_1404d1b00_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d1b00_refObj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d1b00_refObj) == 0xC, "Struct_1404d1b00_refObj layout");
}

// Opaque_1404d1b00_arrayBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404d1b00_arrayBase;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" long long sub_1404d1b00(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, long long (*releaseFn)(void*, void*) /* src: GUESS (medium) */, bool freeArray /* src: GUESS (medium) */) {
    long long lastResult = 0;  // src: GUESS (low)
    Struct_1404d1b00_entry* entry = (Struct_1404d1b00_entry*)self->entries;  // src: GUESS (medium)
    if (entry) {
        int remaining = self->capacity;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    lastResult = releaseFn(entry, &entry->mappedValue);
                    entry->next = 0;
                    volatile Struct_1404d1b00_refObj* refObj = (Struct_1404d1b00_refObj*)*(volatile long**)&entry->mappedValue;  // src: GUESS (medium)
                    if (refObj) {
                        // count at +8 (retail lock xadd [rcx+0x8]; `refObj + 1` on a long* was +4: cellfix4, atomic_audit --offsets)
                        lastResult = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1);
                        if ((int)lastResult == 1)
                            lastResult = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&refObj->unk00)->DeleteThis)(&refObj->unk00);
                    }
                }
                ++entry;
            } while (remaining);
            remaining = self->capacity;
        }
        if (freeArray) {
            Opaque_1404d1b00_arrayBase* arrayBase = (Opaque_1404d1b00_arrayBase*)self->entries;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(arrayBase, false);
            self->capacity = 0;
            self->entries = 0;
            remaining = 0;
        }
        self->free = remaining;
        self->good = remaining;
    } else {
        *(long long*)((Struct_1404d1b00_self*)self)->capacity = 0;
        self->good = 0;
    }
    return lastResult;  // src: GUESS (low)
}
