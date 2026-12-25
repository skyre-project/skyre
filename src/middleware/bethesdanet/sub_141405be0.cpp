// name: FixedVector::emplace_back  // src: GUESS (confidence: high) (its messages name the class FixedVector; a new empty item in the buffer or, when that is full, on the heap)
// Adds an empty item to a list that keeps nine of them inside itself. When they no longer fit, all of them move to the heap.
#include "bnet_b_small_vector_emplace.h"

using Item = void*;

extern "C" __declspec(noreturn) void std_vector_Xlen_74300(void* self);  // _Xlength
extern "C" void std_vector_Reallocate_73a30(bnet::Vector<Item>* self, size_t capacity);  // 141273a30: _Reallocate
extern "C" Item* std_vector_Emplace_reallocate_65960(bnet::Vector<Item>* self, Item* place, const Item* item);  // 141265960: _Emplace_reallocate with an item
extern "C" Item* std_vector_uint64_t_Emplace_reallocate_f6eb0(bnet::Vector<Item>* self, Item* place);  // 1413f6eb0: _Emplace_reallocate, an empty item

extern "C" Item* sub_141405be0(bnet::SmallVector<Item, 9>* self) {
    auto construct = [](Item* item) { *item = nullptr; };
    auto moveToHeap = [self](size_t capacity) { bnet::MoveToHeap(self, capacity, std_vector_Xlen_74300, std_vector_Reallocate_73a30, std_vector_Emplace_reallocate_65960); };
    return bnet::EmplaceBack(self, construct, moveToHeap, [](bnet::Vector<Item>* vector) {
        if (vector->endOfBlock == vector->last) {
            std_vector_uint64_t_Emplace_reallocate_f6eb0(vector, vector->last);
        } else {
            *vector->last = nullptr;
            ++vector->last;
        }
    });
}
