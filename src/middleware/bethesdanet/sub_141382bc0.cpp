// name: SmallVector::MoveToHeap  // src: GUESS (confidence: medium) (reserves heap room and moves the functionals stored inside the object there)
// Moves the functionals that a small vector keeps inside itself to the heap, with room for `capacity` of them.
#include "bnet_support.h"

using Functional = bnet::OwnedPointer;
typedef bnet::SmallVector<Functional, 1> FunctionalVector;  // the inline room varies

extern "C" __declspec(noreturn) void std_vector_Xlen_ff950();  // throws std::length_error
extern "C" void bnet_FnPairVector_Reallocate(bnet::Vector<Functional>* self, size_t capacity);  // 141382e80: a larger heap block
extern "C" void std_vector_Emplace_reallocate_f8870(bnet::Vector<Functional>* self, Functional* where, Functional* item);  // 1412f8870: moves an item into a full vector
extern "C" void bnet_FixedVector_OwnedPointer_Destroy_Inline_82b50(FunctionalVector* self);  // 141382b50: destroys the inline items

extern "C" void sub_141382bc0(FunctionalVector* self, size_t capacity) {
    const size_t kMaxCapacity = ~(size_t)0 / sizeof(Functional);

    if (capacity > (size_t)(self->endOfBlock - self->first)) {
        if (capacity > kMaxCapacity)
            std_vector_Xlen_ff950();
        bnet_FnPairVector_Reallocate(self, capacity);
    }
    for (size_t i = 0; i < self->size; ++i) {
        Functional* item = &self->inlineItems[i];
        Functional* target = self->last;
        if (target == self->endOfBlock) {
            std_vector_Emplace_reallocate_f8870(self, target, item);
        } else {
            *target = *item;
            item->object = nullptr;
            item->deleter = nullptr;
            ++self->last;
        }
    }
    bnet_FixedVector_OwnedPointer_Destroy_Inline_82b50(self);
}
