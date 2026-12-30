// name: bnet::Callback::CopyToHeap_14129eab0  // src: EXE (RTTI: vtable slot 3 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and initialises a bnet CallbackImpl (0x4D0 bytes) and writes {obj, sub_14129d5d0} into a2.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14129eab0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129eab0_v4 {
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
static_assert(sizeof(Struct_14129eab0_v4) == 0x4D0, "Struct_14129eab0_v4 layout");
}

extern "C" char DAT_141ad5680[];
extern "C" char DAT_141ad56a0[];
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_DeleteObject_9d5d0(void* p);  // 14129d5d0

namespace {
struct Tmp {
    long long a;
    void (*f)(long long);
};
}

extern "C" long long* sub_14129eab0(long long* source /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    Tmp t1;
    Tmp t2;
    Struct_14129eab0_v4* newCallback = (Struct_14129eab0_v4*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    newCallback->vtbl = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Mods_SearchCuratedListsResponse_bnet_HttpResponseInfo_vftable;
    long long* movedPair;
    long long unk08;
    int cleanupFlags;
    void* callable = (void*)source[1];
    if (callable) {
        movedPair = (long long*)(*(void* (**)(void*, void*, void*, int, int))(*(char**)callable + 0x10))(
            callable, &t2, &newCallback->inlineStorage, 0x60, 0);
        cleanupFlags = 4;
        unk08 = *movedPair;
    } else {
        t1.f = nullptr;
        movedPair = (long long*)&t1;
        cleanupFlags = 8;
        unk08 = 0;
    }
    newCallback->callable = unk08;
    newCallback->destroyFn = movedPair[1];
    movedPair[0] = 0;
    movedPair[1] = 0;
    if ((cleanupFlags & 8) != 0) {
        cleanupFlags &= ~8;
        if (t1.f)
            t1.f(t1.a);
    }
    if ((cleanupFlags & 4) != 0 && t2.f)
        t2.f(t2.a);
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
    newCallback->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Mods_SearchCuratedListsResponse_bnet_HttpResponseInfo_vftable;
    *out = (long long)newCallback;
    out[1] = (long long)&bnet_DeleteObject_9d5d0;
    return out;
}
