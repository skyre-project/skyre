// name: bnet::MakeEventCallback_14128ac00  // src: GUESS (confidence: medium) (construct bnet CallbackImpl<1,EventResponse,HttpResponseInfo> (0x6D8 bytes), return a1 = {impl, bnet::DeleteObject_14128ae50})
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14128ac00: construct bnet CallbackImpl<1,EventResponse,HttpResponseInfo> (0x6D8 bytes), return a1 = {impl, sub_14128ae50}
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14128ac00_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14128ac00_b {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long callable;                    // 08  src: GUESS (medium)
    long long callableDeleter;                    // 10  src: GUESS (medium)
    unsigned char callableStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
static_assert(sizeof(Struct_14128ac00_b) == 0x6D8, "Struct_14128ac00_b layout");
}
namespace {
struct Fn {
    long long data;
    void (*fn)(long long);
};
struct EhHold {
    void* p;
    ~EhHold() {}
};
}
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141addbd8[];
extern "C" char DAT_141addbf8[];
extern "C" void* bnet_DeleteObject_8ae50(void* p);  // 14128ae50

extern "C" long long* sub_14128ac00(long long* dest /* src: GUESS (medium) */, long long* source /* src: GUESS (medium) */) {
    EhHold guard;
    Fn t1;
    Fn t2;
    Struct_14128ac00_b* b = (Struct_14128ac00_b*)g_bnet_ModDetails_dtor_pItem(0x6D8);
    b->vtbl = bnet_detail_CallbackImpl_1_bnet_Telemetry_EventResponse_bnet_HttpResponseInfo_vftable;
    long long* movedPair;
    long long unk08;
    unsigned char cleanupFlags;
    long long rc = source[1];
    if (rc) {
        movedPair = (long long*)(*(void* (**)(void*, void*, void*, int, int))(*(char**)rc + 0x10))((void*)rc, &t2, &b->callableStorage, 0x60, 0);
        cleanupFlags = 2;
        unk08 = *movedPair;
    } else {
        t1.fn = 0;
        movedPair = (long long*)&t1;
        cleanupFlags = 4;
        unk08 = 0;
    }
    b->callable = unk08;
    b->callableDeleter = movedPair[1];
    movedPair[0] = 0;
    movedPair[1] = 0;
    if ((cleanupFlags & 4) != 0) {
        cleanupFlags &= ~4u;
        if (t1.fn) t1.fn(t1.data);
    }
    if ((cleanupFlags & 2) != 0 && t2.fn) t2.fn(t2.data);
    b->unk78 = -1;
    b->unk80 = 0;
    b->unk88 = 0;
    b->unk90 = 0;
    b->unk98 = 0;
    b->unkA0 = 0;
    b->unk88 = b->unk80;
    b->unk298 = 0;
    b->unk2A0 = -1;
    b->unk2B0 = 0;
    b->unk2B8 = 0;
    b->unk4C0 = 0;
    b->unk4C8 = 0;
    b->unk6C8 = 0;
    b->unk6D0 = 0;
    b->unk78 = source[0xF];
    b->unk6C8 = source[0xD9];
    b->vtbl = bnet_Callback_bnet_Telemetry_EventResponse_bnet_HttpResponseInfo_vftable;
    *dest = (long long)b;
    dest[1] = (long long)bnet_DeleteObject_8ae50;
    return dest;
}
