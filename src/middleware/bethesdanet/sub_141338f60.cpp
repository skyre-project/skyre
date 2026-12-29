// name: bnet::Callback::CopyToHeap_141338f60  // src: EXE (RTTI: vtable slot 3 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs bnet CallbackImpl<1,UniquePtr<Bundle>,HttpResponseInfo> (0x4D0 bytes) into *a2 with sub_141331d30 as thunk.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141338f60_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141338f60_obj {
    char* unk00;                        // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned char unk18[0x60];          // 18  src: SHAPE (embedded object: address only)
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
static_assert(sizeof(Struct_141338f60_obj) == 0x4D0, "Struct_141338f60_obj layout");
}

extern "C" char DAT_141aef858[];
extern "C" char DAT_141aef878[];
extern "C" void* bnet_DeleteObject_31d30(void* p);  // 141331d30
extern "C" void* (*DAT_143356368)(unsigned int);

namespace {
struct Pair {
    long long a;
    void (*fn)(long long);
};
}

extern "C" long long* sub_141338f60(long long* a1, long long* a2) {
    Struct_141338f60_obj* obj = (Struct_141338f60_obj*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    obj->unk00 = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Mods_Bundle_bnet_HttpResponseInfo_vftable;
    Pair p1;
    Pair p2;
    long long* movedPair;
    unsigned char cleanupFlags;
    long long unk08;
    if (a1[1]) {
        char* self = (char*)a1[1];
        movedPair = (long long*)(*(void* (**)(void*, void*, void*, unsigned int, unsigned int))(*(char**)self + 0x10))(
            self, &p2, &obj->unk18, 0x60u, 0u);
        cleanupFlags = 4;
        unk08 = *movedPair;
    } else {
        p1.fn = nullptr;
        movedPair = (long long*)&p1;
        cleanupFlags = 8;
        unk08 = 0;
    }
    obj->unk08 = unk08;
    obj->unk10 = movedPair[1];
    movedPair[0] = 0;
    movedPair[1] = 0;
    if ((cleanupFlags & 8) != 0) {
        cleanupFlags &= ~8u;
        if (p1.fn)
            p1.fn(p1.a);
    }
    if ((cleanupFlags & 4) != 0 && p2.fn)
        p2.fn(p2.a);
    obj->unk78 = -1;
    obj->unk80 = 0;
    obj->unk88 = 0;
    obj->unk90 = 0;
    obj->unk98 = -1;
    obj->unkA8 = 0;
    obj->unkB0 = 0;
    obj->unk2B8 = 0;
    obj->unk2C0 = 0;
    obj->unk4C0 = 0;
    obj->unk4C8 = 0;
    obj->unk78 = a1[0xF];
    obj->unk4C0 = a1[0x98];
    obj->unk00 = bnet_Callback_bnet_UniquePtr_bnet_Mods_Bundle_bnet_HttpResponseInfo_vftable;
    *(char**)a2 = (char*)obj;
    a2[1] = (long long)bnet_DeleteObject_31d30;
    return a2;
}
