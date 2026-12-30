// name: std::vector<bnet::NotificationRecord>::_Emplace_reallocate  // src: GUESS (confidence: high) (std::vector<Elem0x68>::_Emplace_reallocate)
// sub_14138e080: std::vector<Elem0x68>::_Emplace_reallocate
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14138e080_constructed: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14138e080_constructed {
    unsigned short unk00;               // 00
    unsigned short unk02;               // 02
    unsigned char _pad_4[0x4];
    unsigned char text[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char otherText[0x30];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char nextElement[0x8];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14138e080_constructed) == 0x70, "Struct_14138e080_constructed layout");
}

namespace {
// Struct_14138e080_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14138e080_val {
    unsigned short unk00;               // 00
    unsigned short unk02;               // 02
    unsigned char _pad_4[0x4];
    unsigned char text[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char otherText[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14138e080_val) == 0x40, "Struct_14138e080_val layout");
}

extern "C" char* FixedStringW_FixedStringW_Move_90360(char* dst, char* source);  // 141390360
extern "C" long long std_vector_Change_array_9b090(long long* self, long long records, long long size, long long capacity);  // 14139b090
extern "C" __declspec(noreturn) void std_vector_Xlen_9b850();
extern "C" void* std_Uninitialized_move_8fc70(void* first, void* last, void* dest, void* alloc);  // 14138fc70

extern "C" void* (*DAT_143356368)(size_t);

namespace {
struct Elem68 {
    char data[0x68];
};
}

extern "C" char* sub_14138e080(long long* self, char* where_ptr, Struct_14138e080_val* val) {
    Elem68* first = (Elem68*)self[0];
    ptrdiff_t off = (Elem68*)where_ptr - first;
    ptrdiff_t old_size = (Elem68*)self[1] - first;
    if (old_size == 0x276276276276276LL) {
        std_vector_Xlen_9b850();
    }
    size_t new_size = (size_t)old_size + 1;
    size_t old_cap = (Elem68*)self[2] - first;
    size_t half = old_cap >> 1;
    size_t new_cap;
    if (old_cap > 0x276276276276276ULL - half) {
        new_cap = new_size;
    } else {
        new_cap = half + old_cap;
        if (new_cap < new_size) {
            new_cap = new_size;
        }
    }

    char* new_vec = (char*)g_bnet_ModDetails_dtor_pItem(new_cap * 0x68);
    ptrdiff_t byte_off = off * 0x68;
    Struct_14138e080_constructed* constructed = (Struct_14138e080_constructed*)(new_vec + byte_off);

    constructed->unk00 = val->unk00;
    constructed->unk02 = val->unk02;
    FixedStringW_FixedStringW_Move_90360((char*)&constructed->text, (char*)&val->text);
    FixedStringW_FixedStringW_Move_90360((char*)&constructed->otherText, (char*)&val->otherText);

    char* last = (char*)self[1];
    char* dest = new_vec;
    char* src_first = (char*)self[0];
    if (where_ptr != last) {
        std_Uninitialized_move_8fc70(src_first, where_ptr, dest, self);
        dest = (char*)&constructed->nextElement;
        last = (char*)self[1];
        src_first = where_ptr;
    }
    std_Uninitialized_move_8fc70(src_first, last, dest, self);
    std_vector_Change_array_9b090(self, (long long)new_vec, new_size, new_cap);
    return (char*)self[0] + byte_off;
}
