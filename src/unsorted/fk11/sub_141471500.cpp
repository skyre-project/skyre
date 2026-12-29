// name: std_vector_Emplace_reallocate  // src: GUESS (confidence: medium) (grows capacity by 1.5x, copy-constructs element at offset, moves old elements, frees old buffer)
// sub_141471500: std::vector::_Emplace_reallocate for 0x948-byte element
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_141471500_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141471500_arg;

extern "C" void* bnet_Legal_Document_Document_Move(void* self, void* a2);  // 141471430
extern "C" void std_vector_Change_array_72200(void* self, void* items, unsigned long long size, unsigned long long capacity);  // 141472200
extern "C" __declspec(noreturn) void std_vector_Xlen_723c0();
extern "C" void* (*DAT_143356368)(size_t);

namespace {

struct Elem {
    char pad[0x948];
};

struct Vec {
    Elem* first;
    Elem* last;
    Elem* end;
};

}  // namespace

extern "C" Elem* sub_141471500(Vec* vec, Elem* where_ptr, Opaque_141471500_arg* arg) {
    Elem* first = vec->first;
    ptrdiff_t off = where_ptr - first;
    size_t old_size = vec->last - first;

    if (old_size == 0x1B951E2B18FF23ULL)
        std_vector_Xlen_723c0();

    size_t new_size = old_size + 1;
    size_t old_cap = vec->end - first;
    size_t half_cap = old_cap >> 1;
    size_t new_cap;

    if (old_cap <= 0x1B951E2B18FF23ULL - half_cap) {
        new_cap = half_cap + old_cap;
        if (new_cap < new_size)
            new_cap = new_size;
    } else {
        new_cap = new_size;
    }

    Elem* new_vec = (Elem*)g_bnet_ModDetails_dtor_pItem(new_cap * sizeof(Elem));
    Elem* constructed_first = new_vec + off;
    Elem* constructed_last = constructed_first + 1;

    try {
        bnet_Legal_Document_Document_Move(constructed_first, arg);
        constructed_last = constructed_first;

        Elem* last = vec->last;
        if (where_ptr == last) {
            Elem* cur = vec->first;
            if (cur != last) {
                ptrdiff_t delta = (char*)new_vec - (char*)cur;
                do {
                    bnet_Legal_Document_Document_Move((char*)cur + delta, cur);
                    ++cur;
                } while (cur != last);
            }
        } else {
            Elem* cur = vec->first;
            if (cur != where_ptr) {
                ptrdiff_t delta = (char*)new_vec - (char*)cur;
                do {
                    bnet_Legal_Document_Document_Move((char*)cur + delta, cur);
                    ++cur;
                } while (cur != where_ptr);
                last = vec->last;
            }
            constructed_last = new_vec;
            if (where_ptr != last) {
                Elem* cur2 = where_ptr;
                ptrdiff_t delta = (char*)(new_vec + off + 1) - (char*)cur2;
                do {
                    bnet_Legal_Document_Document_Move((char*)cur2 + delta, cur2);
                    ++cur2;
                } while (cur2 != last);
            }
        }
    } catch (...) {
        throw;
    }

    std_vector_Change_array_72200(vec, new_vec, new_size, new_cap);
    return vec->first + off;
}
