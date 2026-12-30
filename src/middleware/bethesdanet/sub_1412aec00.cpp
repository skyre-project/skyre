// name: bnet::Callback::CopyToHeap_1412aec00  // src: EXE (RTTI: vtable slot 3 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and initialises a CallbackImpl<1,ExternalAccountInfoResult> object; returns a2 filled with {obj, thunk}.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412aec00_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412aec00_v4 {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* callable;                        // 08  src: GUESS (medium)
    void* destroyFn;                        // 10  src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk78;                        // 78
    void* unk80;                        // 80
    void* unk88;                        // 88
    void* unk90;                        // 90
    void* unk98;                        // 98
    unsigned char _pad_A0[0x8];
    void* unkA8;                        // A8
    unsigned char unkB0;                // B0
    unsigned char _pad_B1[0x207];
    void* unk2B8;                       // 2B8
    unsigned char unk2C0;               // 2C0
    unsigned char _pad_2C1[0x1FF];
    void* unk4C0;                       // 4C0
    unsigned char unk4C8;               // 4C8
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_1412aec00_v4) == 0x4D0, "Struct_1412aec00_v4 layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ad7eb8[];
extern "C" char DAT_141ad7ed8[];
extern "C" void* bnet_DeleteObject_a8fe0(void* p);  // 1412a8fe0

namespace {
struct Slot {
    void* p;
    void* q;
};
typedef void* (*VCall5)(void*, void*, void*, int, int);
}

extern "C" void** sub_1412aec00(void** source /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    Slot s1;
    Slot s2;
    Struct_1412aec00_v4* newCallback = (Struct_1412aec00_v4*)(*g_bnet_ModDetails_dtor_pItem)(0x4d0);
    newCallback->vtbl = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Account_ExternalAccountInfoResult_bnet_HttpResponseInfo_vftable;
    void* callable = source[1];
    Slot* slot;
    unsigned char cleanupFlags;
    void* unk08;
    if (callable) {
        slot = (Slot*)((VCall5)(*(void***)callable)[2])(callable, &s2, &newCallback->inlineStorage, 0x60, 0);
        cleanupFlags = 4;
        unk08 = slot->p;
    } else {
        s1.q = 0;
        slot = &s1;
        cleanupFlags = 8;
        unk08 = 0;
    }
    newCallback->callable = unk08;
    newCallback->destroyFn = slot->q;
    slot->p = 0;
    slot->q = 0;
    if ((cleanupFlags & 8) != 0) {
        cleanupFlags &= ~8u;
        if (s1.q)
            ((void (*)(void*))s1.q)(s1.p);
    }
    if ((cleanupFlags & 4) != 0 && s2.q)
        ((void (*)(void*))s2.q)(s2.p);
    newCallback->unk78 = (void*)(intptr_t)-1;
    newCallback->unk80 = 0;
    newCallback->unk88 = 0;
    newCallback->unk90 = 0;
    newCallback->unk98 = (void*)(intptr_t)-1;
    newCallback->unkA8 = 0;
    newCallback->unkB0 = 0;
    newCallback->unk2B8 = 0;
    newCallback->unk2C0 = 0;
    newCallback->unk4C0 = 0;
    newCallback->unk4C8 = 0;
    newCallback->unk78 = source[0xf];
    newCallback->unk4C0 = source[0x98];
    newCallback->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Account_ExternalAccountInfoResult_bnet_HttpResponseInfo_vftable;
    *out = newCallback;
    out[1] = (void*)bnet_DeleteObject_a8fe0;
    return out;
}
