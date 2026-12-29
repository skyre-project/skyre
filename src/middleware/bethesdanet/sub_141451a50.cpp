// name: std::vector<0x1F8>::_Emplace_reallocate  // src: GUESS (confidence: high) (std::vector<Elem0x1F8>::_Emplace_reallocate)
// sub_141451a50: std::vector<Elem0x1F8>::_Emplace_reallocate
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" long long* FixedString_FixedString_Move_0c6e0(long long* dst, long long* src);  // 14130c6e0
extern "C" long long* std_Uninitialized_move_0x1F8(long long* a1, long long* a2, long long* dest);  // 141452070
extern "C" long long* FixedString_FixedString_Move_524f0(long long* self, long long* other);  // 1414524f0
extern "C" long long std_vector_Change_array_55750(char* self, char* items, long long size, long long capacity);  // 141455750
extern "C" __declspec(noreturn) void std_vector_Xlen_56500(void);

namespace {
struct ElemPart0 {
    char pad[0x48];
    __forceinline ElemPart0(const void* src) {
        FixedString_FixedString_Move_0c6e0((long long*)this, (long long*)src);
    }
    __forceinline ~ElemPart0() {}
};

struct Elem0x1F8 : ElemPart0 {
    char rest[0x1F8 - 0x48];
    __forceinline Elem0x1F8(const Elem0x1F8& rhs) : ElemPart0(&rhs) {
        FixedString_FixedString_Move_524f0((long long*)rest, (long long*)rhs.rest);
    }
    __forceinline ~Elem0x1F8() {}
};

struct Vec0x1F8 {
    Elem0x1F8* first;
    Elem0x1F8* last;
    Elem0x1F8* end;
};
}  // namespace

extern "C" Elem0x1F8* sub_141451a50(Vec0x1F8* a1, Elem0x1F8* a2, const Elem0x1F8* a3) {
    Elem0x1F8* first = a1->first;
    ptrdiff_t off = a2 - first;
    ptrdiff_t old_size = a1->last - first;
    if (old_size == 0x82082082082082LL) {
        std_vector_Xlen_56500();
    }
    size_t new_size = old_size + 1;
    size_t old_cap = a1->end - first;
    size_t half_cap = old_cap >> 1;
    size_t new_cap;
    if (old_cap <= 0x82082082082082ULL - half_cap) {
        new_cap = half_cap + old_cap;
        if (new_cap < new_size) {
            new_cap = new_size;
        }
    } else {
        new_cap = new_size;
    }

    Elem0x1F8* new_vec = (Elem0x1F8*)g_bnet_ModDetails_dtor_pItem(new_cap * sizeof(Elem0x1F8));
    Elem0x1F8* ins_ptr = new_vec + off;

    if (ins_ptr) {
        new (ins_ptr) Elem0x1F8(*a3);
    }

    Elem0x1F8* cur_last = a1->last;
    Elem0x1F8* cur_first = a1->first;
    Elem0x1F8* dst = new_vec;
    if (a2 != cur_last) {
        std_Uninitialized_move_0x1F8((long long*)cur_first, (long long*)a2, (long long*)new_vec);
        dst = ins_ptr + 1;
        cur_last = a1->last;
        cur_first = a2;
    }
    std_Uninitialized_move_0x1F8((long long*)cur_first, (long long*)cur_last, (long long*)dst);

    std_vector_Change_array_55750((char*)a1, (char*)new_vec, new_size, new_cap);
    return a1->first + off;
}
