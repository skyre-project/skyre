// name: Vector1938_EmplaceReallocate  // src: GUESS (confidence: medium) (grows capacity 1.5x, default-constructs a 0x1938 element at the insert offset, moves old ranges, fre)
// sub_141450530: std::vector<Elem(0x1938)>::_Emplace_reallocate<> (default-constructed element)
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141450530_constructed_first: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141450530_constructed_first {
    unsigned char _pad_0[0x1598];
    unsigned long long unk1598;         // 1598
    unsigned long long unk15A0;         // 15A0
    unsigned long long unk15A8;         // 15A8
    unsigned long long unk15B0;         // 15B0
};
static_assert(sizeof(Struct_141450530_constructed_first) == 0x15B8, "Struct_141450530_constructed_first layout");
}

extern "C" void* sub_141443200(void* a1);
extern "C" void std_Uninitialized_move_52180(char* first, char* last, char* dest, void* alloc, char tag1, char tag2);  // 141452180
extern "C" void std_vector_Change_array_55540(void* a1, void* a2, unsigned long long a3, unsigned long long a4);  // 141455540
extern "C" void std_Destroy_range_0x1938(void* a1, void* a2, void* a3);  // 1414558b0
extern "C" __declspec(noreturn) void std_vector_Xlen_56440();
extern "C" void sub_141456740(void* a, void* b);
extern "C" void* (*DAT_143356368)(size_t);

namespace {
struct Elem1938 {
    char pad[0x1938];
};
}  // namespace

extern "C" Elem1938* sub_141450530(Elem1938** a1, Elem1938* a2) {
    Elem1938* first = a1[0];
    intptr_t off = a2 - first;
    intptr_t old_size = a1[1] - first;
    if (old_size == 0xA26B38C87C5A1LL)
        std_vector_Xlen_56440();

    size_t new_size = (size_t)old_size + 1;
    size_t old_cap = a1[2] - first;
    size_t half = old_cap >> 1;
    size_t new_cap;
    if (old_cap <= 0xA26B38C87C5A1ULL - half) {
        new_cap = half + old_cap;
        if (new_cap < new_size)
            new_cap = new_size;
    } else {
        new_cap = new_size;
    }

    Elem1938* new_vec = (Elem1938*)g_bnet_ModDetails_dtor_pItem(new_cap * sizeof(Elem1938));
    Elem1938* constructed_first = new_vec + off;
    Elem1938* constructed_last = constructed_first + 1;

    try {
        memset(constructed_first, 0, sizeof(Elem1938));
        sub_141443200(constructed_first);
        ((Struct_141450530_constructed_first*)constructed_first)->unk1598 = 0;
        ((Struct_141450530_constructed_first*)constructed_first)->unk15A0 = 0;
        ((Struct_141450530_constructed_first*)constructed_first)->unk15A8 = 0;
        ((Struct_141450530_constructed_first*)constructed_first)->unk15B0 = 0;

        char uninit_byte;
        Elem1938* last = a1[1];
        Elem1938* beg = a1[0];
        if (a2 == last) {
            std_Uninitialized_move_52180((char*)beg, (char*)last, (char*)new_vec, a1, 0, uninit_byte);
        } else {
            std_Uninitialized_move_52180((char*)beg, (char*)a2, (char*)new_vec, a1, 0, uninit_byte);
            constructed_first = new_vec;
            std_Uninitialized_move_52180((char*)a2, (char*)a1[1], (char*)constructed_last, a1, 0, uninit_byte);
        }
    } catch (...) {
        std_Destroy_range_0x1938(a1, constructed_first, constructed_last);
        sub_141456740(a1, new_vec);
        throw;
    }

    std_vector_Change_array_55540(a1, new_vec, new_size, new_cap);
    return a1[0] + off;
}
