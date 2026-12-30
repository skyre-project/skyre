#include "global_names.h"
// name: BSPlatform::BSAsyncRequest::BSAsyncRequest_1412ab690  // src: GUESS (confidence: high) (sets up the base, sets the vtable and takes the function over)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ab690: BSAsyncRequest<std::function<...>> ctor taking ownership of a3's functor slot (+0x38).

namespace {
// Struct_1412ab690_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ab690_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x40];
    unsigned char callback[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ab690_self) == 0x50, "Struct_1412ab690_self layout");
}

namespace {
// Struct_1412ab690_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ab690_a3 {
    unsigned char _pad_0[0x38];
    char* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412ab690_a3) == 0x40, "Struct_1412ab690_a3 layout");
}

namespace {
// Struct_1412ab690_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ab690_d {
    unsigned char _pad_0[0x38];
    void* impl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ab690_d) == 0x40, "Struct_1412ab690_d layout");
}
extern "C" void** BSAsyncRequestBase_ctor(void** self, void*);  // 1412b1fc0
extern "C" char DAT_141ad81b8[];

extern "C" void** sub_1412ab690(void** object /* src: GUESS (low) */, void* owner /* src: GUESS (medium) */, Struct_1412ab690_a3* source /* src: GUESS (medium) */) {
    (void)owner;
    Struct_1412ab690_self* self = (Struct_1412ab690_self*)object;
    try {
        BSAsyncRequestBase_ctor(object, owner);
        self->vtbl = BSPlatform_BSAsyncRequest_std_function_void_cdecl_BSPlatform_BNetResult_unsigned_int64_int_vftable;
        Struct_1412ab690_d* d = (Struct_1412ab690_d*)&self->callback;
        d->impl = 0;
        char* unk38 = source->function;
        if (unk38) {
            if (unk38 != (char*)source) {
                d->impl = unk38;
            } else {
                d->impl = (*(void* (**)(char*, char*))(*(char**)unk38 + 8))(unk38, (char*)d);
                char* function = source->function;
                if (function) {
                    (*(void (**)(char*, char))(*(char**)function + 0x20))(function, function != (char*)source);
                    source->function = 0;
                }
                return object;
            }
            source->function = 0;
        }
    } catch (...) {
        throw;
    }
    return object;
}
