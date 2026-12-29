// name: bnet::Callback::CopyToHeap_14128c1b0  // src: EXE (RTTI: vtable slot 3 of bnet::Callback<bnet::Telemetry::EventResponse,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14128c1b0: bnet CallbackImpl<1,EventResponse,HttpResponseInfo> allocating ctor; returns obj via a2.
#include "global_names.h"  // global names

namespace {
// Struct_14128c1b0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14128c1b0_v4 {
    void* unk00;                        // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned char unk18[0x60];          // 18  src: SHAPE (embedded object: address only)
    long long unk78;                    // 78
    long long unk80;                    // 80
    long long unk88;                    // 88
    long long unk90;                    // 90
    long long unk98;                    // 98
    unsigned char unkA0;                // A0
    unsigned char _pad_A1[0x1F7];
    long long unk298;                   // 298
    long long unk2A0;                   // 2A0
    unsigned char _pad_2A8[0x8];
    long long unk2B0;                   // 2B0
    unsigned char unk2B8;               // 2B8
    unsigned char _pad_2B9[0x207];
    long long unk4C0;                   // 4C0
    unsigned char unk4C8;               // 4C8
    unsigned char _pad_4C9[0x1FF];
    long long unk6C8;                   // 6C8
    unsigned char unk6D0;               // 6D0
    unsigned char _pad_6D1[0x7];
};
static_assert(sizeof(Struct_14128c1b0_v4) == 0x6D8, "Struct_14128c1b0_v4 layout");
}
struct Pair {
    long long a;
    long long b;
};

extern "C" char DAT_141addbd8[];
extern "C" char DAT_141addbf8[];
extern "C" void* bnet_DeleteObject_8ae50(void* p);  // 14128ae50
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" long long* sub_14128c1b0(long long* a1, long long* out /* src: GUESS (medium) */) {
    Struct_14128c1b0_v4* newCallback = (Struct_14128c1b0_v4*)g_bnet_ModDetails_dtor_pItem(0x6d8);
    newCallback->unk00 = bnet_detail_CallbackImpl_1_bnet_Telemetry_EventResponse_bnet_HttpResponseInfo_vftable;
    Pair* pair;
    unsigned char cleanupFlags;
    long long unk08;
    Pair p1 = {0, 0};
    Pair p2 = {0, 0};
    if (a1[1]) {
        void* r = (*(void* (**)(void*, void*, void*, int, int))(*(char**)a1[1] + 0x10))((void*)a1[1], &p2, &newCallback->unk18, 0x60, 0);
        pair = (Pair*)r;
        cleanupFlags = 4;
        unk08 = pair->a;
    } else {
        p1.b = 0;
        pair = &p1;
        cleanupFlags = 8;
        unk08 = 0;
    }
    newCallback->unk08 = unk08;
    newCallback->unk10 = pair->b;
    pair->a = 0;
    pair->b = 0;
    if ((cleanupFlags & 8) != 0) {
        cleanupFlags &= ~8u;
        if (p1.b)
            ((void (*)(long long))p1.b)(p1.a);
    }
    if ((cleanupFlags & 4) != 0 && p2.b)
        ((void (*)(long long))p2.b)(p2.a);
    newCallback->unk78 = -1;
    newCallback->unk80 = 0;
    newCallback->unk88 = 0;
    newCallback->unk90 = 0;
    newCallback->unk98 = 0;
    newCallback->unkA0 = 0;
    newCallback->unk88 = newCallback->unk80;
    newCallback->unk298 = 0;
    newCallback->unk2A0 = -1;
    newCallback->unk2B0 = 0;
    newCallback->unk2B8 = 0;
    newCallback->unk4C0 = 0;
    newCallback->unk4C8 = 0;
    newCallback->unk6C8 = 0;
    newCallback->unk6D0 = 0;
    newCallback->unk78 = a1[0xF];
    newCallback->unk6C8 = a1[0xD9];
    newCallback->unk00 = bnet_Callback_bnet_Telemetry_EventResponse_bnet_HttpResponseInfo_vftable;
    *out = (long long)newCallback;
    out[1] = (long long)bnet_DeleteObject_8ae50;
    return out;
}
