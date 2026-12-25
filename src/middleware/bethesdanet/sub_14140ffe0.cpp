// name: std::vector<0x970>::_Emplace_reallocate  // src: GUESS (confidence: high) (std::vector<T>::_Emplace_reallocate for 0x970-byte elements)
// Reconstructs sub_14140ffe0: std::vector<T>::_Emplace_reallocate for 0x970-byte elements.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" __int64 bnet_Messages_MessagePart_MessagePart_MoveMembers(__int64 a1, __int64 a2);  // 14137ce20
extern "C" void* std_Uninitialized_move_0x970(char* a1, char* a2, char* a3);  // 1414103a0
extern "C" char* std_vector_Change_array_11c80(char* self, char* a2, long long a3, long long a4);  // 141411c80
extern "C" __declspec(noreturn) void std_vector_Xlen_12200();
extern "C" char* (*DAT_143356368)(size_t);

namespace {
struct Elem970 {
    char base[0x968];
    uint32_t f968;
    uint32_t f96c;
};
}

extern "C" Elem970* sub_14140ffe0(Elem970** a1, Elem970* a2, Elem970* a3) {
    Elem970* first = a1[0];
    ptrdiff_t off = a2 - first;
    ptrdiff_t old_size = a1[1] - first;
    if (old_size == 0x1B2036406C80D9LL)
        std_vector_Xlen_12200();

    size_t new_size = (size_t)old_size + 1;
    size_t old_cap = a1[2] - first;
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
        bnet_Messages_MessagePart_MessagePart_MoveMembers((__int64)ins_ptr, (__int64)a3);
        ins_ptr->f968 = a3->f968;
        ins_ptr->f96c = a3->f96c;

        Elem970* last = a1[1];
        char* dst = new_vec;
        Elem970* src_first = a1[0];
        if (a2 != last) {
            std_Uninitialized_move_0x970((char*)src_first, (char*)a2, new_vec);
            dst = next_ptr;
            last = a1[1];
            src_first = a2;
        }
        std_Uninitialized_move_0x970((char*)src_first, (char*)last, dst);
    } catch (...) {
        throw;
    }

    std_vector_Change_array_11c80((char*)a1, new_vec, new_size, new_cap);
    return (Elem970*)((char*)a1[0] + byte_off);
}
