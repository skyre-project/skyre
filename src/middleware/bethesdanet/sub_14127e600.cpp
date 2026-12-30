// name: bnet::MakeCallbackImpl_14127e600  // src: GUESS (confidence: medium) (allocates 0x4D0 bytes and makes a callback with a copy of the function)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and initializes a bnet CallbackImpl<ListContentResponse> object (0x4D0 bytes), returns {obj, sub_14127f180} in a1.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14127e600_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127e600_v4 {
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
static_assert(sizeof(Struct_14127e600_v4) == 0x4D0, "Struct_14127e600_v4 layout");
}

extern "C" char DAT_141ad18a8[];
extern "C" char DAT_141ad18c8[];
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_DeleteObject_7f180(void* p);  // 14127f180

extern "C" long long* sub_14127e600(long long* outSlot /* src: GUESS (medium) */, long long* source /* src: GUESS (medium) */) {
    long long movedCallable[2];
    long long saved[2];
    long long* movedPair;
    unsigned char cleanupFlags;
    long long unk08;
    Struct_14127e600_v4* newCallback = (Struct_14127e600_v4*)g_bnet_ModDetails_dtor_pItem(0x4d0);
    newCallback->vtbl = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Mods_ListContentResponse_bnet_HttpResponseInfo_vftable;
    long long callable = source[1];
    if (callable) {
        movedPair = (long long*)(*(void* (**)(void*, void*, void*, unsigned int, int))(*(char**)callable + 0x10))((void*)callable, saved, &newCallback->inlineStorage, 0x60, 0);
        cleanupFlags = 2;
        unk08 = *movedPair;
    } else {
        movedCallable[1] = 0;
        movedPair = movedCallable;
        cleanupFlags = 4;
        unk08 = 0;
    }
    newCallback->callable = unk08;
    newCallback->destroyFn = movedPair[1];
    movedPair[0] = 0;
    movedPair[1] = 0;
    if ((cleanupFlags & 4) != 0) {
        cleanupFlags &= ~4u;
        if (movedCallable[1])
            ((void (*)(long long))movedCallable[1])(movedCallable[0]);
    }
    if ((cleanupFlags & 2) != 0 && saved[1])
        ((void (*)(long long))saved[1])(saved[0]);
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
    newCallback->unk78 = source[0xF];
    newCallback->unk4C0 = source[0x98];
    newCallback->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Mods_ListContentResponse_bnet_HttpResponseInfo_vftable;
    *outSlot = (long long)newCallback;
    outSlot[1] = (long long)bnet_DeleteObject_7f180;
    return outSlot;
}
