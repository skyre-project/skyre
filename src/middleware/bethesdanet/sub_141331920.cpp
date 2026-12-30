// name: bnet::MakeCallbackImpl_141331920  // src: GUESS (confidence: medium) (allocates 0x4D0 bytes and makes a callback with a copy of the function)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs a bnet ListCollectionResponse CallbackImpl (0x4D0 bytes) and returns a std::function-like pair {impl, sub_141331df0}.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141331920_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141331920_self {
    void* vtbl;                        // 00  src: GUESS (medium)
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
    unsigned char unkB0;                // B0
    unsigned char _pad_B1[0x207];
    long long unk2B8;                   // 2B8
    unsigned char unk2C0;               // 2C0
    unsigned char _pad_2C1[0x1FF];
    long long unk4C0;                   // 4C0
    unsigned char unk4C8;               // 4C8
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_141331920_self) == 0x4D0, "Struct_141331920_self layout");
}

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141aef920[];
extern "C" char DAT_141aef940[];
extern "C" void* bnet_DeleteObject_31df0(void* p);  // 141331df0

namespace {
struct Slot {
    __int64 w0;
    void (*w1)(__int64);
};
typedef __int64* (*InvokeFn)(void*, void*, void*, int, int);
}

extern "C" __int64* sub_141331920(__int64* out /* src: GUESS (medium) */, __int64* source /* src: GUESS (medium) */) {
    Slot s1;
    Slot s2;
    Struct_141331920_self* self = (Struct_141331920_self*)g_bnet_ModDetails_dtor_pItem(0x4d0);
    self->vtbl = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Mods_ListCollectionResponse_bnet_HttpResponseInfo_vftable;
    __int64 callable = source[1];
    __int64* movedPair;
    unsigned char cleanupFlags;
    __int64 unk08;
    if (callable) {
        movedPair = ((InvokeFn)(*(void***)callable)[2])((void*)callable, &s2, &self->inlineStorage, 0x60, 0);
        cleanupFlags = 2;
        unk08 = *movedPair;
    } else {
        s1.w1 = 0;
        movedPair = (__int64*)&s1;
        cleanupFlags = 4;
        unk08 = 0;
    }
    self->callable = unk08;
    self->destroyFn = movedPair[1];
    movedPair[0] = 0;
    movedPair[1] = 0;
    if (cleanupFlags & 4) {
        cleanupFlags &= ~4u;
        if (s1.w1)
            s1.w1(s1.w0);
    }
    if ((cleanupFlags & 2) && s2.w1)
        s2.w1(s2.w0);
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
    self->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Mods_ListCollectionResponse_bnet_HttpResponseInfo_vftable;
    *out = (__int64)self;
    out[1] = (__int64)bnet_DeleteObject_31df0;
    return out;
}
