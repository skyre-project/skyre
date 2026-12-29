#include "global_names.h"
// name: BSPlatform::BSAsyncRequest::BSAsyncRequest_141334960  // src: GUESS (confidence: high) (sets up the base, sets the vtable and takes the function over)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_141334960_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141334960_self {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141334960_self) == 0x50, "Struct_141334960_self layout");
}

namespace {
// Struct_141334960_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141334960_d {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_141334960_d) == 0x40, "Struct_141334960_d layout");
}

namespace {
// Struct_141334960_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141334960_src {
    unsigned char _pad_0[0x38];
    char* unk38;  // 38
};
static_assert(sizeof(Struct_141334960_src) == 0x40, "Struct_141334960_src layout");
}
extern "C" void** BSAsyncRequestBase_ctor(void** self, void*);  // 1412b1fc0
extern "C" char DAT_141ad1848[];

// BSAsyncRequest move-ctor: base ctor, vtable, steal/relocate source's pending handle at +0x38.
extern "C" void** sub_141334960(Struct_141334960_self* self, void* a2, Struct_141334960_src* src) {
    try {
        BSAsyncRequestBase_ctor((void**)self, a2);
        *(void**)self = BSPlatform_BSAsyncRequest_std_function_void_cdecl_BSPlatform_BNetResult_unsigned_int64_BSTArray_BSPlatform_BSU;
        Struct_141334960_d* d = (Struct_141334960_d*)&self->unk48;
        d->unk38 = 0;
        char* unk38 = src->unk38;
        if (unk38) {
            if (unk38 != (char*)src) {
                d->unk38 = unk38;
                goto L6;
            }
            d->unk38 = (*(void* (**)(void*, void*))(*(char**)unk38 + 8))(unk38, d);
            char* function = src->unk38;
            if (function) {
                (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != (char*)src);
            L6:
                src->unk38 = 0;
            }
        }
        return (void**)self;
    } catch (...) {
        throw;
    }
}
