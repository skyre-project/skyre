// name: FixedVector::push_back  // src: EXE (string 'FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.' (the class; the method from what the code does))
// Appends a number to a vector that has room for one inside itself. The second one moves both to the heap, with a warning; from then on it is an ordinary vector.
#include "bnet_support.h"

typedef int Item;
const size_t kInlineItems = 1;
typedef bnet::SmallVector<Item, kInlineItems> FixedVector;

extern "C" __declspec(noreturn) void std_vector_Xlen_12220();  // throws std::length_error
extern "C" void std_vector_Reallocate_120f0(bnet::Vector<Item>* self, size_t capacity);  // 1414120f0: a larger heap block
extern "C" void std_vector_uint32_t_Emplace_reallocate_10180(bnet::Vector<Item>* self, Item* where, Item* item);  // 141410180: inserts into a full vector

static __forceinline void HeapPushBack(FixedVector* self, Item* item) {
    if (self->endOfBlock == self->last) {
        std_vector_uint32_t_Emplace_reallocate_10180(self, self->last, item);
    } else {
        *self->last = *item;
        ++self->last;
    }
}

static __forceinline void MoveToHeap(FixedVector* self, size_t capacity) {
    const size_t kMaxCapacity = ~(size_t)0 / sizeof(Item);
    if (capacity > (size_t)(self->endOfBlock - self->first)) {
        if (capacity > kMaxCapacity)
            std_vector_Xlen_12220();
        std_vector_Reallocate_120f0(self, capacity);
    }
    for (size_t i = 0; i < self->size; ++i)
        HeapPushBack(self, &self->inlineItems[i]);
}

extern "C" void sub_141412a60(FixedVector* self, Item* item) {
    const int kWarningLevel = 3;

    if (self->IsInline()) {
        const size_t newSize = self->size + 1;
        if (newSize <= kInlineItems) {
            self->inlineItems[self->size] = *item;
            ++self->size;
            return;
        }
        bnet::LogMemory(kWarningLevel, "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                        "FixedVector size exceeded original capacity, memory will be allocated");
        MoveToHeap(self, newSize);
    }
    HeapPushBack(self, item);
    self->size = self->last - self->first;
}
