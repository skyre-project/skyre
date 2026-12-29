// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::vector<T>::_Emplace_reallocate for 32-byte trivially copyable element
#include <stdint.h>
#include <intrin.h>

extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" __declspec(noreturn) void std_vector_Xlen_8a750();
extern "C" void std_vector_Change_array_89890(void* self, unsigned long long new_vec, unsigned long long new_size, unsigned long long new_capacity);  // 141289890

namespace {
struct Elem32 {
    __m128i lo;
    __m128i hi;
};

struct Vec32 {
    Elem32* first;
    Elem32* last;
    Elem32* end;
};
}

extern "C" Elem32* sub_141287db0(Vec32* self, Elem32* where_ptr, const Elem32* val) {
    intptr_t off_bytes = (char*)where_ptr - (char*)self->first;
    uint64_t old_size = ((char*)self->last - (char*)self->first) >> 5;
    if (old_size == 0x7FFFFFFFFFFFFFFULL) {
        std_vector_Xlen_8a750();
    }
    uint64_t new_size = old_size + 1;
    uint64_t old_cap = ((char*)self->end - (char*)self->first) >> 5;
    uint64_t half_cap = old_cap >> 1;
    uint64_t new_cap;
    if (old_cap <= 0x7FFFFFFFFFFFFFFULL - half_cap) {
        new_cap = half_cap + old_cap;
        if (new_cap < new_size) {
            new_cap = new_size;
        }
    } else {
        new_cap = new_size;
    }

    uint64_t bytes = new_cap << 5;
    if (new_cap > 0x7FFFFFFFFFFFFFFULL) {
        bytes = ~0ULL;
    }
    unsigned long long new_vec = MemoryManager_AllocAligned_0ec50(bytes);
    uint64_t aligned_off = (uint64_t)off_bytes & ~0x1FULL;

    try {
        Elem32* dst_elem = (Elem32*)(new_vec + aligned_off);
        _mm_storeu_si128(&dst_elem->lo, _mm_loadu_si128(&val->lo));
        _mm_storeu_si128(&dst_elem->hi, _mm_loadu_si128(&val->hi));

        Elem32* old_last = self->last;
        Elem32* old_first = self->first;
        if (where_ptr == old_last) {
            if (old_first != old_last) {
                intptr_t delta = (char*)new_vec - (char*)old_first;
                do {
                    Elem32* d = (Elem32*)((char*)old_first + delta);
                    _mm_storeu_si128(&d->lo, _mm_loadu_si128(&old_first->lo));
                    _mm_storeu_si128(&d->hi, _mm_loadu_si128(&old_first->hi));
                    ++old_first;
                } while (old_first != old_last);
            }
        } else {
            if (old_first != where_ptr) {
                intptr_t delta = (char*)new_vec - (char*)old_first;
                do {
                    Elem32* d = (Elem32*)((char*)old_first + delta);
                    _mm_storeu_si128(&d->lo, _mm_loadu_si128(&old_first->lo));
                    _mm_storeu_si128(&d->hi, _mm_loadu_si128(&old_first->hi));
                    ++old_first;
                } while (old_first != where_ptr);
                old_last = self->last;
            }
            if (where_ptr != old_last) {
                intptr_t delta = (char*)(new_vec + aligned_off + 0x20) - (char*)where_ptr;
                do {
                    Elem32* d = (Elem32*)((char*)where_ptr + delta);
                    _mm_storeu_si128(&d->lo, _mm_loadu_si128(&where_ptr->lo));
                    _mm_storeu_si128(&d->hi, _mm_loadu_si128(&where_ptr->hi));
                    ++where_ptr;
                } while (where_ptr != old_last);
            }
        }
    } catch (...) {
        throw;
    }

    std_vector_Change_array_89890(self, new_vec, new_size, new_cap);
    return (Elem32*)((char*)self->first + aligned_off);
}
