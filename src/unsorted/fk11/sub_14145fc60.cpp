// name: VectorElem::ReallocateAndInsert  // src: GUESS (confidence: medium) (grows capacity by 1.5x, copies 0xC0 element at index, moves tail, swaps buffers)
// sub_14145fc60: reallocating insert of a 0xC0-byte element into a vector
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14145fc60_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14145fc60_val {
    unsigned char _pad_0[0x60];
    unsigned long long secondString;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_14145fc60_val) == 0x68, "Struct_14145fc60_val layout");
}

namespace {
// Struct_14145fc60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14145fc60_self {
    void* begin;                        // 00  src: GUESS (medium)
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14145fc60_self) == 0x18, "Struct_14145fc60_self layout");
}

extern "C" void* std_uninitialized_copy_5fe30(const void* begin, const void* end, void* target);  // 14145fe30
extern "C" unsigned long long* FixedString_60_FixedString_Move(void* dest, const void* other);  // 1414603d0
extern "C" long long std_vector_bnet_SocketPeer_Change_array(void* self, void* buf, long long n, long long cap);  // 14146dd90
extern "C" __declspec(noreturn) void std_vector_Xlen_6e0d0();
extern "C" void* (*DAT_143356368)(size_t);

namespace {
struct ElemPart {
    char pad[0x60];
    __forceinline ElemPart(const ElemPart& rhs) {
        FixedString_60_FixedString_Move(this, &rhs);
    }
    __forceinline ~ElemPart() {}
};

struct Elem {
    ElemPart a;
    ElemPart b;
};
}

extern "C" char* sub_14145fc60(Struct_14145fc60_self* self, char* where_ptr, Struct_14145fc60_val* val) {
    char* first = (char*)self->begin;
    ptrdiff_t idx = (where_ptr - first) / 0xC0;
    ptrdiff_t old_size = ((char*)self->end - first) / 0xC0;
    if (old_size == 0x155555555555555LL) {
        std_vector_Xlen_6e0d0();
    }
    size_t new_size = old_size + 1;
    size_t old_cap = ((char*)self->capacityEnd - first) / 0xC0;
    size_t half = old_cap >> 1;
    size_t new_cap;
    if (old_cap <= 0x155555555555555ULL - half) {
        new_cap = half + old_cap;
        if (new_cap < new_size) {
            new_cap = new_size;
        }
    } else {
        new_cap = new_size;
    }

    char* new_vec = (char*)g_bnet_ModDetails_dtor_pItem(new_cap * 0xC0);
    ptrdiff_t byte_off = idx * 0xC0;
    char* constructed = new_vec + byte_off;

    try {
        FixedString_60_FixedString_Move(constructed, val);
        FixedString_60_FixedString_Move(constructed + 0x60, &val->secondString);

        char* last = (char*)self->end;
        char* src_first = (char*)self->begin;
        char* dest = new_vec;
        if (where_ptr != last) {
            std_uninitialized_copy_5fe30(src_first, where_ptr, new_vec);
            dest = constructed + 0xC0;
            last = (char*)self->end;
            src_first = where_ptr;
        }
        std_uninitialized_copy_5fe30(src_first, last, dest);
    } catch (...) {
        throw;
    }

    std_vector_bnet_SocketPeer_Change_array(self, new_vec, new_size, new_cap);
    return (char*)self->begin + byte_off;
}
