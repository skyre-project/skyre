// name: BSResourceStreamPool::~BSResourceStreamPool  // src: GUESS (confidence: low) (destroys 8-element array at +8 via vector dtor helper, then chains to base dtor sub_140ed78a0)
// sub_140eca2c0 -- destructor body: clear and destroy the fixed array at +8 (8 x 16-byte elements,
// 8 slot indices at +0x88, count at +0xa8, tail pointer at +0xb0), then chain to sub_140ed78a0.
#include <cstddef>
#include <intrin.h>

extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c: eh vector dtor iterator
extern "C" void sub_140eca210(void*);
extern "C" void BSWriteLockGuard_dtor(void*);  // 140ed78a0

namespace {
// one slot: unk00, then the item the slot holds (released by sub_140eca210 per element)
struct SlotGuard_140eca2c0 {
    unsigned long long unk00;  // 00
    void* item;                // 08
};
static_assert(sizeof(SlotGuard_140eca2c0) == 0x10, "SlotGuard_140eca2c0 size");

// the eight slots with their ids, count and current; emptied by Clear, the array is destroyed element by element
struct SlotTable_140eca2c0 {
    static constexpr unsigned int kSlots = 8;

    // empties the used slots, the last one first
    void Clear() {
        if (count) {
            unsigned int index = count - 1;
            do {
                slots[index].item = nullptr;
                ids[index] = 0;
            } while (index--);
            count = 0;
        }
        current = nullptr;
    }

    ~SlotTable_140eca2c0() { CRT_EHVectorDestructorIterator(slots, sizeof(SlotGuard_140eca2c0), kSlots, sub_140eca210); }

    SlotGuard_140eca2c0 slots[kSlots];  // 00
    unsigned int ids[kSlots];           // 80
    unsigned int count;                 // A0
    unsigned int unkA4;                 // A4
    void* current;                      // A8
};
static_assert(offsetof(SlotTable_140eca2c0, ids) == 0x80, "SlotTable_140eca2c0::ids offset");
static_assert(offsetof(SlotTable_140eca2c0, count) == 0xA0, "SlotTable_140eca2c0::count offset");
static_assert(offsetof(SlotTable_140eca2c0, current) == 0xA8, "SlotTable_140eca2c0::current offset");

// the owner at 00: let go last, by BSWriteLockGuard_dtor on the record
struct OwnerGuard_140eca2c0 {
    void* owner;  // 00
    ~OwnerGuard_140eca2c0() { BSWriteLockGuard_dtor(this); }
};

// the record at self: the owner at 00, the slot table at 08
struct SlotRecord_140eca2c0 {
    OwnerGuard_140eca2c0 owner;  // 00
    SlotTable_140eca2c0 table;   // 08

    // empties the table; its slots are destroyed with it, then the owner is let go
    ~SlotRecord_140eca2c0() { table.Clear(); }
};
static_assert(offsetof(SlotRecord_140eca2c0, table) == 0x08, "SlotRecord_140eca2c0::table offset");
static_assert(sizeof(SlotRecord_140eca2c0) == 0xB8, "SlotRecord_140eca2c0 size");
}

// body: MUDCRAB (unmapped/support/SlotRecordseca220.cpp)
extern "C" void sub_140eca2c0(char* self) noexcept {
    ((SlotRecord_140eca2c0*)self)->~SlotRecord_140eca2c0();
}
