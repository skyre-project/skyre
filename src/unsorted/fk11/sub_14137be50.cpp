// name: std_vector_Emplace_reallocate  // src: GUESS (confidence: medium) (MSVC-style growth: allocates new buffer, constructs inserted element at offset, relocates old elemen)
// sub_14137be50: std::vector<Elem_0x18C0>::_Emplace_reallocate
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

// Opaque_14137be50_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14137be50_a3;

extern "C" char* (*DAT_143356368)(size_t);
extern "C" char* bnet_Messages_Message_Message_Move(void* dest, void* source);  // 14137c780
extern "C" void std_vector_Change_array_7e690(void* self, void* items, unsigned long long size, unsigned long long capacity);  // 14137e690
extern "C" __declspec(noreturn) void std_vector_Xlen_7e9a0();

namespace {
struct Elem {
    char pad[0x18C0];
};

struct Vec {
    Elem* first;
    Elem* last;
    Elem* end;
};
}  // namespace

extern "C" Elem* sub_14137be50(Vec* list /* src: GUESS (medium) */, Elem* position /* src: GUESS (medium) */, Opaque_14137be50_a3* entry /* src: GUESS (medium) */) {
    Elem* first = list->first;
    ptrdiff_t off = position - first;
    size_t old_size = list->last - first;
    const size_t max_sz = 0xA57EB50295FADULL;
    if (old_size == max_sz) {
        std_vector_Xlen_7e9a0();
    }
    size_t new_size = old_size + 1;
    size_t old_cap = list->end - first;
    size_t half = old_cap >> 1;
    size_t new_cap;
    if (old_cap > max_sz - half) {
        new_cap = new_size;
    } else {
        new_cap = old_cap + half;
        if (new_cap < new_size) {
            new_cap = new_size;
        }
    }

    Elem* new_vec = (Elem*)g_bnet_ModDetails_dtor_pItem(new_cap * sizeof(Elem));
    Elem* constructed_first = new_vec + off;
    Elem* constructed_last = constructed_first + 1;

    try {
        bnet_Messages_Message_Message_Move(constructed_first, entry);
        constructed_first = constructed_first;

        Elem* last = list->last;
        if (position == last) {
            Elem* cur = list->first;
            if (cur != last) {
                ptrdiff_t diff = (char*)new_vec - (char*)cur;
                do {
                    bnet_Messages_Message_Message_Move((char*)cur + diff, cur);
                    ++cur;
                } while (cur != last);
            }
        } else {
            Elem* cur = list->first;
            if (cur != position) {
                ptrdiff_t diff = (char*)new_vec - (char*)cur;
                do {
                    bnet_Messages_Message_Message_Move((char*)cur + diff, cur);
                    ++cur;
                } while (cur != position);
                last = list->last;
            }
            constructed_first = new_vec;
            if (position != last) {
                ptrdiff_t diff = (char*)(new_vec + off + 1) - (char*)position;
                Elem* cur2 = position;
                do {
                    bnet_Messages_Message_Message_Move((char*)cur2 + diff, cur2);
                    ++cur2;
                } while (cur2 != last);
            }
        }
    } catch (...) {
        (void)constructed_last;
        (void)constructed_first;
        (void)new_vec;
        (void)new_cap;
        throw;
    }

    std_vector_Change_array_7e690(list, new_vec, new_size, new_cap);
    return list->first + off;
}
