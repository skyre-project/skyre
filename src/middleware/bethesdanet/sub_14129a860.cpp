// name: bnet::Callback::CopyToHeap_14129a860  // src: EXE (RTTI: vtable slot 3 of bnet::Callback<bnet_std::void_t,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14129a860: cloned from sub_1412aeee0 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates and initializes a bnet HttpResponseInfo callback object; writes {obj, sub_141299090} to a2.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14129a860_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129a860_obj {
    char* vtbl;                        // 00  src: GUESS (medium)
    char* callable;                        // 08  src: GUESS (medium)
    char* callableDeleter;                        // 10  src: GUESS (medium)
    unsigned char callableStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    unsigned char _pad_80[0x8];
    long long unk88;                    // 88
    long long unk90;                    // 90
    unsigned char _pad_98[0x8];
    long long unkA0;                    // A0
    unsigned char unkA8;                // A8
    unsigned char _pad_A9[0x207];
    long long unk2B0;                   // 2B0
    unsigned char unk2B8;               // 2B8
    unsigned char _pad_2B9[0x1FF];
    long long unk4B8;                   // 4B8
    unsigned char unk4C0;               // 4C0
    unsigned char _pad_4C1[0x7];
};
static_assert(sizeof(Struct_14129a860_obj) == 0x4C8, "Struct_14129a860_obj layout");
}

namespace {
// Struct_14129a860_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129a860_v6 {
    char* callable;                        // 00  src: GUESS (medium)
    char* callableDeleter;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14129a860_v6) == 0x10, "Struct_14129a860_v6 layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ad4908[];
extern "C" char DAT_141ad4928[];
extern "C" void bnet_DeleteObject_99090(void* p);  // 141299090

namespace {
struct Slot {
    void* a;
    void (*f)(void*);
};
}

extern "C" long long* sub_14129a860(long long* source /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    Slot s1;
    Slot s2;
    Struct_14129a860_obj* obj = (Struct_14129a860_obj*)g_bnet_ModDetails_dtor_pItem(0x4c8);
    obj->vtbl = bnet_detail_CallbackImpl_1_bnet_std_void_t_bnet_HttpResponseInfo_vftable;
    Struct_14129a860_v6* movedPair;
    unsigned char cleanupFlags;
    char* unk00;
    char* fn = (char*)source[1];
    if (fn) {
        movedPair = (Struct_14129a860_v6*)(*(void* (**)(void*, void*, void*, int, int))(*(char**)fn + 0x10))(fn, &s2, &obj->callableStorage, 0x60, 0);
        cleanupFlags = 4;
        unk00 = movedPair->callable;
    } else {
        s1.f = 0;
        movedPair = (Struct_14129a860_v6*)&s1;
        cleanupFlags = 8;
        unk00 = 0;
    }
    obj->callable = unk00;
    obj->callableDeleter = movedPair->callableDeleter;
    movedPair->callable = 0;
    movedPair->callableDeleter = 0;
    if (cleanupFlags & 8) {
        cleanupFlags &= ~8u;
        if (s1.f)
            s1.f(s1.a);
    }
    if ((cleanupFlags & 4) && s2.f)
        s2.f(s2.a);
    obj->unk78 = -1;
    obj->unk88 = 0;
    obj->unk90 = -1;
    obj->unkA0 = 0;
    obj->unkA8 = 0;
    obj->unk2B0 = 0;
    obj->unk2B8 = 0;
    obj->unk4B8 = 0;
    obj->unk4C0 = 0;
    obj->unk78 = source[0xF];
    obj->unk4B8 = source[0x97];
    obj->vtbl = bnet_Callback_bnet_std_void_t_bnet_HttpResponseInfo_vftable;
    out[0] = (long long)obj;
    out[1] = (long long)bnet_DeleteObject_99090;
    return out;
}
