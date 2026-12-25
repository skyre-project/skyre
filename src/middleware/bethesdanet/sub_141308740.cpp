// name: bnet::Session::GetText_Locked_141308740  // src: GUESS (confidence: medium) (shared-lock (this+0x18) lookup of a name pointer from this->obj(+0x20), with RAII release)
// sub_141308740: shared-lock (this+0x18) lookup of a name pointer from this->obj(+0x20), with RAII release.
#include "global_names.h"  // global names

namespace {
// Struct_141308740_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308740_obj {
    unsigned char _pad_0[0x8D0];
    char* unk8D0;  // 8D0
    unsigned char _pad_8D8[0x8];
    char* unk8E0;  // 8E0
    unsigned char _pad_8E8[0x8];
    unsigned char unk8F0[0x8];  // 8F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141308740_obj) == 0x8F8, "Struct_141308740_obj layout");
}

namespace {
// Struct_141308740_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308740_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    char* unk20;                        // 20
};
static_assert(sizeof(Struct_141308740_self) == 0x28, "Struct_141308740_self layout");
}
extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" char DAT_141b58020[];

namespace {
struct SrwGuard {
    void* p;
    ~SrwGuard() {
        if (p)
            ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    }
};
}

extern "C" const char* sub_141308740(Struct_141308740_self* self) {
    char* lk = (char*)&self->unk18;
    if (lk)
        ((void (*)(void*))bnet_SharedMutex_lock_shared)(lk);
    SrwGuard g{lk};
    Struct_141308740_obj* obj = (Struct_141308740_obj*)self->unk20;
    const char* r;
    if (obj) {
        r = obj->unk8D0;
        if ((const char*)obj->unk8E0 == r)
            r = (char*)&obj->unk8F0;
    } else {
        r = str_Empty_19;
    }
    return r;
}
