// name: std::vector<0x968>::_Emplace_reallocate  // src: GUESS (confidence: high) (std::vector<T>::_Emplace_reallocate for 0x968-byte elements)
// Reconstructs sub_14140fdf0: std::vector<T>::_Emplace_reallocate for 0x968-byte elements.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" __int64 bnet_Messages_MessagePart_MessagePart_MoveMembers(__int64 dst, __int64 src);  // 14137ce20
extern "C" __int64 std_vector_Change_array_11bd0(char* self, char* items, __int64 size, __int64 capacity);  // 141411bd0
extern "C" __declspec(noreturn) void std_vector_Xlen_121e0();
extern "C" char* (*DAT_143356368)(size_t);

namespace {
struct Elem968 {
    char pad[0x968];
};
}

extern "C" Elem968* sub_14140fdf0(Elem968** vec /* src: GUESS (low) */, Elem968* place /* src: GUESS (medium) */, Elem968* val /* src: GUESS (low) */) {
    Elem968* first = vec[0];
    ptrdiff_t off = place - first;
    ptrdiff_t old_size = vec[1] - first;
    if (old_size == 0x1B37484AD806CDLL)
        std_vector_Xlen_121e0();

    size_t new_size = (size_t)old_size + 1;
    size_t old_cap = vec[2] - first;
    size_t half_cap = old_cap >> 1;
    size_t new_cap;
    if (old_cap <= 0x1B37484AD806CDULL - half_cap) {
        new_cap = half_cap + old_cap;
        if (new_cap < new_size)
            new_cap = new_size;
    } else {
        new_cap = new_size;
    }

    char* new_vec = g_bnet_ModDetails_dtor_pItem(new_cap * sizeof(Elem968));
    size_t byte_off = (size_t)off * sizeof(Elem968);
    char* ins_ptr = new_vec + byte_off;

    try {
        bnet_Messages_MessagePart_MessagePart_MoveMembers((__int64)ins_ptr, (__int64)val);
        Elem968* last = vec[1];
        if (place == last) {
            Elem968* cur = vec[0];
            if (cur != last) {
                ptrdiff_t diff = new_vec - (char*)cur;
                do {
                    bnet_Messages_MessagePart_MessagePart_MoveMembers((__int64)((char*)cur + diff), (__int64)cur);
                    ++cur;
                } while (cur != last);
            }
        } else {
            Elem968* cur = vec[0];
            if (cur != place) {
                ptrdiff_t diff = new_vec - (char*)cur;
                do {
                    bnet_Messages_MessagePart_MessagePart_MoveMembers((__int64)((char*)cur + diff), (__int64)cur);
                    ++cur;
                } while (cur != place);
                last = vec[1];
            }
            if (place != last) {
                Elem968* p = place;
                ptrdiff_t diff = (new_vec + byte_off + sizeof(Elem968)) - (char*)p;
                do {
                    bnet_Messages_MessagePart_MessagePart_MoveMembers((__int64)((char*)p + diff), (__int64)p);
                    ++p;
                } while (p != last);
            }
        }
    } catch (...) {
        throw;
    }

    std_vector_Change_array_11bd0((char*)vec, new_vec, new_size, new_cap);
    return (Elem968*)((char*)vec[0] + byte_off);
}
