// name: std::_Func_impl_no_alloc::_Func_impl_no_alloc_140604d10  // src: GUESS (confidence: medium) (sets the vtable 141904bb0 and copies the captured content id and callback)
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140604d10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140604d10_self {
    void* unk00;                        // 00
    unsigned char capture[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140604d10_self) == 0x10, "Struct_140604d10_self layout");
}

namespace {
// Struct_140604d10_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140604d10_dst {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    unsigned char callbackHolder[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140604d10_dst) == 0x38, "Struct_140604d10_dst layout");
}

namespace {
// Struct_140604d10_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140604d10_src {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    unsigned char callbackHolder[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140604d10_src) == 0x38, "Struct_140604d10_src layout");
}

namespace {
// Struct_140604d10_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140604d10_d {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140604d10_d) == 0x40, "Struct_140604d10_d layout");
}

namespace {
// Struct_140604d10_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140604d10_s {
    unsigned char _pad_0[0x38];
    void* releaseRef;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140604d10_s) == 0x40, "Struct_140604d10_s layout");
}
struct Rec;
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" char DAT_141904bb0[];
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_140604d10(Struct_140604d10_self* self, Struct_140604d10_src* src) {
    self->unk00 = std_Func_impl_no_alloc_lambda_ff9fd72b76d084838a2f7283e5859cbe_void_BSPlatform_BNetResult_unsigned_int64_BSPla;
    Struct_140604d10_dst* dst = (Struct_140604d10_dst*)&self->capture;
    BSPlatform_ContentId_ContentId_Copy((Rec*)dst, (Rec*)src);
    dst->unk28 = src->unk28;
    Struct_140604d10_d* d = (Struct_140604d10_d*)&dst->callbackHolder;
    d->callback = 0;
    Struct_140604d10_s* s = (Struct_140604d10_s*)&src->callbackHolder;
    void* heldFn = s->releaseRef;
    if (heldFn) {
        if (heldFn != (void*)s) {
            d->callback = heldFn;
            goto done;
        }
        d->callback = (*(void* (**)(void*, void*))(*(char**)heldFn + 8))(heldFn, d);
        void* releaseRef = s->releaseRef;
        if (releaseRef) {
            (*(void (**)(void*, bool))(*(char**)releaseRef + 0x20))(releaseRef, releaseRef != (void*)s);
        done:
            s->releaseRef = 0;
        }
    }
    return self;
}
