// name: std::vector<0x760>::_Emplace_reallocate  // src: GUESS (confidence: high) (vector emplace reallocate for 0x760-byte elements)
// sub_1413cea00: vector emplace reallocate for 0x760-byte elements
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413cea00_ins_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413cea00_ins_ptr {
    unsigned char _pad_0[0x760];
    unsigned char unk760[0x8];  // 760  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413cea00_ins_ptr) == 0x768, "Struct_1413cea00_ins_ptr layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void std_allocator_construct_cec10(void* self, char* dst, void* src);  // 1413cec10
extern "C" char* UninitializedCopyRange_0x760(char* first, char* last, char* dst, void* alloc);  // 1413ceb90
extern "C" __int64 std_vector_Change_array_d04d0(__int64 self, __int64 items, __int64 size, __int64 capacity);  // 1413d04d0
extern "C" void std_Destroy_range_0x760(void* a1, char* begin, char* end);  // 1413d0580
extern "C" __declspec(noreturn) void std_vector_Xlen_d06d0();
extern "C" void sub_1413d0720(char* a, char* b);

extern "C" char* sub_1413cea00(char** allocator /* src: GUESS (medium) */, char* place /* src: GUESS (low) */, void* source /* src: GUESS (medium) */) {
    char* first = allocator[0];
    int64_t idx = (place - first) / 0x760;
    int64_t old_size = (allocator[1] - first) / 0x760;
    const uint64_t max_sz = 0x22B63CBEEA4E1AULL;
    if ((uint64_t)old_size == max_sz) {
        std_vector_Xlen_d06d0();
    }
    uint64_t new_size = (uint64_t)old_size + 1;
    uint64_t old_cap = (allocator[2] - first) / 0x760;
    uint64_t half = old_cap >> 1;
    uint64_t new_cap;
    if (old_cap <= max_sz - half) {
        new_cap = half + old_cap;
        if (new_cap < new_size) {
            new_cap = new_size;
        }
    } else {
        new_cap = new_size;
    }

    char* new_vec = (char*)g_bnet_ModDetails_dtor_pItem(new_cap * 0x760);
    int64_t byte_off = idx * 0x760;
    Struct_1413cea00_ins_ptr* ins_ptr = (Struct_1413cea00_ins_ptr*)(new_vec + byte_off);
    char* after_ins = (char*)&ins_ptr->unk760;
    char* destroy_start = after_ins;

    try {
        std_allocator_construct_cec10(allocator, (char*)ins_ptr, source);
        destroy_start = (char*)ins_ptr;
        char* old_last = allocator[1];
        char* old_first = allocator[0];
        if (place == old_last) {
            UninitializedCopyRange_0x760(old_first, old_last, new_vec, allocator);
        } else {
            UninitializedCopyRange_0x760(old_first, place, new_vec, allocator);
            destroy_start = new_vec;
            UninitializedCopyRange_0x760(place, allocator[1], after_ins, allocator);
        }
    } catch (...) {
        std_Destroy_range_0x760(allocator, destroy_start, after_ins);
        sub_1413d0720((char*)allocator, new_vec);
        throw;
    }

    std_vector_Change_array_d04d0((__int64)allocator, (__int64)new_vec, new_size, new_cap);
    return allocator[0] + byte_off;
}
