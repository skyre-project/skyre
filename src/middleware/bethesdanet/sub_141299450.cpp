// name: bnet::Callback::Clone_141299450  // src: GUESS (confidence: medium) (clone callback function and core fields into a new Callback instance)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_141299450: clone callback function and core fields into a new Callback instance
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141299450_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141299450_a1 {
    unsigned char _pad_0[0x8];
    void* callable;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x68];
    unsigned long long unk78;  // 78
    unsigned char _pad_80[0x438];
    unsigned long long unk4B8;  // 4B8
};
static_assert(sizeof(Struct_141299450_a1) == 0x4C0, "Struct_141299450_a1 layout");
}

namespace {
// Struct_141299450_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141299450_v2 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char callable[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk78;           // 78
    unsigned char _pad_80[0x8];
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned char _pad_98[0x8];
    unsigned long long unkA0;           // A0
    unsigned char unkA8;                // A8
    unsigned char _pad_A9[0x207];
    unsigned long long unk2B0;          // 2B0
    unsigned char unk2B8;               // 2B8
    unsigned char _pad_2B9[0x1FF];
    unsigned long long unk4B8;          // 4B8
    unsigned char unk4C0;               // 4C0
    unsigned char _pad_4C1[0x7];
};
static_assert(sizeof(Struct_141299450_v2) == 0x4C8, "Struct_141299450_v2 layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char vtbl_141ad4908[];
extern "C" char vtbl_141ad4928[];

namespace {

struct Ptr {
    void* p;
    void (*del)(void*);
    __forceinline Ptr() : p(nullptr), del(nullptr) {}
    __forceinline ~Ptr() {
        if (del) del(p);
    }
};

struct VObj {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual Ptr clone(void* buf, size_t sz) = 0;
};

struct Func {
    VObj* ptr;
    void (*del)(void*);
    char storage[0x60];

    __forceinline Func(Ptr&& o) {
        ptr = (VObj*)o.p;
        del = o.del;
        o.p = nullptr;
        o.del = nullptr;
    }
};

}  // namespace

extern "C" void* sub_141299450(Struct_141299450_a1* self /* src: GUESS (medium) */) {
    Struct_141299450_v2* result = (Struct_141299450_v2*)g_bnet_ModDetails_dtor_pItem(0x4c8);
    result->vtbl = vtbl_141ad4908;
    Func* fn = (Func*)&result->callable;
    VObj* unk08 = (VObj*)self->callable;
    new (fn) Func(unk08 ? unk08->clone(fn->storage, 0x60) : Ptr());
    _ReadWriteBarrier();
    result->unk78 = ~0ULL;
    result->unk88 = 0;
    result->unk90 = ~0ULL;
    result->unkA0 = 0;
    result->unkA8 = 0;
    result->unk2B0 = 0;
    result->unk2B8 = 0;
    result->unk4B8 = 0;
    result->unk4C0 = 0;
    _ReadWriteBarrier();
    result->unk78 = self->unk78;
    result->unk4B8 = self->unk4B8;
    result->vtbl = vtbl_141ad4928;
    return result;
}
