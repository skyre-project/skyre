// name: bnet::MakeCallbackImpl_1413313c0  // src: GUESS (confidence: medium) (allocates 0x4D0 bytes and makes a callback with a copy of the function)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a bnet CallbackImpl<1,UniquePtr<Catalog::Item>,HttpResponseInfo> (0x4D0 bytes), copies a2 fields in, returns a1 = {obj, sub_141331d70}.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413313c0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413313c0_obj {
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
static_assert(sizeof(Struct_1413313c0_obj) == 0x4D0, "Struct_1413313c0_obj layout");
}

extern "C" char DAT_141aef770[];
extern "C" char DAT_141aef790[];
extern "C" void* bnet_DeleteObject_31d70(void* p);  // 141331d70
extern "C" void* (*DAT_143356368)(unsigned int);

struct PairTmp {
    __int64 a;
    __int64 b;
};
typedef PairTmp* (*ProduceFn)(void*, PairTmp*, void*, unsigned int, int);

extern "C" __int64* sub_1413313c0(__int64* out /* src: GUESS (medium) */, __int64* source /* src: GUESS (medium) */) {
    PairTmp tA;
    PairTmp tB;
    unsigned int cleanupFlags;
    __int64 unk08;
    PairTmp* pairTmp;
    Struct_1413313c0_obj* obj;
    __int64 callable;

    tA.a = 0;
    tA.b = 0;
    tB.a = 0;
    tB.b = 0;
    obj = (Struct_1413313c0_obj*)g_bnet_ModDetails_dtor_pItem(0x4d0);
    obj->vtbl = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Catalog_Item_bnet_HttpResponseInfo_vftable;
    callable = source[1];
    if (callable) {
        pairTmp = ((ProduceFn)(*(void**)(*(char**)callable + 0x10)))((void*)callable, &tB, &obj->inlineStorage, 0x60, 0);
        cleanupFlags = 2;
        unk08 = pairTmp->a;
    } else {
        tA.b = 0;
        pairTmp = &tA;
        cleanupFlags = 4;
        unk08 = 0;
    }
    obj->callable = unk08;
    obj->destroyFn = pairTmp->b;
    pairTmp->a = 0;
    pairTmp->b = 0;
    if ((cleanupFlags & 4) != 0) {
        cleanupFlags &= ~4u;
        if (tA.b)
            ((void (*)(__int64))tA.b)(tA.a);
    }
    if ((cleanupFlags & 2) != 0 && tB.b)
        ((void (*)(__int64))tB.b)(tB.a);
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
    obj->unk78 = source[0xf];
    obj->unk4C0 = source[0x98];
    obj->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Catalog_Item_bnet_HttpResponseInfo_vftable;
    *out = (__int64)obj;
    out[1] = (__int64)(void*)bnet_DeleteObject_31d70;
    return out;
}
