// name: bnet::Callback::MakeImpl  // src: GUESS (confidence: low) (slot 0x3 of vtbl_141ad8048 (RTTI ?$CallbackImpl@$00V?$UniquePtr@VLinkingResult@Account@bnet@@@bnet@@VHttpResponseInfo@2@@detail@bnet); builds a 0x4D0 CallbackImpl and returns {cb, invoker})
// locals: src: GUESS (confidence: medium) (named from their use)
// bnet::Callback<UniquePtr<LinkingResult>,HttpResponseInfo> factory: builds CallbackImpl (0x4D0) and returns {cb, invoker} in a2
#include "global_names.h"  // global names

namespace {
// Struct_1412aed70_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412aed70_v4 {
    unsigned char _pad_0[0x18];
    unsigned char callableBuffer[0x98];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkB0[0x210];         // B0  src: SHAPE (embedded object: address only)
    unsigned char unk2C0[0x208];        // 2C0  src: SHAPE (embedded object: address only)
    unsigned char unk4C8[0x8];          // 4C8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412aed70_v4) == 0x4D0, "Struct_1412aed70_v4 layout");
}
struct Pair8 {
    long long a;
    void (*f)(long long);
};
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ad8048[];
extern "C" char DAT_141ad8068[];
extern "C" void* bnet_DeleteObject_a9020(void* p);  // 1412a9020

extern "C" long long* sub_1412aed70(long long* source /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    Pair8 t1;
    Pair8 t2;
    long long* movedPair;
    unsigned char cleanupFlags;
    long long saved;
    Struct_1412aed70_v4* newCallback = (Struct_1412aed70_v4*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    *(long long*)newCallback = (long long)bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Account_LinkingResult_bnet_HttpResponseInfo_vftable;
    long long* callable = (long long*)source[1];
    if (callable) {
        typedef long long* (*Fn)(void*, void*, void*, unsigned int, unsigned int);
        movedPair = (*(Fn*)(*(char**)callable + 0x10))(callable, &t2, &newCallback->callableBuffer, 0x60, 0);
        cleanupFlags = 4;
        saved = *movedPair;
    } else {
        t1.f = 0;
        movedPair = (long long*)&t1;
        cleanupFlags = 8;
        saved = 0;
    }
    ((long long*)newCallback)[1] = saved;
    ((long long*)newCallback)[2] = movedPair[1];
    *movedPair = 0;
    movedPair[1] = 0;
    if (cleanupFlags & 8) {
        cleanupFlags &= ~8u;
        if (t1.f) t1.f(t1.a);
    }
    if ((cleanupFlags & 4) && t2.f) t2.f(t2.a);
    ((long long*)newCallback)[0xF] = -1;
    ((long long*)newCallback)[0x10] = 0;
    ((long long*)newCallback)[0x11] = 0;
    ((long long*)newCallback)[0x12] = 0;
    ((long long*)newCallback)[0x13] = -1;
    ((long long*)newCallback)[0x15] = 0;
    *(unsigned char*)&newCallback->unkB0 = 0;
    ((long long*)newCallback)[0x57] = 0;
    *(unsigned char*)&newCallback->unk2C0 = 0;
    ((long long*)newCallback)[0x98] = 0;
    *(unsigned char*)&newCallback->unk4C8 = 0;
    ((long long*)newCallback)[0xF] = source[0xF];
    ((long long*)newCallback)[0x98] = source[0x98];
    *(long long*)newCallback = (long long)bnet_Callback_bnet_UniquePtr_bnet_Account_LinkingResult_bnet_HttpResponseInfo_vftable;
    out[0] = (long long)newCallback;
    out[1] = (long long)bnet_DeleteObject_a9020;
    return out;
}
