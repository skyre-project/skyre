#include "global_names.h"
#include "types/BSAsyncRequest.h"
// name: BSPlatform::BSAsyncRequest::BSAsyncRequest_141334960  // src: GUESS (confidence: high) (sets up the base, sets the vtable and takes the function over)
// locals: src: GUESS (confidence: medium) (named from their use)


namespace {
// Struct_141334960_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141334960_d {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141334960_d) == 0x40, "Struct_141334960_d layout");
}

namespace {
// Struct_141334960_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141334960_src {
    unsigned char _pad_0[0x38];
    char* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141334960_src) == 0x40, "Struct_141334960_src layout");
}
extern "C" void** BSAsyncRequestBase_ctor(void** self, void*);  // 1412b1fc0
extern "C" char DAT_141ad1848[];

// BSAsyncRequest move-ctor: base ctor, vtable, steal/relocate source's pending handle at +0x38.
extern "C" void** sub_141334960(BSAsyncRequest* self, void* operation /* src: GUESS (low) */, Struct_141334960_src* src) {
    try {
        BSAsyncRequestBase_ctor((void**)self, operation);
        *(void**)self = BSPlatform_BSAsyncRequest_std_function_void_cdecl_BSPlatform_BNetResult_unsigned_int64_BSTArray_BSPlatform_BSU;
        Struct_141334960_d* d = (Struct_141334960_d*)&self->unk48;
        d->callbackImpl = 0;
        char* unk38 = src->function;
        if (unk38) {
            if (unk38 != (char*)src) {
                d->callbackImpl = unk38;
                goto L6;
            }
            d->callbackImpl = (*(void* (**)(void*, void*))(*(char**)unk38 + 8))(unk38, d);
            char* function = src->function;
            if (function) {
                (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != (char*)src);
            L6:
                src->function = 0;
            }
        }
        return (void**)self;
    } catch (...) {
        throw;
    }
}
