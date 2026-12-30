// name: bnet::MakeCallbackImpl_1412a7650  // src: GUESS (confidence: medium) (allocates 0x4D0 bytes and makes a callback with a copy of the function)
// Constructs bnet CallbackImpl<1,UniquePtr<FixedVector<Legal::Document>>,HttpResponseInfo> (0x4D0 bytes) and returns it via a1.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412a7650_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a7650_self {
    unsigned char _pad_0[0x8];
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_1412a7650(long long* out /* src: GUESS (medium) */, unsigned long long* source /* src: GUESS (medium) */) {
    Pair emptyPair = {0, 0};
    Pair tempPair = {0, 0};
    Guard g;
    unsigned char flags = 0;
    char* obj = (char*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    *(char**)obj = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_impl_FixedVector_bnet_Legal_Document_5_1_1_bnet_impl_StdAllocat;
    Struct_1412a7650_self* self = (Struct_1412a7650_self*)obj;
    long long* src;
    if (source[1]) {
        src = (*(long long* (**)(void*, Pair*, char*, unsigned, unsigned, unsigned long long))(*(char**)source[1] + 0x10))((void*)source[1], &tempPair, (char*)&self->inlineStorage, 0x60, 0, 0xFFFFFFFFFFFFFFFEull);
        flags = 2;
        self->callable = *src;
    } else {
        emptyPair.del = 0;
        src = (long long*)&emptyPair;
        flags = 4;
        self->callable = 0;
    }
    self->destroyFn = src[1];
    src[0] = 0;
    src[1] = 0;
    if (flags & 4) {
        flags &= ~4u;
        if (emptyPair.del) emptyPair.del(emptyPair.val);
    }
    if ((flags & 2) && tempPair.del) tempPair.del(tempPair.val);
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
    self->unk78 = source[0xF];
    self->unk4C0 = source[0x98];
    *(char**)obj = bnet_Callback_bnet_UniquePtr_bnet_impl_FixedVector_bnet_Legal_Document_5_1_1_bnet_impl_StdAllocator_bnet_Legal;
    *out = (long long)obj;
    out[1] = (long long)bnet_DeleteObject_a8ea0;
    return out;
}
