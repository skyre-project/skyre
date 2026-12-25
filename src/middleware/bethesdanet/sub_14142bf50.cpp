// name: bnet::FixedVector::push_back  // src: GUESS (confidence: medium) (adds one owned pointer; the text it logs names the class FixedVector)
// Appends an owned pointer to a vector that holds up to eight inside itself. The ninth moves all of them to the heap.
#include "bnet_support.h"

typedef bnet::SmallVector<bnet::OwnedPointer, 8> PointerVector;
extern "C" void std_vector_Emplace_reallocate_27980(PointerVector* self, bnet::OwnedPointer* where, bnet::OwnedPointer* item);  // 141427980: reallocates, then inserts
extern "C" void bnet_FixedVector_OwnedPointer_Destroy_Inline_28ef0(PointerVector* self);  // 141428ef0: destroys the inline items
extern "C" void std_vector_Reallocate_2b5b0(PointerVector* self, size_t capacity);  // 14142b5b0: reallocates
extern "C" __declspec(noreturn) void std_vector_Xlen_2b870();  // throws std::length_error

namespace {
const size_t kInlineCapacity = 8;
const size_t kMaxSize = ~(size_t)0 / sizeof(bnet::OwnedPointer);

__forceinline void MoveTo(bnet::OwnedPointer* target, bnet::OwnedPointer* item) {
    *target = *item;
    *item = {};
}

__forceinline void AppendOnHeap(PointerVector* self, bnet::OwnedPointer* item) {
    bnet::OwnedPointer* last = self->last;
    if (self->endOfBlock == last) {
        std_vector_Emplace_reallocate_27980(self, last, item);
    } else {
        MoveTo(last, item);
        ++self->last;
    }
}

__forceinline void MoveToHeap(PointerVector* self, size_t neededSize) {
    if (neededSize > (size_t)(self->endOfBlock - self->first)) {
        if (neededSize > kMaxSize)
            std_vector_Xlen_2b870();
        std_vector_Reallocate_2b5b0(self, neededSize);
    }
    for (size_t i = 0; i < self->size; ++i)
        AppendOnHeap(self, &self->inlineItems[i]);
    bnet_FixedVector_OwnedPointer_Destroy_Inline_28ef0(self);
}
}

extern "C" void sub_14142bf50(PointerVector* self, bnet::OwnedPointer* item) {
    if (self->IsInline()) {
        const size_t newSize = self->size + 1;
        if (newSize <= kInlineCapacity) {
            MoveTo(&self->inlineItems[self->size], item);
            ++self->size;
            return;
        }
        bnet::LogMemory(3, "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                        "FixedVector size exceeded original capacity, memory will be allocated");
        MoveToHeap(self, newSize);
    }
    AppendOnHeap(self, item);
    self->size = self->last - self->first;
}
