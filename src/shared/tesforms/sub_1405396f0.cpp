// name: BSTArray_ClearElements  // src: GUESS (confidence: low) (destroys elements with live payloads, frees storage via MemoryManager::Deallocate, zeroes count and )
// sub_1405396f0: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1405396f0 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_140539a00(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/_nested.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405396f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405396f0_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405396f0_self) == 0x8, "Struct_1405396f0_self layout");
}

namespace {
// Struct_1405396f0_elements: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405396f0_elements {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    long long unk10;                    // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405396f0_elements) == 0x20, "Struct_1405396f0_elements layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_39a00(void*, void*) throw(...);  // 140539a00
namespace {
// a BSTScatterTable instance: 0x18-byte entries, live while next is set
struct ScatterEntry405396f0 {
    unsigned long long key;
    unsigned long long value;
    ScatterEntry405396f0* next;
};
struct ScatterTable405396f0 {
    unsigned int unk00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    void* sentinel;
    void* unk18;
    ScatterEntry405396f0* entries;

    void ReleaseEntries() {
        ScatterEntry405396f0* storage = entries;
        // one-time init of the allocator before freeing the array
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, false);
    }
    // destroy the occupied entries and optionally free the entry array
    void ClearEach(bool releaseStorage) {
        ScatterEntry405396f0* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->next) {
                    EmptyFunction_39a00(entry, &entry->value);
                    entry->next = 0;
                }
                ++entry;
            }
            if (releaseStorage) {
                ReleaseEntries();
                capacity = 0;
                freeCount = 0;
                entries = 0;
                lastFree = 0;
                return;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }
};
}

// body: MUDCRAB (bsscript/Key5396f0.cpp)
extern "C" void sub_1405396f0(clib::BSTScatterTableBody* self) noexcept {
    ((ScatterTable405396f0*)self)->ClearEach(true);
}
