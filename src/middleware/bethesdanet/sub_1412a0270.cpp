// name: bnet::MakeCallbackImpl_1412a0270  // src: GUESS (confidence: medium) (allocates 0x4D0 bytes and makes a callback with a copy of the function)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and initializes a bnet CallbackImpl<1,UniquePtr<PurchaseResult>,HttpResponseInfo> (0x4D0 bytes); returns {obj, thunk}.
#include "types/Struct_1412a0270.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412a0270_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412a0270_v4 {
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
static_assert(sizeof(Struct_1412a0270_v4) == 0x4C8, "Struct_1412a0270_v4 layout");
}

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141ad61c8[];
extern "C" char DAT_141ad61e8[];
extern "C" void bnet_DeleteObject_a0600(void* p);  // 1412a0600

namespace {
struct Pair {
    void* a;
    void* b;
};

struct Cleanup {
    Pair* s1;
    Pair* s2;
    unsigned char flags;
    ~Cleanup() {
        if (flags & 4) {
            flags &= ~4u;
            if (s1->b) ((void (*)(void*))s1->b)(s1->a);
        }
        if ((flags & 2) && s2->b) ((void (*)(void*))s2->b)(s2->a);
    }
};
}

extern "C" void** sub_1412a0270(void** out /* src: GUESS (medium) */, void** source /* src: GUESS (medium) */) {
    Pair s1;
    Pair s2;
    Struct_1412a0270* newCallback = (Struct_1412a0270*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    newCallback->unk00 = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Wallet_PurchaseResult_bnet_HttpResponseInfo_vftable;
    void* callable = source[1];
    Pair* pair;
    unsigned char cleanupFlags;
    void* unk08;
    if (callable) {
        pair = (Pair*)(*(void* (**)(void*, Pair*, void*, unsigned int, int))(*(char**)callable + 0x10))(callable, &s2, ((Struct_1412a0270_v4*)newCallback)->inlineStorage, 0x60, 0);
        cleanupFlags = 2;
        unk08 = pair->a;
    } else {
        s1.b = nullptr;
        pair = &s1;
        cleanupFlags = 4;
        unk08 = nullptr;
    }
    {
        Cleanup g = {&s1, &s2, cleanupFlags};
        newCallback->callable = unk08;
        newCallback->callableDeleter = pair->b;
        pair->a = nullptr;
        pair->b = nullptr;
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
    *(void**)&newCallback->unk78 = source[0xF];
    *(void**)&newCallback->unk4C0 = source[0x98];
    newCallback->unk00 = bnet_Callback_bnet_UniquePtr_bnet_Wallet_PurchaseResult_bnet_HttpResponseInfo_vftable;
    out[0] = newCallback;
    out[1] = (void*)bnet_DeleteObject_a0600;
    return out;
}
