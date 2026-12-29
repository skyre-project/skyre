// name: bnet::MakeCallbackImpl_1412a7650  // src: GUESS (confidence: medium) (allocates 0x4D0 bytes and makes a callback with a copy of the function)
// Constructs bnet CallbackImpl<1,UniquePtr<FixedVector<Legal::Document>>,HttpResponseInfo> (0x4D0 bytes) and returns it via a1.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412a7650_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a7650_self {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned char unk18[0x60];          // 18  src: SHAPE (embedded object: address only)
    long long unk78;                    // 78
    long long unk80;                    // 80
    long long unk88;                    // 88
    long long unk90;                    // 90
    long long unk98;                    // 98
    unsigned char _pad_A0[0x8];
    long long unkA8;                    // A8
    char unkB0;                         // B0
    unsigned char _pad_B1[0x207];
    long long unk2B8;                   // 2B8
    char unk2C0;                        // 2C0
    unsigned char _pad_2C1[0x1FF];
    long long unk4C0;                   // 4C0
    char unk4C8;                        // 4C8
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_1412a7650_self) == 0x4D0, "Struct_1412a7650_self layout");
}

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141ad80f8[];
extern "C" char DAT_141ad8118[];
extern "C" void* bnet_DeleteObject_a8ea0(void* p);  // 1412a8ea0

namespace {
struct Pair {
    long long val;
    void (*del)(long long);
};
struct Guard {
    ~Guard() {}
};
}

extern "C" long long* sub_1412a7650(long long* a1, unsigned long long* a2) {
    Pair p10 = {0, 0};
    Pair p12 = {0, 0};
    Guard g;
    unsigned char flags = 0;
    char* obj = (char*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    *(char**)obj = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_impl_FixedVector_bnet_Legal_Document_5_1_1_bnet_impl_StdAllocat;
    Struct_1412a7650_self* self = (Struct_1412a7650_self*)obj;
    long long* src;
    if (a2[1]) {
        src = (*(long long* (**)(void*, Pair*, char*, unsigned, unsigned, unsigned long long))(*(char**)a2[1] + 0x10))((void*)a2[1], &p12, (char*)&self->unk18, 0x60, 0, 0xFFFFFFFFFFFFFFFEull);
        flags = 2;
        self->unk08 = *src;
    } else {
        p10.del = 0;
        src = (long long*)&p10;
        flags = 4;
        self->unk08 = 0;
    }
    self->unk10 = src[1];
    src[0] = 0;
    src[1] = 0;
    if (flags & 4) {
        flags &= ~4u;
        if (p10.del) p10.del(p10.val);
    }
    if ((flags & 2) && p12.del) p12.del(p12.val);
    self->unk78 = -1;
    self->unk80 = 0;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unk98 = -1;
    self->unkA8 = 0;
    self->unkB0 = 0;
    self->unk2B8 = 0;
    self->unk2C0 = 0;
    self->unk4C0 = 0;
    self->unk4C8 = 0;
    self->unk78 = a2[0xF];
    self->unk4C0 = a2[0x98];
    *(char**)obj = bnet_Callback_bnet_UniquePtr_bnet_impl_FixedVector_bnet_Legal_Document_5_1_1_bnet_impl_StdAllocator_bnet_Legal;
    *a1 = (long long)obj;
    a1[1] = (long long)bnet_DeleteObject_a8ea0;
    return a1;
}
