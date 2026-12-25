// name: ContentRecord::Clear  // src: GUESS (confidence: medium) (empties the texts and the list and sets the time to the earliest one)
// Resets a record: no texts, no items, and a time before all others.
#include "bs_game_types.h"
#include "global_names.h"  // global names

// std::chrono's earliest time, in seconds: the smallest 64-bit number of 100 ns
constexpr long long kEarliestTime = -922337203685;

struct Record {
    char unk00[0x28];                   // 00
    BSString unk28;                     // 28
    BSString unk38;                     // 38
    bool unk48;                         // 48
    char pad49[7];                      // 49
    BSString unk50;                     // 50
    BSString unk60;                     // 60
    int unk70;                          // 70
    int pad74;                          // 74
    long long time;                     // 78
    BSTArray<void*> items;              // 80
    BSString unk98;                     // 98
};
static_assert(offsetof(Record, items) == 0x80 && offsetof(Record, unk98) == 0x98, "Record layout");

static __forceinline void SetEmpty(BSString* string) {
    BSString_Set_0d710(string, str_Empty_19, 0);
}

extern "C" void sub_1412985c0(Record* self) {
    SetEmpty(&self->unk28);
    SetEmpty(&self->unk38);
    SetEmpty(&self->unk50);
    SetEmpty(&self->unk60);
    self->unk70 = 0;
    self->time = kEarliestTime;
    SetEmpty(&self->unk98);
    self->unk48 = false;
    if (self->items.data) {
        BSTArrayHeapAllocator_Deallocate(&self->items);
        self->items.size = 0;
    }
}
