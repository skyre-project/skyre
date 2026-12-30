// name: bnet::MakeCallbackImpl_14130b340  // src: GUESS (confidence: medium) (allocates 0x4D0 bytes and makes a callback with a copy of the function)
// Constructs a 0x4D0-byte object from a2's source info via a vtable call, writes the result to *a1, returns a1.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14130b340_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130b340_self {
    char* vtbl;                        // 00  src: GUESS (medium)
    long long callable;                    // 08  src: GUESS (medium)
    long long destroyFn;                    // 10  src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    long long unk80;                    // 80
    long long unk88;                    // 88
    long long unk90;                    // 90
    long long unk98;                    // 98
    unsigned char _pad_A0[0x8];
    long long unkA8;                    // A8
    char unkB0;                         // B0
    unsigned char _pad_B1[0x207];
    long long unk2B8;                   // 2B8
    char unk2C0;                        // 2C0
    unsigned char _pad_2C1[0x1FF];
    long long unk4C0;                   // 4C0
    char unk4C8;                        // 4C8
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_14130b340_self) == 0x4D0, "Struct_14130b340_self layout");
}
typedef __int64* (*VCall5)(void*, void*, void*, int, int);
struct Pair16 {
    __int64 a;
    void (*fn)(__int64);
};
namespace {
struct Guard {
    __forceinline ~Guard() {}
};
}
extern "C" void* (*DAT_143356368)(size_t);
extern "C" char DAT_141ae91a8[];
extern "C" char DAT_141ae91c0[];
extern "C" void* bnet_DeleteObject_0b720(void* callback);  // 14130b720
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64* sub_14130b340(__int64* out /* src: GUESS (medium) */, __int64* source /* src: GUESS (medium) */) {
    Guard g;
    Pair16 lo;
    Pair16 hi;
    __int64* r;
    unsigned char flags;
    Struct_14130b340_self* self = (Struct_14130b340_self*)g_bnet_ModDetails_dtor_pItem(0x4d0);
    self->vtbl = bnet_detail_CallbackImpl_1_SessionAuthResult_vftable;
    __int64 callable = source[1];
    __int64 copied;
    if (callable) {
        VCall5 f = *(VCall5*)(*(char**)callable + 0x10);
        r = f((void*)callable, &hi, &self->inlineStorage, 0x60, 0);
        flags = 2;
        copied = *r;
    } else {
        lo.fn = 0;
        r = (__int64*)&lo;
        flags = 4;
        copied = 0;
    }
    self->callable = copied;
    self->destroyFn = r[1];
    r[0] = 0;
    r[1] = 0;
    if (flags & 4) {
        flags &= ~4u;
        if (lo.fn) lo.fn(lo.a);
    }
    if ((flags & 2) && hi.fn) hi.fn(hi.a);
    self->unk78 = -1;
    self->unk80 = 0;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unk98 = -1;
    self->unkA8 = 0;
    self->unkB0 = 0;
    self->unk2B8 = 0;
    self->unk2C0 = 0;
    self->unk4C0 = 0;
    self->unk4C8 = 0;
    self->unk78 = source[0xF];
    self->unk4C0 = source[0x98];
    self->vtbl = bnet_Callback_SessionAuthResult_vftable;
    *out = (__int64)self;
    out[1] = (__int64)bnet_DeleteObject_0b720;
    return out;
}
