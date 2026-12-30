// name: Vector_Resize  // src: GUESS (confidence: medium) (std::vector-style resize; grows 1.5x, fills new slots with a value, then swaps buffers)
// sub_141345210: resizes a vector of 8-byte elements, filling new slots from **(a3 + 8)
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141345210_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141345210_a3 {
    unsigned char _pad_0[0x8];
    void* fillValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141345210_a3) == 0x10, "Struct_141345210_a3 layout");
}

namespace {
// Struct_141345210_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141345210_a1 {
    long long begin;                    // 00  src: GUESS (medium)
    long long end;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141345210_a1) == 0x18, "Struct_141345210_a1 layout");
}

extern "C" void std_vector_Change_array_851d0(void* self, void* items, unsigned long long size, unsigned long long capacity);  // 1412851d0
extern "C" __declspec(noreturn) void std_vector_Xlen_85a40();
extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*, size_t);

extern "C" void sub_141345210(Struct_141345210_a1* buffer /* src: GUESS (medium) */, unsigned long long newSize /* src: GUESS (medium) */, Struct_141345210_a3* fill /* src: GUESS (medium) */) {
    long long* first = (long long*)buffer->begin;
    long long* last = (long long*)buffer->end;
    unsigned long long old_size = last - first;
    unsigned long long old_cap = ((long long*)buffer->capacityEnd) - first;

    if (newSize > old_cap) {
        if (newSize > 0x1FFFFFFFFFFFFFFFULL) {
            std_vector_Xlen_85a40();
        }
        u64 half = old_cap >> 1;
        unsigned long long new_cap;
        if (old_cap > 0x1FFFFFFFFFFFFFFFULL - half) {
            new_cap = newSize;
        } else {
            new_cap = half + old_cap;
            if (new_cap < newSize) {
                new_cap = newSize;
            }
        }

        long long* new_vec = (long long*)g_bnet_ModDetails_dtor_pItem(new_cap * 8);
        try {
            long long* dst = new_vec + old_size;
            long long* val_ptr = (long long*)fill->fillValue;
            for (unsigned long long count = newSize - old_size; count != 0; --count) {
                *dst++ = *val_ptr;
            }
        } catch (...) {
            g_bnet_ModDetails_dtor_ptr(new_vec, new_cap * 8);
            throw;
        }

        long long* src_first = (long long*)buffer->begin;
        long long* src_last = (long long*)buffer->end;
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

        std_vector_Change_array_851d0(buffer, new_vec, newSize, new_cap);
        return;
    }

    if (newSize > old_size) {
        long long* val_ptr = (long long*)fill->fillValue;
        for (unsigned long long count = newSize - old_size; count != 0; --count) {
            *last++ = *val_ptr;
        }
        buffer->end = (long long)last;
    } else if (newSize != old_size) {
        buffer->end = (long long)(first + newSize);
    }
}
