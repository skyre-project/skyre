// name: bnet::Callback::CopyToHeap_1412a29e0  // src: EXE (RTTI: vtable slot 3 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// Allocates and initialises a bnet CallbackImpl<1,UniquePtr<PurchaseResult>,HttpResponseInfo> object; writes {obj, sub_1412a0600} to a2.
#include "global_names.h"  // global names

namespace {
// Struct_1412a29e0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a29e0_o {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned char unk18[0x98];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unkB0;                // B0
    unsigned char _pad_B1[0x20F];
    unsigned char unk2C0;  // 2C0
    unsigned char _pad_2C1[0x207];
    unsigned char unk4C8;  // 4C8
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_1412a29e0_o) == 0x4D0, "Struct_1412a29e0_o layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ad61c8[];
extern "C" char DAT_141ad61e8[];
extern "C" void bnet_DeleteObject_a0600(void* p);  // 1412a0600

namespace {
struct Pair {
    long long a;
    long long b;
};
}

extern "C" long long* sub_1412a29e0(long long* a1, long long* a2) {
    Pair s1;
    Pair s2;
    unsigned char v7;
    Pair* v6;
    long long v8;
    long long* obj = (long long*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    obj[0] = (long long)bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Wallet_PurchaseResult_bnet_HttpResponseInfo_vftable;
    Struct_1412a29e0_o* o = (Struct_1412a29e0_o*)obj;
    if (a1[1]) {
        Pair* r = (Pair*)(*(void* (**)(void*, void*, void*, unsigned int, int, unsigned long long))(*(char**)a1[1] + 0x10))((void*)a1[1], &s2, &o->unk18, 0x60, 0, 0xFFFFFFFFFFFFFFFEull);
        v6 = r;
        v7 = 4;
        v8 = r->a;
    } else {
        s1.b = 0;
        v6 = &s1;
        v7 = 8;
        v8 = 0;
    }
    o->unk08 = v8;
    o->unk10 = v6->b;
    v6->a = 0;
    v6->b = 0;
    if (v7 & 8) {
        v7 &= ~8u;
        if (s1.b)
            ((void (*)(long long))s1.b)(s1.a);
    }
    if ((v7 & 4) && s2.b)
        ((void (*)(long long))s2.b)(s2.a);
    long long* ql = (long long*)o;
    ql[0xF] = -1;
    ql[0x10] = 0;
    ql[0x11] = 0;
    ql[0x12] = 0;
    ql[0x13] = -1;
    ql[0x15] = 0;
    o->unkB0 = 0;
    ql[0x57] = 0;
    o->unk2C0 = 0;
    ql[0x98] = 0;
    o->unk4C8 = 0;
    ql[0xF] = a1[0xF];
    ql[0x98] = a1[0x98];
    obj[0] = (long long)bnet_Callback_bnet_UniquePtr_bnet_Wallet_PurchaseResult_bnet_HttpResponseInfo_vftable;
    a2[0] = (long long)obj;
    a2[1] = (long long)bnet_DeleteObject_a0600;
    return a2;
}
