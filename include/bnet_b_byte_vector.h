// bnet_b_byte_vector.h -- bnet::FixedVector of bytes: changing its size. Class name src: EXE (its messages: "FixedVector Warning: ..."),
// the operation src: GUESS (confidence: high) (from what it does).
#pragma once
#include <string.h>
#include "bnet_vector.h"

extern "C" void std_vector_unsigned_char_resize(bnet::Vector<char>* self, size_t size);  // 1412ee950: std::vector<char>::resize
extern "C" char* std_vector_Emplace_reallocate_ee7d0(bnet::Vector<char>* self, char* place, const char* item);  // 1412ee7d0: std::vector<char>::_Emplace_reallocate
extern "C" void std_vector_unsigned_char_reserve(bnet::Vector<char>* self, size_t capacity);  // 1412f0d80: std::vector<char>::_Reallocate
extern "C" __declspec(noreturn) void std_vector_Xlen_f0e40();                                               // throws "vector<T> too long"

namespace bnet {

// resize: new bytes are zeros. More than the vector's own buffer has means that all bytes move to the heap, and a warning.
template <size_t kInline> __forceinline void ResizeBytes(SmallVector<char, kInline>* self, size_t size) {
    constexpr size_t kMaxBytes = ~(size_t)0 >> 1;
    if (self->IsInline()) {
        if (size <= self->size) {
            self->size = size;
            return;
        }
        if (size <= kInline) {
            for (size_t i = self->size; i < size; ++i)
                self->inlineItems[i] = 0;
            self->size = size;
            return;
        }
        WarnFixedVector("FixedVector size exceeded original capacity, memory will be allocated");
        if (size > (size_t)(self->endOfBlock - self->first)) {
            if (size > kMaxBytes)
                std_vector_Xlen_f0e40();
            std_vector_unsigned_char_reserve(self, size);
        }
        for (size_t i = 0; i < self->size; ++i)
            PushOnHeap<char>(self, &self->inlineItems[i], std_vector_Emplace_reallocate_ee7d0);
    }
    std_vector_unsigned_char_resize(self, size);
    self->size = self->last - self->first;
}

}  // namespace bnet
