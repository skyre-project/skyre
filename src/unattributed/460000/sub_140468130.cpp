// name: BSTArrayBase::EraseIter  // src: GUESS (confidence: low) (removes the element at a pointer's index by shifting the tail, then returns the next element's addre)
// Index-slot helper: computes element pointer from the (*a3 - base)>>2 index, shifts the 1-based count via sub_140ce0980, writes *a2.

namespace {
// Struct_140468130_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140468130_out {
    void* position;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140468130_out) == 0x8, "Struct_140468130_out layout");
}

// Opaque_140468130_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140468130_base;

struct Arr {
    char* base;
    char pad[8];
    int count;
};

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void** sub_140468130(Arr* arr /* src: GUESS (medium) */, Struct_140468130_out* out /* src: GUESS (medium) */, Struct_140468130_out* ptr /* src: GUESS (medium) */) {
    Opaque_140468130_base* base = (Opaque_140468130_base*)arr->base;  // src: GUESS (medium)
    int count = arr->count;  // src: GUESS (medium)
    int index = ((long long)ptr->position - (long long)base) >> 2;  // src: GUESS (medium)
    if (count == 1) {
        if (base) {
            arr->count = 0;
            count = 0;
        }
    } else {
        BSTArrayBase_MoveItems(&arr->count, base, index, index + 1, count - index - 1, 4);
        count = --arr->count;
    }
    if (count)
        out->position = arr->base + 4LL * (unsigned)index;
    else
        out->position = 0;
    return (void**)out;  // src: GUESS (low)
}
