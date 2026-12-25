// name: LoadSegments  // src: GUESS (confidence: low) (reads the number of items and then thirteen values of 4 bytes for each)
// Reads an array of segments from a saved game. If there is no memory for them, the array keeps its size.
#include "bs_game_types.h"

struct Segment {
    unsigned values[13];
};
static_assert(sizeof(Segment) == 0x34, "Segment layout");
using Segments = BSTArray<Segment>;
struct Stream {
    struct Vtbl {
        void* slot00;                                      // 00
        void (*ReadValue)(Stream* self, unsigned* value);  // 08
        void* slot10;                                      // 10
        void* slot18;                                      // 18
        void (*ReadCount)(Stream* self, unsigned* count);  // 20
    };
    const Vtbl* vtbl;
};
extern "C" bool BSTArrayHeapAllocator_Allocate(Segments* self, unsigned capacity, unsigned itemSize);  // 140ce0cd0: allocates the first block
extern "C" bool BSTArrayHeapAllocator_Reallocate(Segments* self, unsigned capacity, unsigned front, unsigned gap, unsigned tail, unsigned itemSize);  // 140ce0d50: a larger one
extern "C" void ConstructElem34Range(Segments* self, unsigned first, unsigned count);  // 141251a00: constructs new items

static __forceinline bool Reserve(Segments* self, unsigned capacity) {
    if (capacity <= self->capacity)
        return true;
    if (self->capacity == 0)
        return BSTArrayHeapAllocator_Allocate(self, capacity, sizeof(Segment));
    return BSTArrayHeapAllocator_Reallocate(self, capacity, self->size, 0, 0, sizeof(Segment));
}

static __forceinline void Resize(Segments* self, unsigned size) {
    if (size != 0 && size != self->size) {
        if (!Reserve(self, size))
            return;
        if (size >= self->size)
            ConstructElem34Range(self, self->size, size - self->size);
    }
    self->size = size;
}

extern "C" bool sub_141251ae0(Stream* self, Segments* segments) {
    unsigned count;
    self->vtbl->ReadCount(self, &count);
    Resize(segments, count);
    for (unsigned i = 0; i < count; ++i) {
        Segment* segment = &segments->data[i];
        for (unsigned& value : segment->values)
            self->vtbl->ReadValue(self, &value);
    }
    return true;
}
