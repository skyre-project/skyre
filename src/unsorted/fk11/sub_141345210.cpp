// name: Vector_Resize  // src: GUESS (confidence: medium) (std::vector-style resize; grows 1.5x, fills new slots with a value, then swaps buffers)
// sub_141345210: resizes a vector of 8-byte elements, filling new slots from **(a3 + 8)
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141345210_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141345210_a3 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141345210_a3) == 0x10, "Struct_141345210_a3 layout");
}

namespace {
// Struct_141345210_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141345210_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_141345210_a1) == 0x18, "Struct_141345210_a1 layout");
}

extern "C" void std_vector_Change_array_851d0(void* a1, void* a2, unsigned long long a3, unsigned long long a4);  // 1412851d0
extern "C" __declspec(noreturn) void std_vector_Xlen_85a40();
extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*, size_t);

extern "C" void sub_141345210(Struct_141345210_a1* a1, unsigned long long a2, Struct_141345210_a3* a3) {
    long long* first = (long long*)a1->unk00;
    long long* last = (long long*)a1->unk08;
    unsigned long long old_size = last - first;
    unsigned long long old_cap = ((long long*)a1->unk10) - first;

    if (a2 > old_cap) {
        if (a2 > 0x1FFFFFFFFFFFFFFFULL) {
            std_vector_Xlen_85a40();
        }
        u64 half = old_cap >> 1;
        unsigned long long new_cap;
        if (old_cap > 0x1FFFFFFFFFFFFFFFULL - half) {
            new_cap = a2;
        } else {
            new_cap = half + old_cap;
            if (new_cap < a2) {
                new_cap = a2;
            }
        }

        long long* new_vec = (long long*)g_bnet_ModDetails_dtor_pItem(new_cap * 8);
        try {
            long long* dst = new_vec + old_size;
            long long* val_ptr = (long long*)a3->unk08;
            for (unsigned long long count = a2 - old_size; count != 0; --count) {
                *dst++ = *val_ptr;
            }
        } catch (...) {
            g_bnet_ModDetails_dtor_ptr(new_vec, new_cap * 8);
            throw;
        }

        long long* src_first = (long long*)a1->unk00;
        long long* src_last = (long long*)a1->unk08;
        long long* out = new_vec;
        u64 idx = 0;
        unsigned long long copy_count = ((unsigned long long)((char*)src_last - (char*)src_first) + 7) >> 3;
        if (src_first > src_last) {
            copy_count = 0;
        }
        if (copy_count != 0) {
            long long diff = (char*)src_first - (char*)new_vec;
            do {
                *out = *(long long*)((char*)out + diff);
                ++out;
                ++idx;
            } while (idx != copy_count);
        }

        std_vector_Change_array_851d0(a1, new_vec, a2, new_cap);
        return;
    }

    if (a2 > old_size) {
        long long* val_ptr = (long long*)a3->unk08;
        for (unsigned long long count = a2 - old_size; count != 0; --count) {
            *last++ = *val_ptr;
        }
        a1->unk08 = (long long)last;
    } else if (a2 != old_size) {
        a1->unk08 = (long long)(first + a2);
    }
}
