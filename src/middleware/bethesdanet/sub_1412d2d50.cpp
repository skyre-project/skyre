// name: bnet::Callback::CopyToHeap_1412d2d50  // src: EXE (RTTI: vtable slot 3 of bnet::Callback<std::shared_ptr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a CallbackImpl<1,shared_ptr<ChunkUploadedResult>,HttpResponseInfo> (0x4D0 bytes), moves source result into it, returns *a2 = obj, a2[1] = sub_1412d0600.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412d2d50_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d2d50_v4 {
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
static_assert(sizeof(Struct_1412d2d50_v4) == 0x4D0, "Struct_1412d2d50_v4 layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ae16b8[];
extern "C" char DAT_141ae16d8[];
extern "C" void* bnet_DeleteObject_d0600(void* p);  // 1412d0600

namespace {
struct Slot {
    long long a;
    void (*d)(long long);
};
}

extern "C" long long* sub_1412d2d50(long long* source /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    Struct_1412d2d50_v4* newCallback = (Struct_1412d2d50_v4*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    newCallback->vtbl = bnet_detail_CallbackImpl_1_std_shared_ptr_bnet_ChunkUploadedResult_bnet_HttpResponseInfo_vftable;
    void** slot8 = (void**)&newCallback->callable;
    char* callable = (char*)source[1];
    Slot s10;
    Slot s12;
    Slot* slot;
    unsigned char cleanupFlags;
    long long unk08;
    if (callable) {
        slot = (Slot*)(*(void* (**)(void*, void*, void*, int, int))(*(char**)callable + 0x10))(
            callable, &s12, &newCallback->inlineStorage, 0x60, 0);
        cleanupFlags = 4;
        unk08 = slot->a;
    } else {
        s10.d = nullptr;
        slot = &s10;
        cleanupFlags = 8;
        unk08 = 0;
    }
    newCallback->callable = unk08;
    newCallback->destroyFn = ((long long*)slot)[1];
    ((long long*)slot)[0] = 0;
    ((long long*)slot)[1] = 0;
    if ((cleanupFlags & 8) != 0) {
        cleanupFlags &= ~8u;
        if (s10.d) s10.d(s10.a);
    }
    if ((cleanupFlags & 4) != 0 && s12.d) s12.d(s12.a);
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
    newCallback->vtbl = bnet_Callback_std_shared_ptr_bnet_ChunkUploadedResult_bnet_HttpResponseInfo_vftable;
    *out = (long long)newCallback;
    out[1] = (long long)(void*)bnet_DeleteObject_d0600;
    return out;
}
