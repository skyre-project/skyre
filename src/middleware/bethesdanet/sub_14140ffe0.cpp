// name: std::vector<0x970>::_Emplace_reallocate  // src: GUESS (confidence: high) (std::vector<T>::_Emplace_reallocate for 0x970-byte elements)
// Reconstructs sub_14140ffe0: std::vector<T>::_Emplace_reallocate for 0x970-byte elements.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" __int64 bnet_Messages_MessagePart_MessagePart_MoveMembers(__int64 dst, __int64 src);  // 14137ce20
extern "C" void* std_Uninitialized_move_0x970(char* self, char* source, char* dest);  // 1414103a0
extern "C" char* std_vector_Change_array_11c80(char* self, char* items, long long size, long long capacity);  // 141411c80
extern "C" __declspec(noreturn) void std_vector_Xlen_12200();
extern "C" char* (*DAT_143356368)(size_t);

namespace {
struct Elem970 {
    char base[0x968];
    uint32_t f968;
    uint32_t f96c;
};
}

extern "C" Elem970* sub_14140ffe0(Elem970** vec /* src: GUESS (low) */, Elem970* place /* src: GUESS (medium) */, Elem970* val /* src: GUESS (low) */) {
    Elem970* first = vec[0];
    ptrdiff_t off = place - first;
    ptrdiff_t old_size = vec[1] - first;
    if (old_size == 0x1B2036406C80D9LL)
        std_vector_Xlen_12200();

    size_t new_size = (size_t)old_size + 1;
    size_t old_cap = vec[2] - first;
    size_t half_cap = old_cap >> 1;
    size_t new_cap;
    if (old_cap <= 0x1B2036406C80D9ULL - half_cap) {
        new_cap = half_cap + old_cap;
        if (new_cap < new_size)
            new_cap = new_size;
    } else {
        new_cap = new_size;
    }

    char* new_vec = g_bnet_ModDetails_dtor_pItem(new_cap * sizeof(Elem970));
    size_t byte_off = (size_t)off * sizeof(Elem970);
    Elem970* ins_ptr = (Elem970*)(new_vec + byte_off);
    char* next_ptr = (char*)(ins_ptr + 1);

    try {
        bnet_Messages_MessagePart_MessagePart_MoveMembers((__int64)ins_ptr, (__int64)val);
        ins_ptr->f968 = val->f968;
        ins_ptr->f96c = val->f96c;

        Elem970* last = vec[1];
        char* dst = new_vec;
        Elem970* src_first = vec[0];
        if (place != last) {
            std_Uninitialized_move_0x970((char*)src_first, (char*)place, new_vec);
            dst = next_ptr;
            last = vec[1];
            src_first = place;
        }
        std_Uninitialized_move_0x970((char*)src_first, (char*)last, dst);
    } catch (...) {
        throw;
    }

    std_vector_Change_array_11c80((char*)vec, new_vec, new_size, new_cap);
    return (Elem970*)((char*)vec[0] + byte_off);
}
