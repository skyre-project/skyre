// name: bnet::detail::CallbackImpl<1,EventResponse,HttpResponseInfo>::CallbackImpl  // src: EXE (RTTI ?$CallbackImpl@$00VEventResponse@Telemetry@bnet@@VHttpResponseInfo@3@@detail@bnet; stores vtbl_141addbd8 as its own vptr)
// locals: src: GUESS (confidence: medium) (named from their use)
// bnet::detail::CallbackImpl<1,EventResponse,HttpResponseInfo> ctor (sub_1412f52b0)
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1412f52b0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f52b0_v4 {
    long long callable;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char callableStorage[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f52b0_v4) == 0x18, "Struct_1412f52b0_v4 layout");
}

namespace {
// Struct_1412f52b0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is CallbackImpl, field names from there)
struct Struct_1412f52b0_a1 {
    void* __vftable;                        // 00
    unsigned char callable[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    long long unk80;                    // 80
    long long unk88;                    // 88
    long long unk90;                    // 90
    long long unk98;                    // 98
    unsigned char unkA0;                // A0
    unsigned char _pad_A1[0x1F7];
    long long unk298;                   // 298
    long long unk2A0;                   // 2A0
    unsigned char _pad_2A8[0x8];
    long long unk2B0;                   // 2B0
    unsigned char unk2B8;               // 2B8
    unsigned char _pad_2B9[0x207];
    long long unk4C0;                   // 4C0
    unsigned char unk4C8;               // 4C8
    unsigned char _pad_4C9[0x1FF];
    long long unk6C8;                   // 6C8
    unsigned char unk6D0;               // 6D0
    unsigned char _pad_6D1[0x7];
};
static_assert(sizeof(Struct_1412f52b0_a1) == 0x6D8, "Struct_1412f52b0_a1 layout");
}
extern "C" char DAT_141addbd8[];
extern "C" char DAT_141addbf8[];

namespace {
struct Holder {
    __int64 d;
    void (*f)(__int64);
    // swapfixA: no destructor -- retail releases explicitly (below) and nothing at scope exit; the old RAII
    // dtor released both holders a second time (and h1 uninitialised on the a2[1]!=0 path).
};
}

extern "C" __int64 sub_1412f52b0(Struct_1412f52b0_a1* self /* src: GUESS (medium) */, __int64* source /* src: GUESS (medium) */) {
    self->__vftable = bnet_detail_CallbackImpl_1_bnet_Telemetry_EventResponse_bnet_HttpResponseInfo_vftable;
    Struct_1412f52b0_v4* unk08 = (Struct_1412f52b0_v4*)&self->callable;
    __int64* movedPair;
    unsigned char cleanupFlags;
    __int64 unk00;
    Holder h1;
    Holder h2;
    __int64 callable = source[1];
    if (callable) {
        movedPair = (__int64*)(*(__int64 (**)(__int64, void*, void*, unsigned int))(*(char**)callable + 0x10))(
            callable, &h2, &unk08->callableStorage, 0x60);
        cleanupFlags = 1;
        unk00 = *movedPair;
    } else {
        h1.f = 0;
        movedPair = (__int64*)&h1;
        cleanupFlags = 2;
        unk00 = 0;
    }
    unk08->callable = unk00;
    *((__int64*)unk08 + 1) = movedPair[1];
    movedPair[0] = 0;
    movedPair[1] = 0;
    if (cleanupFlags & 2) {
        cleanupFlags &= ~2u;
        if (h1.f) h1.f(h1.d);
    }
    if ((cleanupFlags & 1) && h2.f) h2.f(h2.d);
    self->unk78 = -1;
    self->unk80 = 0;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unk98 = 0;
    self->unkA0 = 0;
    self->unk88 = self->unk80;
    self->unk298 = 0;
    self->unk2A0 = -1;
    self->unk2B0 = 0;
    self->unk2B8 = 0;
    self->unk4C0 = 0;
    self->unk4C8 = 0;
    self->unk6C8 = 0;
    self->unk6D0 = 0;
    self->unk78 = source[0xF];
    self->unk6C8 = source[0xD9];
    self->__vftable = bnet_Callback_bnet_Telemetry_EventResponse_bnet_HttpResponseInfo_vftable;
    return (__int64)self;
}
