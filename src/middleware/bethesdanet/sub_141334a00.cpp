#include "global_names.h"
// name: BSAsyncRequest<std::function<...>>::BSAsyncRequest  // src: EXE (RTTI ?$BSAsyncRequest@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBVBSUserContent@2@@Z@std@@@BSPlatform; stores vtbl_141aef7e0 as its own vptr)
// BSAsyncRequest<std::function<...>> ctor: base init, vptr, move-take of a3+0x38 into this+0x80.

namespace {
// Struct_141334a00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141334a00_self {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141334a00_self) == 0x50, "Struct_141334a00_self layout");
}

namespace {
// Struct_141334a00_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141334a00_a3 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_141334a00_a3) == 0x40, "Struct_141334a00_a3 layout");
}

namespace {
// Struct_141334a00_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141334a00_rdi {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_141334a00_rdi) == 0x40, "Struct_141334a00_rdi layout");
}
extern "C" void** BSAsyncRequestBase_ctor(void** self, void*);  // 1412b1fc0
extern "C" char DAT_141aef7e0[];

extern "C" void** sub_141334a00(Struct_141334a00_self* self, void* a2, Struct_141334a00_a3* a3) {
    void* r;
    void* rcx;
    Struct_141334a00_rdi* rdi;
    BSAsyncRequestBase_ctor((void**)self, a2);
    *(void**)self = BSPlatform_BSAsyncRequest_std_function_void_cdecl_BSPlatform_BNetResult_unsigned_int64_BSPlatform_BSUserConten;
    rdi = (Struct_141334a00_rdi*)&self->unk48;
    rdi->unk38 = 0;
    rcx = a3->unk38;
    if (rcx) {
        if (rcx != (void*)a3) {
            rdi->unk38 = rcx;
            a3->unk38 = 0;
            return (void**)self;
        }
        r = (*(void* (**)(void*, void*))(*(char**)rcx + 8))(rcx, rdi);
        rdi->unk38 = r;
        rcx = a3->unk38;
        if (rcx) {
            (*(void (**)(void*, unsigned char))(*(char**)rcx + 0x20))(rcx, rcx != (void*)a3);
            a3->unk38 = 0;
        }
    }
    return (void**)self;
}
