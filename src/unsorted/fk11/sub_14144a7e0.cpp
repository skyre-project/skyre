// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (MSVC STL grow-and-relocate pattern; 0x380 element size; reallocates, moves old elements, inserts new)
// sub_14144a7e0: std::vector<T>::_Emplace_reallocate for 0x380-byte elements
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" void* move_constructor_fb6b0(void* self, void* other);  // 1413fb6b0
extern "C" void std_vector_Change_array_4c3d0(void* self, void* records, unsigned long long size, unsigned long long capacity);  // 14144c3d0
extern "C" __declspec(noreturn) void std_vector_Xlen_742a0();
extern "C" char* (*DAT_143356368)(size_t);

namespace {
struct Elem {
    char data[0x380];
};
}

extern "C" Elem* sub_14144a7e0(Elem** list /* src: GUESS (medium) */, Elem* position /* src: GUESS (medium) */, Elem* entry /* src: GUESS (medium) */) {
    ptrdiff_t off = position - list[0];
    size_t old_size = list[1] - list[0];
    if (old_size == 0x49249249249249ULL)
        std_vector_Xlen_742a0();
    size_t new_size = old_size + 1;
    size_t old_cap = list[2] - list[0];
    u64 half = old_cap >> 1;
    size_t new_cap;
    if (old_cap <= 0x49249249249249ULL - half) {
        new_cap = half + old_cap;
        if (new_cap < new_size)
            new_cap = new_size;
    } else {
        new_cap = new_size;
    }

    Elem* new_vec;
    Elem* constructed_first;
    Elem* constructed_last;
    try {
        new_vec = (Elem*)g_bnet_ModDetails_dtor_pItem(new_cap * sizeof(Elem));
        Elem* insert_pos = new_vec + off;
        constructed_last = insert_pos + 1;
        move_constructor_fb6b0(insert_pos, entry);
        constructed_first = insert_pos;

        Elem* old_last = list[1];
        if (position == old_last) {
            Elem* cur = list[0];
            if (cur != old_last) {
                ptrdiff_t diff = (char*)new_vec - (char*)cur;
                do {
                    move_constructor_fb6b0((char*)cur + diff, cur);
                    ++cur;
                } while (cur != old_last);
            }
        } else {
            Elem* cur = list[0];
            if (cur != position) {
                ptrdiff_t diff = (char*)new_vec - (char*)cur;
                do {
                    move_constructor_fb6b0((char*)cur + diff, cur);
                    ++cur;
                } while (cur != position);
                old_last = list[1];
            }
            constructed_first = new_vec;
            if (position != old_last) {
                ptrdiff_t diff = (char*)(new_vec + off + 1) - (char*)position;
                do {
                    move_constructor_fb6b0((char*)position + diff, position);
                    ++position;
                } while (position != old_last);
            }
        }
    } catch (...) {
        throw;
    }

    std_vector_Change_array_4c3d0(list, new_vec, new_size, new_cap);
    return list[0] + off;
}
