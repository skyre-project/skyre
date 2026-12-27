// name: BSScrapArray::Clear  // src: GUESS (confidence: medium) (releases used 0x10 slots, frees buffer via ScrapHeap::Deallocate at +0x18, resets count and capacity)
// Clears a 0x10-stride slot array at a1+0x20 (releasing each used slot), then resets the header fields.
#include "types/_nested.h"
struct ScrapHeap;

namespace {
// Struct_140205d10_slots: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140205d10_slots {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140205d10_slots) == 0x10, "Struct_140205d10_slots layout");
}

namespace {
// Struct_140205d10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140205d10_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140205d10_self) == 0x8, "Struct_140205d10_self layout");
}
extern "C" void EmptyFunction_06290(void*, void*) throw(...);  // 140206290
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p) throw(...);  // 140cdfc60

namespace {
struct Entry140205d10 {
    unsigned int key;        // 00
    unsigned int value;      // 04
    void* next;              // 08
};
struct Table140205d10 {
    unsigned int unk00;
    unsigned int capacity;  // 04
    unsigned int freeCount;  // 08
    unsigned int lastFree;  // 0C
    void* sentinel;  // 10
    void* allocator;  // 18
    Entry140205d10* entries;  // 20
    // destroy the occupied entries and optionally free the entry array
    void ClearEach(bool releaseStorage) {
        Entry140205d10* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->next) {
                    EmptyFunction_06290(entry, &entry->value);
                    entry->next = 0;
                }
                ++entry;
            }
            if (releaseStorage) {
                ScrapHeap_Deallocate((ScrapHeap*)allocator, entries);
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

// body: MUDCRAB (unmapped/support/ScatterTable_205d10.cpp)
extern "C" void sub_140205d10(clib::BSTScatterTableBody* self /* src: GUESS (high) */) noexcept {
    ((Table140205d10*)self)->ClearEach(true);
}
