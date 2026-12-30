// name: bnet::MakeTextCallback  // src: GUESS (confidence: medium) (bnet::CallbackImpl<HttpResponseInfo> ctor; allocates 0xCE0, fills fields, returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412cf840: bnet::CallbackImpl<HttpResponseInfo> ctor; allocates 0xCE0, fills fields, returns a1.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412cf840_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cf840_v4 {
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
    unsigned char _pad_A1[0x7FF];
    long long unk8A0;                   // 8A0
    long long unk8A8;                   // 8A8
    unsigned char _pad_8B0[0x8];
    long long unk8B8;                   // 8B8
    unsigned char unk8C0;               // 8C0
    unsigned char _pad_8C1[0x207];
    long long unkAC8;                   // AC8
    unsigned char unkAD0;               // AD0
    unsigned char _pad_AD1[0x1FF];
    long long unkCD0;                   // CD0
    unsigned char unkCD8;               // CD8
    unsigned char _pad_CD9[0x7];
};
static_assert(sizeof(Struct_1412cf840_v4) == 0xCE0, "Struct_1412cf840_v4 layout");
}

extern "C" void* bnet_DeleteObject_d0580(void* p);  // 1412d0580
extern "C" char DAT_141ae1758[];
extern "C" char DAT_141ae1778[];
extern "C" void* (*DAT_143356368)(unsigned long);

namespace {
struct Pair {
    __int64 val;
    void(__fastcall* fn)(__int64);
};
}

extern "C" __int64* sub_1412cf840(__int64* dest /* src: GUESS (medium) */, __int64* source /* src: GUESS (medium) */) {
    Struct_1412cf840_v4* newCallback = (Struct_1412cf840_v4*)g_bnet_ModDetails_dtor_pItem(0xCE0);
    newCallback->vtbl = bnet_detail_CallbackImpl_1_bnet_impl_FixedString_2048_1_1_bnet_impl_StdAllocator_char_bnet_HttpResponseInfo_vf;
    Pair tmp;
    Pair loc;
    unsigned char cleanupFlags;
    Pair* pair;
    __int64 value;
    void* callable = (void*)source[1];
    if (callable) {
        pair = (Pair*)(*(__int64* (**)(void*, void*, void*, int, int))(*(char**)callable + 0x10))(
            callable, &tmp, &newCallback->callableStorage, 0x60, 0);
        cleanupFlags = 2;
        value = pair->val;
    } else {
        loc.fn = nullptr;
        pair = &loc;
        cleanupFlags = 4;
        value = 0;
    }
    newCallback->callable = value;
    newCallback->callableDeleter = (__int64)pair->fn;
    pair->val = 0;
    pair->fn = nullptr;
    if (cleanupFlags & 4) {
        cleanupFlags &= ~4u;
        if (loc.fn) loc.fn(loc.val);
    }
    if ((cleanupFlags & 2) && tmp.fn) tmp.fn(tmp.val);
    newCallback->unk78 = -1;
    newCallback->unk80 = 0;
    newCallback->unk88 = 0;
    newCallback->unk90 = 0;
    newCallback->unk98 = 0;
    newCallback->unkA0 = 0;
    newCallback->unk88 = newCallback->unk80;
    newCallback->unk8A0 = 0;
    newCallback->unk8A8 = -1;
    newCallback->unk8B8 = 0;
    newCallback->unk8C0 = 0;
    newCallback->unkAC8 = 0;
    newCallback->unkAD0 = 0;
    newCallback->unkCD0 = 0;
    newCallback->unkCD8 = 0;
    newCallback->unk78 = source[0xF];
    newCallback->unkCD0 = source[0x19A];
    newCallback->vtbl = bnet_Callback_bnet_impl_FixedString_2048_1_1_bnet_impl_StdAllocator_char_bnet_HttpResponseInfo_vftable;
    *dest = (__int64)newCallback;
    dest[1] = (__int64)bnet_DeleteObject_d0580;
    return dest;
}
