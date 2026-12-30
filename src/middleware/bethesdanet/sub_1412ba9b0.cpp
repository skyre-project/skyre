// name: bnet::CallbackImpl_VerifiedCreator::CallbackImpl  // src: GUESS (confidence: medium) (Constructs CallbackImpl<1,VerifiedCreatorCheckResponse,HttpResponseInfo> (0x4C8 bytes) into a1 and returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs CallbackImpl<1,VerifiedCreatorCheckResponse,HttpResponseInfo> (0x4C8 bytes) into a1 and returns a1.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ba9b0_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ba9b0_p2 {
    unsigned char _pad_0[0x8];
    void* callable;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x68];
    long long unk78;  // 78
    unsigned char _pad_80[0x438];
    long long unk4B8;  // 4B8
};
static_assert(sizeof(Struct_1412ba9b0_p2) == 0x4C0, "Struct_1412ba9b0_p2 layout");
}

namespace {
// Struct_1412ba9b0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ba9b0_v4 {
    char* vtbl;                        // 00  src: GUESS (medium)
    long long callable;                    // 08  src: GUESS (medium)
    long long callableDeleter;                    // 10  src: GUESS (medium)
    unsigned char callableStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    unsigned char unk80;                // 80
    unsigned char _pad_81[0x7];
    long long unk88;                    // 88
    long long unk90;                    // 90
    unsigned char _pad_98[0x8];
    long long unkA0;                    // A0
    unsigned char unkA8;                // A8
    unsigned char _pad_A9[0x207];
    long long unk2B0;                   // 2B0
    unsigned char unk2B8;               // 2B8
    unsigned char _pad_2B9[0x1FF];
    long long unk4B8;                   // 4B8
    unsigned char unk4C0;               // 4C0
    unsigned char _pad_4C1[0x7];
};
static_assert(sizeof(Struct_1412ba9b0_v4) == 0x4C8, "Struct_1412ba9b0_v4 layout");
}

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141add9a8[];
extern "C" char DAT_141add9c8[];
extern "C" void* bnet_DeleteObject_baca0(void* p);  // 1412baca0

namespace {
struct Slot {
    long long p;
    void (*m)(long long);
};
}

extern "C" long long* sub_1412ba9b0(long long* out /* src: GUESS (medium) */, Struct_1412ba9b0_p2* source /* src: GUESS (medium) */) {
    Struct_1412ba9b0_v4* newCallback = (Struct_1412ba9b0_v4*)g_bnet_ModDetails_dtor_pItem(0x4C8);
    newCallback->vtbl = bnet_detail_CallbackImpl_1_bnet_Mods_VerifiedCreatorCheckResponse_bnet_HttpResponseInfo_vftable;

    Slot s12;
    Slot s10;
    long long* movedPair;
    unsigned int cleanupFlags;
    long long copy;

    void* unk08 = source->callable;
    if (unk08) {
        movedPair = (long long*)(*(void* (**)(void*, void*, void*, int, int))(*(char**)unk08 + 0x10))(
            unk08, &s12, &newCallback->callableStorage, 0x60, 0);
        cleanupFlags = 2;
        copy = *movedPair;
    } else {
        s10.m = 0;
        movedPair = (long long*)&s10;
        cleanupFlags = 4;
        copy = 0;
    }
    newCallback->callable = copy;
    newCallback->callableDeleter = movedPair[1];
    movedPair[0] = 0;
    movedPair[1] = 0;
    if (cleanupFlags & 4) {
        cleanupFlags &= ~4u;
        if (s10.m)
            s10.m(s10.p);
    }
    if ((cleanupFlags & 2) && s12.m)
        s12.m(s12.p);

    newCallback->unk78 = -1;
    newCallback->unk80 = 0;
    newCallback->unk88 = 0;
    newCallback->unk90 = -1;
    newCallback->unkA0 = 0;
    newCallback->unkA8 = 0;
    newCallback->unk2B0 = 0;
    newCallback->unk2B8 = 0;
    newCallback->unk4B8 = 0;
    newCallback->unk4C0 = 0;
    newCallback->unk78 = source->unk78;
    newCallback->unk4B8 = source->unk4B8;
    newCallback->vtbl = bnet_Callback_bnet_Mods_VerifiedCreatorCheckResponse_bnet_HttpResponseInfo_vftable;

    *(char**)out = (char*)newCallback;
    ((void**)out)[1] = (void*)bnet_DeleteObject_baca0;
    return out;
}
