// name: FixedVector::erase  // src: GUESS (confidence: high) (moves the records behind the range to the front and destroys the rest, in the buffer or on the heap)
// Removes the records [first, last) from a list. Returns the place of the record that followed them.
#include "bnet_support.h"

struct Record {
    void* unk000[2];                    // 000
    char unk010[0x120];                 // 010  the part that needs a destructor
};
static_assert(sizeof(Record) == 0x130, "Record layout");
using Records = bnet::SmallVector<Record, 1>;  // how many fit into it does not matter here

extern "C" Record* std_Move_unchecked_8ee20(Record* first, Record* last, Record* to);  // 14138ee20: std::_Move
extern "C" void bnet_SmallVector_bnet_OwnedPointer_dtor(void* part);  // 141390c40: destructor of a record's part
extern "C" void bnet_FixedVector_clear_9b980(Records* self);  // 14139b980: clear, for the records in the buffer

static __forceinline void Destroy(Record* record) { bnet_SmallVector_bnet_OwnedPointer_dtor(record->unk010); }

// The list on the heap. An empty one counts as being in the buffer, as the positions that the caller has come from there.
static __forceinline Record* Begin(Records* self) {
    return self->size != 0 && !self->IsInline() ? self->first : self->inlineItems;
}

static __forceinline Record* EraseOnHeap(Records* self, const Record* first, const Record* last) {
    const Record* begin = self->size != 0 ? self->first : self->inlineItems;
    Record* from = self->first + (first - begin);
    Record* to = self->first + (last - begin);
    if (from != to) {
        Record* newLast = std_Move_unchecked_8ee20(to, self->last, from);
        bnet::DestroyItems(newLast, self->last, Destroy);
        self->last = newLast;
    }
    Record* newBegin = Begin(self);
    self->size = self->last - self->first;
    return newBegin + (from - self->first);
}

extern "C" Record* sub_14139be60(Records* self, const Record* first, const Record* last) {
    if (!self->IsInline())
        return EraseOnHeap(self, first, last);

    Record* place = &self->inlineItems[first - self->inlineItems];
    if (first == self->inlineItems && last == &self->inlineItems[self->size]) {
        bnet_FixedVector_clear_9b980(self);
    } else if (first != last) {
        const size_t removed = last - first;
        Record* newLast = std_Move_unchecked_8ee20(place + removed, &self->inlineItems[self->size], place);
        for (Record* record = newLast; record != &self->inlineItems[self->size]; ++record)
            Destroy(record);
        self->size -= removed;
    }
    return place;
}
