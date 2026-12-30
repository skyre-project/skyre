// name: bnet::Callback::CopyToHeap_1412ce150  // src: EXE (RTTI: vtable slot 3 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and initialises a ListCategoriesResponse CallbackImpl (0x4D0 bytes), moves the source callback, returns the result pair.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ce150_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ce150_p {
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
static_assert(sizeof(Struct_1412ce150_p) == 0x4D0, "Struct_1412ce150_p layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ae0ce8[];
extern "C" char DAT_141ae0d08[];
extern "C" void* bnet_DeleteObject_cd390(void* self);  // 1412cd390

namespace {
struct Pr {
    long long a;
    void (*fn)(long long);
};
}

extern "C" long long* sub_1412ce150(long long* source /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    Struct_1412ce150_p* p = (Struct_1412ce150_p*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    p->vtbl = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Mods_ListCategoriesResponse_bnet_HttpResponseInfo_vftable;
    long long callable = source[1];
    long long* movedPair;
    unsigned int cleanupFlags;
    long long unk08;
    Pr t1;
    Pr t2;
    if (callable) {
        movedPair = (long long*)(*(void* (**)(void*, void*, void*, unsigned int, int))(*(char**)callable + 0x10))((void*)callable, &t2, &p->inlineStorage, 0x60, 0);
        cleanupFlags = 4;
        unk08 = *movedPair;
    } else {
        t1.fn = nullptr;
        movedPair = (long long*)&t1;
        cleanupFlags = 8;
        unk08 = 0;
    }
    p->callable = unk08;
    p->destroyFn = movedPair[1];
    movedPair[0] = 0;
    movedPair[1] = 0;
    if ((cleanupFlags & 8) != 0) {
        cleanupFlags &= 0xfffffff7u;
        if (t1.fn)
            t1.fn(t1.a);
    }
    if ((cleanupFlags & 4) != 0 && t2.fn)
        t2.fn(t2.a);
    p->unk78 = -1;
    p->unk80 = 0;
    p->unk88 = 0;
    p->unk90 = 0;
    p->unk98 = -1;
    p->unkA8 = 0;
    p->unkB0 = 0;
    p->unk2B8 = 0;
    p->unk2C0 = 0;
    p->unk4C0 = 0;
    p->unk4C8 = 0;
    p->unk78 = source[0xF];
    p->unk4C0 = source[0x98];
    p->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Mods_ListCategoriesResponse_bnet_HttpResponseInfo_vftable;
    *out = (long long)p;
    out[1] = (long long)bnet_DeleteObject_cd390;
    return out;
}
