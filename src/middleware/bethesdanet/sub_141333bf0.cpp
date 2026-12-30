// name: bnet::Callback::CopyToHeap_Direct_141333bf0  // src: GUESS (confidence: medium) (allocates 0x4D0 bytes and makes a callback with a copy of the function and an empty answer)
// locals: src: GUESS (confidence: medium) (named from their use)
// CallbackImpl<1,UniquePtr<ListBundlesResponse>,HttpResponseInfo> ctor (sub_141333bf0)
#include "types/Struct_1412a0270.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141333bf0_v2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141333bf0_v2 {
    unsigned char _pad_0[0x18];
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
static_assert(sizeof(Struct_141333bf0_v2) == 0x4C8, "Struct_141333bf0_v2 layout");
}
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141aef678[];
extern "C" char DAT_141aef698[];
namespace {
struct Pair {
    void* a;
    void (*f)(void*);
};
struct Tmp {
    Pair t1;
    Pair t2;
    unsigned flags;
    ~Tmp() {
        if (flags & 2) {
            flags &= ~2u;
            if (t1.f) t1.f(t1.a);
        }
        if ((flags & 1) && t2.f) t2.f(t2.a);
    }
};
}
extern "C" void* sub_141333bf0(void** source /* src: GUESS (medium) */) {
    Struct_1412a0270* result = (Struct_1412a0270*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    result->unk00 = bnet_ListBundlesResponse_bnet_HttpResponseInfo_vftable;
    {
        Tmp g;
        g.flags = 0;
        void** copiedOwner;
        void* unk08;
        void* obj = source[1];
        if (obj) {
            copiedOwner = (void**)(*(void* (**)(void*, void*, void*, int))(*(char**)obj + 0x10))(obj, &g.t2, ((Struct_141333bf0_v2*)result)->inlineStorage, 0x60);
            g.flags = 1;
            unk08 = *copiedOwner;
        } else {
            g.t1.f = 0;
            copiedOwner = (void**)&g.t1;
            g.flags = 2;
            unk08 = 0;
        }
        result->callable = unk08;
        result->callableDeleter = copiedOwner[1];
        copiedOwner[0] = 0;
        copiedOwner[1] = 0;
    }
    result->unk78 = -1;
    result->unk80 = 0;
    result->unk88 = 0;
    result->unk90 = 0;
    result->unk98 = -1;
    result->unkA8 = 0;
    result->unkB0 = 0;
    result->unk2B8 = 0;
    result->unk2C0 = 0;
    result->unk4C0 = 0;
    result->unk4C8 = 0;
    *(void**)&result->unk78 = source[0xF];
    *(void**)&result->unk4C0 = source[0x98];
    result->unk00 = bnet_Callback_bnet_UniquePtr_bnet_Mods_ListBundlesResponse_bnet_HttpResponseInfo_vftable;
    return result;
}
