// name: bnet::Callback::CopyToHeap_1412a2870  // src: EXE (RTTI: vtable slot 3 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_1412a0270.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412a2870_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412a2870_v4 {
    unsigned char _pad_0[0x18];
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    long long unk80;                    // 80
    long long unk88;                    // 88
    long long unk90;                    // 90
    long long unk98;                    // 98
    unsigned char _pad_A0[0x8];
    long long unkA8;  // A8
    unsigned char _pad_B0[0x208];
    long long unk2B8;  // 2B8
    unsigned char _pad_2C0[0x200];
    long long unk4C0;  // 4C0
};
static_assert(sizeof(Struct_1412a2870_v4) == 0x4C8, "Struct_1412a2870_v4 layout");
}

namespace {
// Struct_1412a2870_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a2870_a1 {
    unsigned char _pad_0[0x8];
    void* callable;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x68];
    void* unk78;  // 78
    unsigned char _pad_80[0x440];
    void* unk4C0;  // 4C0
};
static_assert(sizeof(Struct_1412a2870_a1) == 0x4C8, "Struct_1412a2870_a1 layout");
}
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141ad6270[];
extern "C" char DAT_141ad6290[];
extern "C" void* bnet_DeleteObject_a05c0(void* holder);  // 1412a05c0
namespace {
struct Cb {
    void* obj;
    void (*fn)(void*);
};
struct Cleanup {
    unsigned* flags;
    Cb* a;
    Cb* b;
    ~Cleanup() {
        if (*flags & 8) {
            *flags &= ~8u;
            if (a->fn) a->fn(a->obj);
        }
        if ((*flags & 4) && b->fn) b->fn(b->obj);
    }
};
}
extern "C" void** sub_1412a2870(Struct_1412a2870_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    Struct_1412a0270* newCallback = (Struct_1412a0270*)g_bnet_ModDetails_dtor_pItem(0x4d0);
    newCallback->unk00 = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Wallet_PurchasePreviewResult_bnet_HttpResponseInfo_vftable;
    void* unk08 = self->callable;
    Cb t1;
    Cb t2;
    unsigned edi;
    void** movedPair;
    void* copy;
    if (unk08) {
        movedPair = (void**)(*(void* (**)(void*, void*, void*, unsigned, int))(*(char**)unk08 + 0x10))(unk08, &t2, ((Struct_1412a2870_v4*)newCallback)->inlineStorage, 0x60, 0);
        edi = 4;
        copy = *movedPair;
    } else {
        t1.fn = 0;
        movedPair = (void**)&t1;
        edi = 8;
        copy = 0;
    }
    newCallback->callable = copy;
    newCallback->callableDeleter = movedPair[1];
    movedPair[0] = 0;
    movedPair[1] = 0;
    {
        Cleanup g = {&edi, &t1, &t2};
    }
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
    *(void**)&newCallback->unk78 = self->unk78;
    *(void**)&newCallback->unk4C0 = self->unk4C0;
    newCallback->unk00 = bnet_Callback_bnet_UniquePtr_bnet_Wallet_PurchasePreviewResult_bnet_HttpResponseInfo_vftable;
    out[0] = newCallback;
    out[1] = (void*)bnet_DeleteObject_a05c0;
    return out;
}
