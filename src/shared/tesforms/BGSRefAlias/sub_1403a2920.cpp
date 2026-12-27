// name: BSTArray::Clear  // src: GUESS (confidence: low) (counted array header count +4, capacity +0xc, storage +0x20; destroys live payloads, frees storage, )
// sub_1403a2920: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403a2920 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_1403a2f70(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/_nested.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403a2920_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a2920_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a2920_self) == 0x8, "Struct_1403a2920_self layout");
}

namespace {
// Struct_1403a2920_elements: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a2920_elements {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    long long unk10;                    // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a2920_elements) == 0x20, "Struct_1403a2920_elements layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_a2f70(void*, void*) throw(...);  // 1403a2f70
namespace {
struct Entry1403a2920 {
    unsigned long long key;  // 00
    unsigned char value[8];  // 08
    void* next;              // 10
};
struct Table1403a2920 {
    unsigned int unk00;
    unsigned int capacity;  // 04
    unsigned int freeCount;  // 08
    unsigned int lastFree;  // 0C
    void* sentinel;  // 10
    void* allocator;  // 18
    Entry1403a2920* entries;  // 20
    // destroy the occupied entries and optionally free the entry array
    void ClearEach(bool releaseStorage) {
        Entry1403a2920* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->next) {
                    EmptyFunction_a2f70(entry, entry->value);
                    entry->next = 0;
                }
                ++entry;
            }
            if (releaseStorage) {
                Entry1403a2920* storage = entries;
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(storage, false);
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

// body: MUDCRAB (bsscript/Key3a2920.cpp)
extern "C" void sub_1403a2920(clib::BSTScatterTableBody* self) noexcept {
    ((Table1403a2920*)self)->ClearEach(true);
}
