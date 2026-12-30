// name: bnet::MakeVerifiedCreatorCallback  // src: GUESS (confidence: medium) (allocates and constructs a CallbackImpl<1,VerifiedCreatorCheckResponse,HttpResponseInfo> object, wiring fields from a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412bb630: allocates and constructs a CallbackImpl<1,VerifiedCreatorCheckResponse,HttpResponseInfo> object, wiring fields from a1.
#include "global_names.h"  // global names

namespace {
// Struct_1412bb630_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bb630_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long callable;           // 08  src: GUESS (medium)
    unsigned long long destroyFn;           // 10  src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk78;           // 78
    unsigned char unk80;                // 80
    unsigned char _pad_81[0x7];
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned char _pad_98[0x8];
    unsigned long long unkA0;           // A0
    unsigned char unkA8;                // A8
    unsigned char _pad_A9[0x207];
    unsigned long long unk2B0;          // 2B0
    unsigned char unk2B8;               // 2B8
    unsigned char _pad_2B9[0x1FF];
    unsigned long long unk4B8;          // 4B8
    unsigned char unk4C0;               // 4C0
    unsigned char _pad_4C1[0x7];
};
static_assert(sizeof(Struct_1412bb630_self) == 0x4C8, "Struct_1412bb630_self layout");
}
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141add9a8[];
extern "C" char DAT_141add9c8[];

namespace {
struct Slot {
    unsigned long long a;
    void (*fn)(unsigned long long);
};
struct Tmp {
    Slot s1;
    Slot s2;
    int v5;
    ~Tmp() {
        if ((v5 & 2) != 0) {
            v5 &= ~2;
            if (s1.fn)
                s1.fn(s1.a);
        }
        if ((v5 & 1) != 0 && s2.fn)
            s2.fn(s2.a);
    }
};
}

extern "C" void* sub_1412bb630(unsigned long long* source /* src: GUESS (medium) */) {
    Struct_1412bb630_self* self = (Struct_1412bb630_self*)g_bnet_ModDetails_dtor_pItem(0x4C8);
    self->vtbl = bnet_detail_CallbackImpl_1_bnet_Mods_VerifiedCreatorCheckResponse_bnet_HttpResponseInfo_vftable;
    {
        Tmp t;
        unsigned long long* copiedOwner;
        unsigned long long unk08;
        void* obj = (void*)source[1];
        if (obj) {
            copiedOwner = (unsigned long long*)(*(void* (**)(void*, void*, void*, unsigned long long))(*(char**)obj + 0x10))(
                obj, &t.s2.a, &self->inlineStorage, 0x60);
            t.v5 = 1;
            unk08 = *copiedOwner;
        } else {
            t.s1.fn = 0;
            copiedOwner = &t.s1.a;
            t.v5 = 2;
            unk08 = 0;
        }
        self->callable = unk08;
        self->destroyFn = copiedOwner[1];
        copiedOwner[0] = 0;
        copiedOwner[1] = 0;
    }
    self->unk78 = 0xFFFFFFFFFFFFFFFFULL;
    self->unk80 = 0;
    self->unk88 = 0;
    self->unk90 = 0xFFFFFFFFFFFFFFFFULL;
    self->unkA0 = 0;
    self->unkA8 = 0;
    self->unk2B0 = 0;
    self->unk2B8 = 0;
    self->unk4B8 = 0;
    self->unk4C0 = 0;
    self->unk78 = source[0xF];
    self->unk4B8 = source[0x97];
    self->vtbl = bnet_Callback_bnet_Mods_VerifiedCreatorCheckResponse_bnet_HttpResponseInfo_vftable;
    return self;
}
