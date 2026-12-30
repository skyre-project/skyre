// name: bnet::MakeCallbackImpl_141331670  // src: GUESS (confidence: medium) (allocates 0x4D0 bytes and makes a callback with a copy of the function)
// locals: src: GUESS (confidence: medium) (named from their use)
// bnet CallbackImpl<1,UniquePtr<ListBundlesResponse>,HttpResponseInfo> ctor: alloc 0x4D0, fill callback, out {obj, sub_141331db0}
#include "global_names.h"  // global names

namespace {
// Struct_141331670_rsi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141331670_rsi {
    long long callable;                    // 00  src: GUESS (medium)
    long long destroyFn;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141331670_rsi) == 0x10, "Struct_141331670_rsi layout");
}

namespace {
// Struct_141331670_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141331670_v4 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char callable[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
static_assert(sizeof(Struct_141331670_v4) == 0x4D0, "Struct_141331670_v4 layout");
}
namespace {
struct Tmp {
    long long val;
    void (*fn)(long long);
};
}

extern "C" void* (*DAT_143356368)(unsigned);
extern "C" char DAT_141aef678[];
extern "C" char DAT_141aef698[];
extern "C" void* bnet_DeleteObject_31db0(void* p);  // 141331db0

extern "C" long long* sub_141331670(long long* out /* src: GUESS (medium) */, long long* source /* src: GUESS (medium) */) {
    Struct_141331670_v4* newCallback = (Struct_141331670_v4*)g_bnet_ModDetails_dtor_pItem(0x4d0);
    newCallback->vtbl = bnet_ListBundlesResponse_bnet_HttpResponseInfo_vftable;
    Struct_141331670_rsi* rsi = (Struct_141331670_rsi*)&newCallback->callable;
    long long callable = source[1];
    Tmp t1;
    Tmp t2;
    long long* value;
    unsigned char cleanupFlags;
    long long unk00;
    if (callable) {
        value = (long long*)(*(void* (**)(void*, void*, void*, unsigned, unsigned))(*(char**)callable + 0x10))((void*)callable, &t2.val, &newCallback->inlineStorage, 0x60, 0);
        cleanupFlags = 2;
        unk00 = *value;
    } else {
        t1.fn = 0;
        value = &t1.val;
        cleanupFlags = 4;
        unk00 = 0;
    }
    rsi->callable = unk00;
    rsi->destroyFn = value[1];
    value[0] = 0;
    value[1] = 0;
    if (cleanupFlags & 4) {
        cleanupFlags &= ~4u;
        if (t1.fn)
            t1.fn(t1.val);
    }
    if ((cleanupFlags & 2) && t2.fn)
        t2.fn(t2.val);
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
    newCallback->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Mods_ListBundlesResponse_bnet_HttpResponseInfo_vftable;
    *out = (long long)newCallback;
    out[1] = (long long)(void*)bnet_DeleteObject_31db0;
    return out;
}
