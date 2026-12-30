// name: bnet::Callback::CopyToHeap_1412836a0  // src: EXE (RTTI: vtable slot 3 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and initializes a bnet CallbackImpl<1,UniquePtr<DownloadData>,HttpResponseInfo> (0x4D0 bytes), returns a2 holding {obj, thunk}.
#include "global_names.h"  // global names

namespace {
// Struct_1412836a0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412836a0_v4 {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* callable;                        // 08  src: GUESS (medium)
    void* destroyFn;                        // 10  src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned char _pad_A0[0x8];
    unsigned long long unkA8;           // A8
    unsigned char unkB0;                // B0
    unsigned char _pad_B1[0x207];
    unsigned long long unk2B8;          // 2B8
    unsigned char unk2C0;               // 2C0
    unsigned char _pad_2C1[0x1FF];
    unsigned long long unk4C0;          // 4C0
    unsigned char unk4C8;               // 4C8
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_1412836a0_v4) == 0x4D0, "Struct_1412836a0_v4 layout");
}
extern "C" void* (*DAT_143356368)(unsigned);
extern "C" char DAT_141ad1698[];
extern "C" char DAT_141ad16b8[];
extern "C" void* bnet_DeleteObject_7f100(void* p);  // 14127f100

extern "C" void** sub_1412836a0(void** source /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    Struct_1412836a0_v4* newCallback = (Struct_1412836a0_v4*)g_bnet_ModDetails_dtor_pItem(0x4d0);
    newCallback->vtbl = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_TitleStorage_DownloadData_bnet_HttpResponseInfo_vftable;
    void* callable = source[1];
    void* b1[2];
    void* b2[2];
    void** curB1;
    void* unk08;
    unsigned char cleanupFlags;
    if (callable) {
        curB1 = (void**)(*(void* (**)(void*, void*, void*, unsigned, int))(*(char**)callable + 0x10))(callable, b2, &newCallback->inlineStorage, 0x60, 0);
        cleanupFlags = 4;
        unk08 = *curB1;
    } else {
        b1[1] = nullptr;
        curB1 = b1;
        cleanupFlags = 8;
        unk08 = nullptr;
    }
    newCallback->callable = unk08;
    newCallback->destroyFn = curB1[1];
    curB1[0] = nullptr;
    curB1[1] = nullptr;
    if ((cleanupFlags & 8) != 0) {
        cleanupFlags &= ~8u;
        if (b1[1]) ((void (*)(void*))b1[1])(b1[0]);
    }
    if ((cleanupFlags & 4) != 0 && b2[1]) ((void (*)(void*))b2[1])(b2[0]);
    newCallback->unk78 = 0xFFFFFFFFFFFFFFFFull;
    newCallback->unk80 = 0;
    newCallback->unk88 = 0;
    newCallback->unk90 = 0;
    newCallback->unk98 = 0xFFFFFFFFFFFFFFFFull;
    newCallback->unkA8 = 0;
    newCallback->unkB0 = 0;
    newCallback->unk2B8 = 0;
    newCallback->unk2C0 = 0;
    newCallback->unk4C0 = 0;
    newCallback->unk4C8 = 0;
    *(void**)&newCallback->unk78 = source[0xF];
    *(void**)&newCallback->unk4C0 = source[0x98];
    newCallback->vtbl = bnet_Callback_bnet_UniquePtr_bnet_TitleStorage_DownloadData_bnet_HttpResponseInfo_vftable;
    *out = newCallback;
    out[1] = (void*)bnet_DeleteObject_7f100;
    return out;
}
