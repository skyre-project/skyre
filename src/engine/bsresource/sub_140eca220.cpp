// name: BSResource::ResourceSlotArray::~ResourceSlotArray  // src: GUESS (confidence: low) (destructor body clears 8 slots at +0x88 and a 16-byte array, then chains to base dtor sub_140ed7840)
// sub_140eca220 -- destructor body: clear and destroy the fixed array at +8 (8 x 16-byte elements,
// 8 slot indices at +0x88, count at +0xa8, tail pointer at +0xb0), then chain to sub_140ed7840.
#include <cstddef>
#include <intrin.h>

extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c: eh vector dtor iterator
extern "C" void sub_140eca210(void*);
extern "C" void BSResource_EntryDB_FindById_ReadLockGuardCleanup(void*);  // 140ed7840

namespace {
// one slot: unk00, then the item the slot holds (released by sub_140eca210 per element)
struct SlotGuard_140eca220 {
    unsigned long long unk00;  // 00
    void* item;                // 08
};
static_assert(sizeof(SlotGuard_140eca220) == 0x10, "SlotGuard_140eca220 size");

// the eight slots with their ids, count and current; emptied by Clear, the array is destroyed element by element
struct SlotTable_140eca220 {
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

    ~SlotTable_140eca220() { CRT_EHVectorDestructorIterator(slots, sizeof(SlotGuard_140eca220), kSlots, sub_140eca210); }

    SlotGuard_140eca220 slots[kSlots];  // 00
    unsigned int ids[kSlots];           // 80
    unsigned int count;                 // A0
    unsigned int unkA4;                 // A4
    void* current;                      // A8
};
static_assert(offsetof(SlotTable_140eca220, ids) == 0x80, "SlotTable_140eca220::ids offset");
static_assert(offsetof(SlotTable_140eca220, count) == 0xA0, "SlotTable_140eca220::count offset");
static_assert(offsetof(SlotTable_140eca220, current) == 0xA8, "SlotTable_140eca220::current offset");

// the owner at 00: let go last, by BSResource_EntryDB_FindById_ReadLockGuardCleanup on the record
struct OwnerGuard_140eca220 {
    void* owner;  // 00
    ~OwnerGuard_140eca220() { BSResource_EntryDB_FindById_ReadLockGuardCleanup(this); }
};

// the record at self: the owner at 00, the slot table at 08
struct SlotRecord_140eca220 {
    OwnerGuard_140eca220 owner;  // 00
    SlotTable_140eca220 table;   // 08

    // empties the table; its slots are destroyed with it, then the owner is let go
    ~SlotRecord_140eca220() { table.Clear(); }
};
static_assert(offsetof(SlotRecord_140eca220, table) == 0x08, "SlotRecord_140eca220::table offset");
static_assert(sizeof(SlotRecord_140eca220) == 0xB8, "SlotRecord_140eca220 size");
}

// body: MUDCRAB (unmapped/support/SlotRecordseca220.cpp)
extern "C" void sub_140eca220(char* self) noexcept {
    ((SlotRecord_140eca220*)self)->~SlotRecord_140eca220();
}
