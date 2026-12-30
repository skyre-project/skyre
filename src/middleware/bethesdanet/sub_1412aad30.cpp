// name: bnet::Callback::CopyToHeap_Direct_1412aad30  // src: GUESS (confidence: medium) (allocates 0x4D0 bytes and makes a callback with a copy of the function and an empty answer)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates a 0x4D0-byte CallbackImpl<1,UniquePtr<ExternalAccountInfoResult>,HttpResponseInfo>, moves a pending result into it, and zeroes its fields.
#include "global_names.h"  // global names

namespace {
// Struct_1412aad30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412aad30_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long callable;                    // 08  src: GUESS (medium)
    unsigned char destroyFn[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    long long unk80;                    // 80
    long long unk88;                    // 88
    long long unk90;                    // 90
    long long unk98;                    // 98
    unsigned char _pad_A0[0x8];
    long long unkA8;  // A8
    unsigned char _pad_B0[0x208];
    long long unk2B8;  // 2B8
    unsigned char _pad_2C0[0x200];
    long long unk4C0;  // 4C0
};
static_assert(sizeof(Struct_1412aad30_self) == 0x4C8, "Struct_1412aad30_self layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ad7eb8[];
extern "C" char DAT_141ad7ed8[];

namespace {
typedef void (*SlotDeleter)(long long);
struct Slot {
    long long a;
    SlotDeleter d;
};
struct Guard {
    Slot s0;
    Slot s1;
    unsigned char v5;
    ~Guard() {
        if ((v5 & 2) != 0) {
            v5 &= ~2u;
            if (s0.d)
                s0.d(s0.a);
        }
        if ((v5 & 1) != 0 && s1.d)
            s1.d(s1.a);
    }
};
}

extern "C" void* sub_1412aad30(long long* source /* src: GUESS (medium) */) {
    Struct_1412aad30_self* self = (Struct_1412aad30_self*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    self->vtbl = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Account_ExternalAccountInfoResult_bnet_HttpResponseInfo_vftable;
    {
        Guard g;
        Slot* slot;
        long long callable = source[1];
        if (callable) {
            slot = (Slot*)(*(void* (**)(void*, Slot*, void*, int))(*(char**)callable + 0x10))((void*)callable, &g.s1, &self->inlineStorage, 0x60);
            g.v5 = 1;
        } else {
            g.s0.d = 0;
            slot = &g.s0;
            g.v5 = 2;
        }
        self->callable = slot->a;
        *(SlotDeleter*)&self->destroyFn = slot->d;
        slot->a = 0;
        slot->d = 0;
    }
    self->unk78 = -1;
    self->unk80 = 0;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unk98 = -1;
    self->unkA8 = 0;
    ((unsigned char*)self)[0xB0] = 0;
    self->unk2B8 = 0;
    ((unsigned char*)self)[0x2C0] = 0;
    self->unk4C0 = 0;
    ((unsigned char*)self)[0x4C8] = 0;
    self->unk78 = source[0xF];
    self->unk4C0 = source[0x98];
    self->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Account_ExternalAccountInfoResult_bnet_HttpResponseInfo_vftable;
    return self;
}
