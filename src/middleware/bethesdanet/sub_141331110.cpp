// name: bnet::MakeCallbackImpl_141331110  // src: GUESS (confidence: medium) (allocates 0x4D0 bytes and makes a callback with a copy of the function)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs bnet CallbackImpl<1,UniquePtr<Bundle>,HttpResponseInfo> (0x4D0 bytes) and fills the out-pair.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141331110_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141331110_v4 {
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
static_assert(sizeof(Struct_141331110_v4) == 0x4D0, "Struct_141331110_v4 layout");
}

extern "C" char DAT_141aef858[];
extern "C" char DAT_141aef878[];
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void* bnet_DeleteObject_31d30(void* p);  // 141331d30

namespace {
struct Tmp {
    long long v;
    void (*fn)(long long);
};
}

extern "C" long long* sub_141331110(long long* out /* src: GUESS (medium) */, unsigned long long* source /* src: GUESS (medium) */) {
    Struct_141331110_v4* newCallback = (Struct_141331110_v4*)g_bnet_ModDetails_dtor_pItem(0x4d0);
    newCallback->vtbl = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Mods_Bundle_bnet_HttpResponseInfo_vftable;
    unsigned long long callable = source[1];
    Tmp t10;
    Tmp t12;
    Tmp* movedPair;
    char cleanupFlags;
    long long unk08;
    if (callable) {
        long long* r = (*(long long* (**)(void*, Tmp*, void*, int, int))(*(char**)callable + 0x10))((void*)callable, &t12, &newCallback->inlineStorage, 0x60, 0);
        movedPair = (Tmp*)r;
        cleanupFlags = 2;
        unk08 = *r;
    } else {
        t10.fn = 0;
        movedPair = &t10;
        cleanupFlags = 4;
        unk08 = 0;
    }
    newCallback->callable = unk08;
    newCallback->destroyFn = ((long long*)movedPair)[1];
    ((long long*)movedPair)[0] = 0;
    ((long long*)movedPair)[1] = 0;
    if (cleanupFlags & 4) {
        cleanupFlags &= ~4;
        if (t10.fn)
            t10.fn(t10.v);
    }
    if ((cleanupFlags & 2) && t12.fn)
        t12.fn(t12.v);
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
    newCallback->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Mods_Bundle_bnet_HttpResponseInfo_vftable;
    *(char**)out = (char*)newCallback;
    out[1] = (long long)(void*)bnet_DeleteObject_31d30;
    return out;
}
