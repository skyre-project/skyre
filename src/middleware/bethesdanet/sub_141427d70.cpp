// name: std::vector::vector  // src: GUESS (confidence: high) (copy constructor of a vector of 32-bit numbers, which are copied one by one)
// Copies a vector of numbers.
#include "bnet_vector.h"
#include "global_names.h"  // global names

extern "C" __declspec(noreturn) void std_vector_Xlen_18c60();  // throws "vector<T> too long"

extern "C" bnet::Vector<int>* sub_141427d70(bnet::Vector<int>* self, const bnet::Vector<int>* other) {
    *self = {};
    const size_t size = other->last - other->first;
    if (size == 0)
        return self;
    if (size > bnet::kMaxSize<int>)
        std_vector_Xlen_18c60();
    self->first = (int*)g_bnet_ModDetails_dtor_pItem(size * sizeof(int));
    self->last = self->first;
    self->endOfBlock = self->first + size;
    int* to = self->first;
    for (const int* from = other->first; from < other->last; ++from, ++to)
        *to = *from;
    self->last = to;
    return self;
}
