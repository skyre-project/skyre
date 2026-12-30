// name: bnet::MakeCallbackImpl_0x19F8  // src: GUESS (confidence: medium) (Allocates a CallbackImpl<1,...> (0x19F8 bytes), moves source callback state into it, returns a1 {obj, bnet::DeleteObject_1412a8f60})
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates a CallbackImpl<1,...> (0x19F8 bytes), moves source callback state into it, returns a1 {obj, sub_1412a8f60}.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412a7e20_a2c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a7e20_a2c {
    unsigned char _pad_0[0x8];
    void* callable;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x68];
    long long unk78;  // 78
    unsigned char _pad_80[0x1968];
    long long unk19E8;  // 19E8
};
static_assert(sizeof(Struct_1412a7e20_a2c) == 0x19F0, "Struct_1412a7e20_a2c layout");
}

namespace {
// Struct_1412a7e20_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a7e20_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long callable;                    // 08  src: GUESS (medium)
    long long destroyFn;                    // 10  src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    long long unk80;                    // 80
    long long unk88;                    // 88
    long long unk90;                    // 90
    unsigned char documentStatus[0x1950];        // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk19E8;                  // 19E8
};
static_assert(sizeof(Struct_1412a7e20_obj) == 0x19F0, "Struct_1412a7e20_obj layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ad7d60[];
extern "C" char DAT_141ad7d80[];
extern "C" void bnet_DocumentStatus_ctor_abc90(void*);  // 1412abc90
extern "C" void* bnet_DeleteObject_a8f60(void* p);  // 1412a8f60

namespace {
struct Pair {
    long long a;
    long long b;
};
}

extern "C" void* sub_1412a7e20(void* out /* src: GUESS (medium) */, Struct_1412a7e20_a2c* sourceCallback) {
    Struct_1412a7e20_obj* obj = (Struct_1412a7e20_obj*)g_bnet_ModDetails_dtor_pItem(0x19F8);
    obj->vtbl = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Account_AuthResult_bnet_Account_AuthenticationStatus_vftable;
    void* cn = sourceCallback->callable;
    Pair P0;
    Pair P1;
    Pair* pair;
    unsigned char cleanupFlags;
    long long unk08;
    P0.a = 0;
    P0.b = 0;
    P1.a = 0;
    P1.b = 0;
    if (cn) {
        pair = (Pair*)(*(void* (**)(void*, Pair*, char*, int, int))(*(char**)cn + 0x10))(cn, &P1, (char*)&obj->inlineStorage, 0x60, 0);
        cleanupFlags = 2;
        unk08 = pair->a;
    } else {
        P0.b = 0;
        pair = &P0;
        cleanupFlags = 4;
        unk08 = 0;
    }
    obj->callable = unk08;
    obj->destroyFn = pair->b;
    pair->a = 0;
    pair->b = 0;
    if ((cleanupFlags & 4) != 0) {
        cleanupFlags &= ~4u;
        if (P0.b)
            ((void (*)(long long))P0.b)(P0.a);
    }
    if ((cleanupFlags & 2) != 0 && P1.b)
        ((void (*)(long long))P1.b)(P1.a);
    obj->unk78 = -1;
    obj->unk80 = 0;
    obj->unk88 = 0;
    obj->unk90 = 0;
    bnet_DocumentStatus_ctor_abc90(&obj->documentStatus);
    obj->unk19E8 = 0;
    ((char*)obj)[0x19F0] = 0;
    obj->unk78 = sourceCallback->unk78;
    obj->unk19E8 = sourceCallback->unk19E8;
    obj->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Account_AuthResult_bnet_Account_AuthenticationStatus_vftable;
    *(void**)out = obj;
    ((void**)out)[1] = (void*)bnet_DeleteObject_a8f60;
    return out;
}
