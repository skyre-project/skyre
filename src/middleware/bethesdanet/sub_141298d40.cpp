// name: bnet::MakeCallbackImpl_141298d40  // src: GUESS (confidence: medium) (allocates 0x4D0 bytes and makes a callback with a copy of the function)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and initialises a bnet CallbackImpl<1,...> (0x4D0 bytes), returns it via a1 with sub_1412990d0 as thunk.
#include "global_names.h"  // global names

namespace {
// Struct_141298d40_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141298d40_v4 {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long callable;                    // 08  src: GUESS (medium)
    long long destroyFn;                    // 10  src: GUESS (medium)
    unsigned char inlineStorage;                // 18  src: GUESS (medium)
    unsigned char _pad_19[0x5F];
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
static_assert(sizeof(Struct_141298d40_v4) == 0x4D0, "Struct_141298d40_v4 layout");
}
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141ad4838[];
extern "C" char DAT_141ad4858[];
extern "C" void* bnet_DeleteObject_990d0(char* p);  // 1412990d0

namespace {
struct Tmp {
    long long v10;
    void (*v11)(long long);
    long long v12;
    void (*v13)(long long);
    ~Tmp() {}
};
}

extern "C" long long* sub_141298d40(long long* out /* src: GUESS (medium) */, long long* source /* src: GUESS (medium) */) {
    Tmp t;
    Struct_141298d40_v4* newCallback = (Struct_141298d40_v4*)g_bnet_ModDetails_dtor_pItem(0x4d0);
    newCallback->vtbl = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Mods_ReleaseNote_bnet_HttpResponseInfo_vftable;
    long long callable = source[1];
    long long* movedPair;
    unsigned char cleanupFlags;
    long long unk08;
    if (callable) {
        movedPair = (long long*)(*(void* (**)(void*, void*, void*, unsigned, unsigned))(*(char**)callable + 0x10))((void*)callable, &t.v12, &newCallback->inlineStorage, 0x60, 0);
        cleanupFlags = 2;
        unk08 = *movedPair;
    } else {
        t.v11 = 0;
        movedPair = &t.v10;
        cleanupFlags = 4;
        unk08 = 0;
    }
    newCallback->callable = unk08;
    newCallback->destroyFn = movedPair[1];
    movedPair[0] = 0;
    movedPair[1] = 0;
    if ((cleanupFlags & 4) != 0) {
        cleanupFlags &= ~4;
        if (t.v11)
            t.v11(t.v10);
    }
    if ((cleanupFlags & 2) != 0 && t.v13)
        t.v13(t.v12);
    newCallback->unk78 = -1;
    newCallback->unk80 = 0;
    newCallback->unk88 = 0;
    newCallback->unk90 = 0;
    newCallback->unk98 = -1;
    newCallback->unkA8 = 0;
    newCallback->unkB0 = 0;
    newCallback->unk2B8 = 0;
    newCallback->unk2C0 = 0;
    newCallback->unk4C0 = 0;
    newCallback->unk4C8 = 0;
    newCallback->unk78 = source[0xF];
    newCallback->unk4C0 = source[0x98];
    newCallback->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Mods_ReleaseNote_bnet_HttpResponseInfo_vftable;
    *out = (long long)newCallback;
    out[1] = (long long)bnet_DeleteObject_990d0;
    return out;
}
