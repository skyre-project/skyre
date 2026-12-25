// name: std::vector<unsigned>::resize  // src: GUESS (confidence: high) (MSVC <vector>; the words of a std::vector<bool>, sub_14142b240)
// Makes a vector longer, with copies of a value, or shorter.
#include "bnet_vector.h"
#include "global_names.h"  // global names

namespace {
struct Filler {  // a lambda of retail's that has caught two things
    void* unused;                       // 00
    const unsigned* value;              // 08
};
}

extern "C" __declspec(noreturn) void std_vector_Xlen_18c60();  // _Xlen
extern "C" void std_vector_Change_array_18b10(bnet::Vector<unsigned>* self, unsigned* block, size_t size, size_t capacity);  // 141318b10: _Change_array

extern "C" void sub_141427b60(bnet::Vector<unsigned>* self, size_t newSize, const Filler* filler) {
    const size_t size = self->last - self->first;
    const size_t capacity = self->endOfBlock - self->first;
    if (newSize > capacity) {
        if (newSize > bnet::kMaxSize<unsigned>)
            std_vector_Xlen_18c60();
        const size_t newCapacity = bnet::GrownCapacity<unsigned>(newSize, capacity);
        auto* const block = (unsigned*)g_bnet_ModDetails_dtor_pItem(newCapacity * sizeof(unsigned));
        for (size_t i = size; i < newSize; ++i) block[i] = *filler->value;
        bnet::CopyItems(self->first, self->last, block);
        std_vector_Change_array_18b10(self, block, newSize, newCapacity);
    } else if (newSize > size) {
        unsigned* to = self->last;
        for (size_t i = size; i < newSize; ++i) *to++ = *filler->value;
        self->last = to;
    } else if (newSize < size) {
        self->last = self->first + newSize;
    }
}
