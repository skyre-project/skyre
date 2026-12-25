// name: std::vector<0x108>::_Emplace_reallocate  // src: GUESS (confidence: high) (Reallocating single-element default emplacement into a 0x108-stride vector (std::vector<>::_Emplace_reallocate))
// Reallocating single-element default emplacement into a 0x108-stride vector (sub_1413f4ec0).
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413f4ec0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f4ec0_elem {
    unsigned char _pad_0[0x108];
    unsigned char unk108[0x8];  // 108  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413f4ec0_elem) == 0x110, "Struct_1413f4ec0_elem layout");
}

extern "C" void* (*DAT_143356368)(size_t);

extern "C" __declspec(noreturn) void std_vector_Xlen_74200();
extern "C" void* std_Uninitialized_move_f8280(char* begin, char* end, char* dst, void* extra);  // 1413f8280
extern "C" void sub_1413f8f40(void* self, char* elem);
extern "C" long long std_vector_Change_array_02130(char* self, char* buf, long long n1, long long n2);  // 141402130

extern "C" char* sub_1413f4ec0(char** a1, char* a2) {
    ptrdiff_t idx = (a2 - a1[0]) / 0x108;
    ptrdiff_t old_size = (a1[1] - a1[0]) / 0x108;
    if (old_size == 0xF83E0F83E0F83ELL)
        std_vector_Xlen_74200();

    size_t new_size = (size_t)old_size + 1;
    size_t old_cap = (a1[2] - a1[0]) / 0x108;
    size_t half_cap = old_cap >> 1;
    size_t new_cap;
    if (old_cap <= 0xF83E0F83E0F83EULL - half_cap) {
        new_cap = half_cap + old_cap;
        if (new_cap < new_size)
            new_cap = new_size;
    } else {
        new_cap = new_size;
    }

    char* new_vec = (char*)g_bnet_ModDetails_dtor_pItem(new_cap * 0x108);
    size_t off_bytes = (size_t)idx * 0x108;
    Struct_1413f4ec0_elem* elem = (Struct_1413f4ec0_elem*)(new_vec + off_bytes);
    char* after_elem = (char*)&elem->unk108;

    try {
        sub_1413f8f40(a1, (char*)elem);
        char* old_end = a1[1];
        char* dst = new_vec;
        char* src = a1[0];
        if (a2 != old_end) {
            std_Uninitialized_move_f8280(src, a2, new_vec, a1);
            dst = after_elem;
            old_end = a1[1];
            src = a2;
        }
        std_Uninitialized_move_f8280(src, old_end, dst, a1);
    } catch (...) {
        throw;
    }

    std_vector_Change_array_02130((char*)a1, new_vec, new_size, new_cap);
    return a1[0] + off_bytes;
}
