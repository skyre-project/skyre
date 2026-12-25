// name: bnet::FixedVector::erase  // src: GUESS (confidence: high) (removes a range of events from a vector that keeps its first items inside itself)
// Removes the events [first, last). Returns the address of the one that follows them.
#include "bnet_support.h"

struct Event {
    char bytes[0x218];
};
using Events = bnet::SmallVector<Event, 1>;  // how many items fit into it does not matter here
extern "C" Event* std_Uninitialized_move_44ff0(Event* first, Event* last, Event* to);  // 141344ff0: moves a range, returns the end of the new one

static __forceinline Event* Begin(Events* self) {
    return self->size != 0 && !self->IsInline() ? self->first : self->inlineItems;
}

static __forceinline Event* EraseOnHeap(Events* self, Event* first, Event* last) {
    Event* heapLast = self->first + (last - Begin(self));
    Event* heapFirst = self->first + (first - Begin(self));
    if (heapFirst != heapLast)
        self->last = std_Uninitialized_move_44ff0(heapLast, self->last, heapFirst);
    Event* begin = Begin(self);
    self->size = self->last - self->first;
    return begin + (heapFirst - self->first);
}

extern "C" Event* sub_141349030(Events* self, Event* first, Event* last) {
    if (!self->IsInline())
        return EraseOnHeap(self, first, last);
    Event* result = self->inlineItems + (first - self->inlineItems);
    if (first == self->inlineItems && last == self->inlineItems + self->size) {
        self->size = 0;
    } else if (first != last) {
        size_t count = last - first;
        std_Uninitialized_move_44ff0(result + count, self->inlineItems + self->size, result);
        self->size -= count;
    }
    return result;
}
