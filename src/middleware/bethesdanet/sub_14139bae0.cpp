// name: FixedVector::erase  // src: GUESS (confidence: high) (moves the records behind the range to the front and destroys the rest, in the buffer or on the heap)
// Removes the records [first, last) from a list. Returns the place of the record that followed them.
#include "bnet_support.h"

struct Record {
    void* unk00[2];                     // 00
    bnet::OwnedPointer object;          // 10
};
static_assert(sizeof(Record) == 0x20, "Record layout");
using Records = bnet::SmallVector<Record, 1>;  // how many fit into it does not matter here

extern "C" Record* std_Move(Record* first, Record* last, Record* to);  // 14138ed70: std::_Move
extern "C" void std_Destroy_range_0x20(bnet::Vector<Record>* self, Record* first, Record* last);  // 1413093e0: destroys records
extern "C" void bnet_SmallVector_DestroyInline30_93d70(Records* self);  // 141393d70: destroys those in the buffer

// The list on the heap. An empty one counts as being in the buffer, as the positions that the caller has come from there.
static __forceinline Record* Begin(Records* self) {
    return self->size != 0 && !self->IsInline() ? self->first : self->inlineItems;
}

static __forceinline Record* EraseOnHeap(Records* self, const Record* first, const Record* last) {
    Record* begin = self->size != 0 ? self->first : self->inlineItems;
    Record* from = self->first + (first - begin);
    Record* to = self->first + (last - begin);
    if (from != to) {
        Record* newLast = std_Move(to, self->last, from);
        std_Destroy_range_0x20(self, newLast, self->last);
        self->last = newLast;
    }
    begin = Begin(self);
    self->size = self->last - self->first;
    return begin + (from - self->first);
}

extern "C" Record* sub_14139bae0(Records* self, const Record* first, const Record* last) noexcept {
    if (!self->IsInline())
        return EraseOnHeap(self, first, last);

    Record* place = &self->inlineItems[first - self->inlineItems];
    if (first == self->inlineItems && last == &self->inlineItems[self->size]) {
        bnet_SmallVector_DestroyInline30_93d70(self);
        self->size = 0;
    } else if (first != last) {
        const size_t removed = last - first;
        Record* newLast = std_Move(place + removed, &self->inlineItems[self->size], place);
        for (Record* record = newLast; record != &self->inlineItems[self->size]; ++record)
            record->object.Reset();
        self->size -= removed;
    }
    return place;
}
