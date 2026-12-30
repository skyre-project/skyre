// name: bnet::Callback::CopyToHeap_14129a9c0  // src: EXE (RTTI: vtable slot 3 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a bnet CallbackImpl<ReleaseNote,HttpResponseInfo> (0x4D0 bytes), moves source result, returns {obj, thunk}.
#include "types/Struct_14127e0a0.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14129a9c0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129a9c0_v4 {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long callable;                    // 08  src: GUESS (medium)
    long long callableDeleter;                    // 10  src: GUESS (medium)
    unsigned char callableStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
static_assert(sizeof(Struct_14129a9c0_v4) == 0x4D0, "Struct_14129a9c0_v4 layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ad4838[];
extern "C" char DAT_141ad4858[];
extern "C" void* bnet_DeleteObject_990d0(char* p);  // 1412990d0

namespace {
struct Hold {
    long long v;
    void (*fn)(long long);
};
}

extern "C" void** sub_14129a9c0(Struct_14127e0a0* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    Hold h10 = {0, 0};
    Hold h12 = {0, 0};
    unsigned char cleanupFlags;
    long long* movedPair;
    long long copy;
    try {
        Struct_14129a9c0_v4* newCallback = (Struct_14129a9c0_v4*)g_bnet_ModDetails_dtor_pItem(0x4d0);
        newCallback->vtbl = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Mods_ReleaseNote_bnet_HttpResponseInfo_vftable;
        char* unk08 = self->callable;
        if (unk08) {
            typedef void* (*Fn)(void*, Hold*, void*, unsigned int, int);
            movedPair = (long long*)(*(Fn*)(*(char**)unk08 + 0x10))(unk08, &h12, &newCallback->callableStorage, 0x60, 0);
            cleanupFlags = 4;
            copy = *movedPair;
        } else {
            h10.fn = 0;
            movedPair = (long long*)&h10;
            cleanupFlags = 8;
            copy = 0;
        }
        newCallback->callable = copy;
        newCallback->callableDeleter = movedPair[1];
        movedPair[0] = 0;
        movedPair[1] = 0;
        if (cleanupFlags & 8) {
            cleanupFlags &= ~8u;
            if (h10.fn) h10.fn(h10.v);
        }
        if ((cleanupFlags & 4) && h12.fn) h12.fn(h12.v);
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
        newCallback->unk78 = self->unk78;
        newCallback->unk4C0 = self->unk4C0;
        newCallback->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Mods_ReleaseNote_bnet_HttpResponseInfo_vftable;
        *out = newCallback;
        out[1] = (void*)bnet_DeleteObject_990d0;
    } catch (...) {
        throw;
    }
    return out;
}
