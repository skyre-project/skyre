// name: bnet::Session::GetText_Locked_141308740  // src: GUESS (confidence: medium) (shared-lock (this+0x18) lookup of a name pointer from this->obj(+0x20), with RAII release)
// sub_141308740: shared-lock (this+0x18) lookup of a name pointer from this->obj(+0x20), with RAII release.
#include "global_names.h"  // global names

namespace {
// Struct_141308740_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308740_obj {
    unsigned char _pad_0[0x8D0];
    char* heapText;  // 8D0  src: GUESS (medium)
    unsigned char _pad_8D8[0x8];
    char* heapTextEnd;  // 8E0  src: GUESS (low)
    unsigned char _pad_8E8[0x8];
    unsigned char inlineText[0x8];  // 8F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141308740_obj) == 0x8F8, "Struct_141308740_obj layout");
}

namespace {
// Struct_141308740_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308740_self {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* state;                        // 20  src: GUESS (low)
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
    char* lk = (char*)&self->lock;
    if (lk)
        ((void (*)(void*))bnet_SharedMutex_lock_shared)(lk);
    SrwGuard g{lk};
    Struct_141308740_obj* obj = (Struct_141308740_obj*)self->state;
    const char* r;
    if (obj) {
        r = obj->heapText;
        if ((const char*)obj->heapTextEnd == r)
            r = (char*)&obj->inlineText;
    } else {
        r = str_Empty_19;
    }
    return r;
}
