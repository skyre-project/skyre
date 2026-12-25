// name: bnet::FixedVector::resize  // src: GUESS (confidence: high) (changes the number of bytes; the messages name the class FixedVector)
// Changes the size of a byte buffer with room for 8096 bytes inside itself. More bytes go to the heap; new ones are zero.
#include "bnet_vector.h"

constexpr size_t kRoom = 0x1FA0;
using Bytes = bnet::SmallVector<char, kRoom>;
extern "C" void std_vector_unsigned_char_resize(bnet::Vector<char>* self, size_t size);  // 1412ee950: std::vector::resize
extern "C" __declspec(noreturn) void std_vector_Xlen_f0e40(void* self);  // throws std::length_error
extern "C" void std_vector_unsigned_char_reserve(bnet::Vector<char>* self, size_t capacity);  // 1412f0d80: _Reallocate
extern "C" char* std_vector_Emplace_reallocate_ee7d0(bnet::Vector<char>* self, char* place, const char* item);  // 1412ee7d0: _Emplace_reallocate

extern "C" void sub_141344500(Bytes* self, size_t size) {
    if (self->IsInline()) {
        if (size <= kRoom) {
            for (size_t i = self->size; i < size; ++i)
                self->inlineItems[i] = 0;
            self->size = size;
            return;
        }
        if (size <= self->size) {
            self->size = size;
            return;
        }
        bnet::WarnFixedVector("FixedVector size exceeded original capacity, memory will be allocated");
        bnet::MoveToHeap(self, size, std_vector_Xlen_f0e40, std_vector_unsigned_char_reserve, std_vector_Emplace_reallocate_ee7d0);
    }
    std_vector_unsigned_char_resize(self, size);
    self->size = self->last - self->first;
}
