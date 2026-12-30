// name: bnet::Callback::CopyToHeap_1412bc6d0  // src: EXE (RTTI: vtable slot 3 of bnet::Callback<>)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
// Builds bnet VerifiedCreatorCheckResponse CallbackImpl (0x4C8 bytes), moves source pair, returns {obj, invoker} via a2.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412bc6d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bc6d0_obj {
    char* vtbl;                        // 00  src: GUESS (medium)
    long long callable;                    // 08  src: GUESS (medium)
    long long destroyFn;                    // 10  src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
static_assert(sizeof(Struct_1412bc6d0_obj) == 0x4C8, "Struct_1412bc6d0_obj layout");
}

namespace {
struct Pair {
    long long a;
    void (*f)(long long);
};
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141add9a8[];
extern "C" char DAT_141add9c8[];
extern "C" void* bnet_DeleteObject_baca0(void* p);  // 1412baca0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_1412bc6d0(long long* source /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    Struct_1412bc6d0_obj* obj = (Struct_1412bc6d0_obj*)g_bnet_ModDetails_dtor_pItem(0x4C8);
    obj->vtbl = bnet_detail_CallbackImpl_1_bnet_Mods_VerifiedCreatorCheckResponse_bnet_HttpResponseInfo_vftable;
    long long* movedPair;
    unsigned char cleanupFlags;
    long long unk08;
    Pair tempPair;
    Pair emptyPair;
    long long callable = source[1];
    if (callable) {
        movedPair = (long long*)(*(void* (**)(void*, void*, void*, unsigned, int))(*(char**)callable + 0x10))(
            (void*)callable, &tempPair, &obj->inlineStorage, 0x60u, 0);
        cleanupFlags = 4;
        unk08 = *movedPair;
    } else {
        emptyPair.f = 0;
        movedPair = (long long*)&emptyPair;
        cleanupFlags = 8;
        unk08 = 0;
    }
    obj->callable = unk08;
    obj->destroyFn = movedPair[1];
    movedPair[0] = 0;
    movedPair[1] = 0;
    if (cleanupFlags & 8) {
        cleanupFlags &= ~8u;
        if (emptyPair.f) emptyPair.f(emptyPair.a);
    }
    if ((cleanupFlags & 4) && tempPair.f) tempPair.f(tempPair.a);
    obj->unk78 = -1;
    obj->unk80 = 0;
    obj->unk88 = 0;
    obj->unk90 = -1;
    obj->unkA0 = 0;
    obj->unkA8 = 0;
    obj->unk2B0 = 0;
    obj->unk2B8 = 0;
    obj->unk4B8 = 0;
    obj->unk4C0 = 0;
    _ReadWriteBarrier();
    obj->unk78 = source[0xF];
    obj->unk4B8 = source[0x97];
    obj->vtbl = bnet_Callback_bnet_Mods_VerifiedCreatorCheckResponse_bnet_HttpResponseInfo_vftable;
    *(char**)out = (char*)obj;
    ((void**)out)[1] = (void*)&bnet_DeleteObject_baca0;
    return out;
}
