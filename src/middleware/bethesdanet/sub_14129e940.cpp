// name: bnet::Callback::CopyToHeap_14129e940  // src: EXE (RTTI: vtable slot 3 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and initialises a CallbackImpl<1,UniquePtr<GetCuratedListResponse>,HttpResponseInfo> (0x4D0 bytes), moves a1's state into it, and returns a2 holding {obj, sub_14129d590}.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14129e940_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129e940_v4 {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* callable;                        // 08  src: GUESS (medium)
    void* destroyFn;                        // 10  src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    void* unk80;                        // 80
    void* unk88;                        // 88
    void* unk90;                        // 90
    long long unk98;                    // 98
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
static_assert(sizeof(Struct_14129e940_v4) == 0x4D0, "Struct_14129e940_v4 layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ad5738[];
extern "C" char DAT_141ad5758[];
extern "C" void* bnet_DeleteObject_9d590(void* holder);  // 14129d590

extern "C" void** sub_14129e940(void** source /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    Struct_14129e940_v4* newCallback = (Struct_14129e940_v4*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    newCallback->vtbl = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Mods_GetCuratedListResponse_bnet_HttpResponseInfo_vftable;
    void* callable = source[1];
    void* movedCallable[2];
    void* saved[2];
    void** movedPair;
    void* unk08;
    unsigned char cleanupFlags;
    if (callable) {
        movedPair = (void**)(*(void* (**)(void*, void*, void*, int, int, unsigned long long))(*(char**)callable + 0x10))(
            callable, saved, &newCallback->inlineStorage, 0x60, 0, 0xFFFFFFFFFFFFFFFEull);
        cleanupFlags = 4;
        unk08 = *movedPair;
    } else {
        movedCallable[1] = nullptr;
        movedPair = movedCallable;
        cleanupFlags = 8;
        unk08 = 0;
    }
    newCallback->callable = unk08;
    newCallback->destroyFn = movedPair[1];
    movedPair[0] = 0;
    movedPair[1] = 0;
    if ((cleanupFlags & 8) != 0) {
        cleanupFlags &= ~8u;
        if (movedCallable[1])
            ((void (*)(void*))movedCallable[1])(movedCallable[0]);
    }
    if ((cleanupFlags & 4) != 0 && saved[1])
        ((void (*)(void*))saved[1])(saved[0]);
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
    *(void**)&newCallback->unk78 = source[0xF];
    newCallback->unk4C0 = source[0x98];
    newCallback->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Mods_GetCuratedListResponse_bnet_HttpResponseInfo_vftable;
    *out = newCallback;
    out[1] = (void*)bnet_DeleteObject_9d590;
    return out;
}
