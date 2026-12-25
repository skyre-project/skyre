// name: std::vector::vector  // src: GUESS (confidence: high) (copy constructor of a vector of bytes; the bytes are copied one by one)
// Copies a vector of bytes.
#include "bnet_vector.h"
#include "global_names.h"  // global names

extern "C" __declspec(noreturn) void std_vector_Xlen_f0e40();  // throws "vector<T> too long"

extern "C" bnet::Vector<char>* sub_141458310(bnet::Vector<char>* self, const bnet::Vector<char>* other) {
    constexpr size_t kMaxSize = ~(size_t)0 >> 1;
    *self = {};
    const size_t size = other->last - other->first;
    if (size == 0)
        return self;
    if (size > kMaxSize)
        std_vector_Xlen_f0e40();
    self->first = (char*)g_bnet_ModDetails_dtor_pItem(size);
    self->last = self->first;
    self->endOfBlock = self->first + size;
    char* to = self->first;
    for (const char* from = other->first; from < other->last; ++from, ++to)
        *to = *from;
    self->last = to;
    return self;
}
