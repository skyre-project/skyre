// name: std::vector::vector  // src: GUESS (confidence: high) (from a range of bytes)
// Makes a vector from the bytes [first, last).
#include <limits.h>
#include "bnet_support.h"
#include "global_names.h"  // global names

extern "C" void std_vector_Xlen_f0e40();  // 1412f0e40: throws std::length_error

extern "C" void sub_1413767a0(bnet::Vector<char>* self, const char* first, const char* last) {
    bnet::SetEmpty(self);
    size_t size = last - first;
    if (size == 0)
        return;
    if (size > LLONG_MAX)
        std_vector_Xlen_f0e40();
    char* block = (char*)g_bnet_ModDetails_dtor_pItem(size);
    self->first = block;
    self->last = block;
    self->endOfBlock = self->first + size;
    char* to = self->first;
    for (const char* from = first; from < last; ++from)
        *to++ = *from;
    self->last = to;
}
