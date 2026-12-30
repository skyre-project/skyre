// name: bnet::Callback::CopyToHeap_141338f60  // src: EXE (RTTI: vtable slot 3 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs bnet CallbackImpl<1,UniquePtr<Bundle>,HttpResponseInfo> (0x4D0 bytes) into *a2 with sub_141331d30 as thunk.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141338f60_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141338f60_obj {
    char* vtbl;                        // 00  src: GUESS (medium)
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_141338f60(long long* source /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    Struct_141338f60_obj* obj = (Struct_141338f60_obj*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    obj->vtbl = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Mods_Bundle_bnet_HttpResponseInfo_vftable;
    Pair defaultPair;
    Pair callPair;
    long long* movedPair;
    unsigned char cleanupFlags;
    long long unk08;
    if (source[1]) {
        char* self = (char*)source[1];
        movedPair = (long long*)(*(void* (**)(void*, void*, void*, unsigned int, unsigned int))(*(char**)self + 0x10))(
            self, &callPair, &obj->inlineStorage, 0x60u, 0u);
        cleanupFlags = 4;
        unk08 = *movedPair;
    } else {
        defaultPair.fn = nullptr;
        movedPair = (long long*)&defaultPair;
        cleanupFlags = 8;
        unk08 = 0;
    }
    obj->callable = unk08;
    obj->destroyFn = movedPair[1];
    movedPair[0] = 0;
    movedPair[1] = 0;
    if ((cleanupFlags & 8) != 0) {
        cleanupFlags &= ~8u;
        if (defaultPair.fn)
            defaultPair.fn(defaultPair.a);
    }
    if ((cleanupFlags & 4) != 0 && callPair.fn)
        callPair.fn(callPair.a);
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
    obj->unk78 = source[0xF];
    obj->unk4C0 = source[0x98];
    obj->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Mods_Bundle_bnet_HttpResponseInfo_vftable;
    *(char**)out = (char*)obj;
    out[1] = (long long)bnet_DeleteObject_31d30;
    return out;
}
