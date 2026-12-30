// name: bnet::Callback::CopyToHeap_1412ae7c0  // src: EXE (RTTI: vtable slot 3 of bnet::Callback<bnet::UniquePtr<std::vector<> >,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs a bnet Callback<UniquePtr<vector<Entitlements::Item>>,HttpResponseInfo> object and returns it through a2.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ae7c0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ae7c0_v4 {
    char* unk00;                        // 00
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
static_assert(sizeof(Struct_1412ae7c0_v4) == 0x4D0, "Struct_1412ae7c0_v4 layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ad82f0[];
extern "C" char DAT_141ad8310[];
extern "C" void* bnet_DeleteObject_a8f20(void* p);  // 1412a8f20

namespace {
struct Slot {
    long long val;
    void (*fn)(long long);
};
}

extern "C" long long* sub_1412ae7c0(long long* source /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    Struct_1412ae7c0_v4* newCallback = (Struct_1412ae7c0_v4*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    newCallback->unk00 = bnet_detail_CallbackImpl_1_bnet_UniquePtr_std_vector_bnet_Entitlements_Item_bnet_impl_StdAllocator_bnet_Entitl;
    long long callable = source[1];
    Slot slot;
    Slot copySlot;
    long long* movedPair;
    unsigned char cleanupFlags;
    long long unk08;
    if (callable) {
        movedPair = (long long*)(*(long long (**)(long long, long long*, long long, int, int, unsigned long long))(*(long long*)callable + 0x10))(
            callable, (long long*)&copySlot, (long long)&newCallback->inlineStorage, 0x60, 0, 0xFFFFFFFFFFFFFFFEull);
        cleanupFlags = 4;
        unk08 = *movedPair;
    } else {
        slot.fn = 0;
        movedPair = (long long*)&slot;
        cleanupFlags = 8;
        unk08 = 0;
    }
    newCallback->callable = unk08;
    newCallback->destroyFn = movedPair[1];
    movedPair[0] = 0;
    movedPair[1] = 0;
    if (cleanupFlags & 8) {
        cleanupFlags &= ~8u;
        if (slot.fn)
            slot.fn(slot.val);
    }
    if ((cleanupFlags & 4) && copySlot.fn)
        copySlot.fn(copySlot.val);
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
    newCallback->unk00 = bnet_Callback_bnet_UniquePtr_std_vector_bnet_Entitlements_Item_bnet_impl_StdAllocator_bnet_Entitlements_Item_b;
    *(char**)out = (char*)newCallback;
    out[1] = (long long)bnet_DeleteObject_a8f20;
    return out;
}
