// name: I_detailsPage::HideOnSale  // src: GUESS (confidence: medium) (sets the hidden bit of two sizer items and switches the OnSale child off; used for owned or free items)
// sub_1415c67d0: sets 0x400 flag on two box-sizer child entries, clears a byte, and dispatches on the OnSale vtable.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415c67d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c67d0_self {
    unsigned char _pad_0[0xF0];
    void* unkF0;  // F0
    unsigned char _pad_F8[0x80];
    void* unk178;  // 178
    unsigned char _pad_180[0x88];
    unsigned char unk208;  // 208
    unsigned char _pad_209[0x7];
};
static_assert(sizeof(Struct_1415c67d0_self) == 0x210, "Struct_1415c67d0_self layout");
}

namespace {
// Struct_1415c67d0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c67d0_target {
    void* unk00;                        // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1415c67d0_target) == 0x10, "Struct_1415c67d0_target layout");
}

namespace {
// Struct_1415c67d0_key1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c67d0_key1 {
    unsigned char _pad_0[0x98];
    unsigned int unk98;  // 98
    unsigned char _pad_9C[0x3C];
    void* unkD8;  // D8
};
static_assert(sizeof(Struct_1415c67d0_key1) == 0xE0, "Struct_1415c67d0_key1 layout");
}

namespace {
// Struct_1415c67d0_sizerChildA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c67d0_sizerChildA {
    unsigned char _pad_0[0x8];
    unsigned int flags;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1415c67d0_sizerChildA) == 0x10, "Struct_1415c67d0_sizerChildA layout");
}

extern "C" char DAT_141b5a398[];
extern "C" char DAT_141b583a0[];
extern "C" char* sub_1415c67d0_dummy_unused_guard;

namespace {
// Looks up a child entry by key; falls back to a virtual lookup for non-standard containers.
__forceinline char* FindChild(char* owner /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */, unsigned long long off /* src: GUESS (medium) */) {
    char* container = *(char**)(owner + off);  // src: GUESS (medium)
    if (*(void**)container == (void*)Sizing_mpBoxSizer_vftable) {
        char* children = *(char**)(container + 0x58);  // src: GUESS (medium)
        size_t count = (size_t)(*(char**)(container + 0x60) - children) >> 3;  // src: GUESS (medium)
        for (size_t i = 0; i < count; i++) {
            char* child = *(char**)(children + 8 * i);  // src: GUESS (medium)
            if (*(void**)child == key)
                return child;  // src: GUESS (low)
        }
        return 0;
    }
    return (*(char* (**)(void*, void*))(*(char**)container + 0xD8))(container, key);
}
}

extern "C" void** sub_1415c67d0(Struct_1415c67d0_self* self /* src: GUESS (medium) */) {
    Struct_1415c67d0_key1* key1 = (Struct_1415c67d0_key1*)self->unkF0;  // src: GUESS (low)
    // Mark both sizer children with flag 0x400.
    Struct_1415c67d0_sizerChildA* sizerChildA = (Struct_1415c67d0_sizerChildA*)FindChild((char*)self, key1, 0x148);  // src: GUESS (medium)
    sizerChildA->flags |= 0x400u;
    Struct_1415c67d0_sizerChildA* sizerChildB = (Struct_1415c67d0_sizerChildA*)FindChild((char*)self, self->unk178, 0x148);  // src: GUESS (medium)
    sizerChildB->flags |= 0x400u;
    Struct_1415c67d0_target* target = (Struct_1415c67d0_target*)*(char**)&self->unk178;  // src: GUESS (medium)
    self->unk208 = 0;
    void** vtbl = (void**)target->unk00;  // src: GUESS (medium)
    if (vtbl != (void**)UI_detailsPage_OnSale_vftable)
        return ((void** (*)(void*, void*))vtbl[5])(target, nullptr);
    target->unk08 = 0;
    return vtbl;  // src: GUESS (low)
}
