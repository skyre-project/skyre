// name: bnet::Callback::CopyToHeap_1412ae930  // src: EXE (RTTI: vtable slot 3 of bnet::Callback<bnet::UniquePtr<>,bnet::Account::AuthenticationStatus>)
// sub_1412ae930: allocate+construct a bnet CallbackImpl<1,UniquePtr<AuthResult>,AuthenticationStatus> (0x19f8 bytes),
// fill the out-pair {obj, sub_1412a8f60}. Retail passes 6 args to the a1[1] vtable +0x10 call (5th = 0, 6th = -2).
#include "global_names.h"  // global names

namespace {
// Struct_1412ae930_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ae930_o {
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
    unsigned char unk19F0;              // 19F0
    unsigned char _pad_19F1[0x7];
};
static_assert(sizeof(Struct_1412ae930_o) == 0x19F8, "Struct_1412ae930_o layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ad7d60[];
extern "C" char DAT_141ad7d80[];
extern "C" void bnet_DeleteObject_a8f60();  // 1412a8f60
extern "C" void bnet_DocumentStatus_ctor_abc90(void*);  // 1412abc90

namespace {
struct Slot {
    long long a;
    void (*f)(long long);
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_1412ae930(unsigned long long* source /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    Slot s10;
    Slot s40;
    unsigned char flags;
    long long* r6;
    long long savedValue;
    Struct_1412ae930_o* o = (Struct_1412ae930_o*)g_bnet_ModDetails_dtor_pItem(0x19f8);
    o->vtbl = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Account_AuthResult_bnet_Account_AuthenticationStatus_vftable;
    if (source[1]) {
        void* obj = (void*)source[1];
        long long* (*fn)(void*, Slot*, void*, int, int, unsigned long long) =
            (long long* (*)(void*, Slot*, void*, int, int, unsigned long long))(*(void***)obj)[2];
        r6 = fn(obj, &s40, &o->inlineStorage, 0x60, 0, 0xFFFFFFFFFFFFFFFEull);
        flags = 4;
        savedValue = *r6;
    } else {
        s10.f = 0;
        r6 = (long long*)&s10;
        flags = 8;
        savedValue = 0;
    }
    o->callable = savedValue;
    o->destroyFn = r6[1];
    r6[0] = 0;
    r6[1] = 0;
    if ((flags & 8) != 0) {
        flags &= ~8u;
        if (s10.f)
            s10.f(s10.a);
    }
    if ((flags & 4) != 0 && s40.f)
        s40.f(s40.a);
    o->unk78 = -1;
    o->unk80 = 0;
    o->unk88 = 0;
    o->unk90 = 0;
    bnet_DocumentStatus_ctor_abc90(&o->documentStatus);
    o->unk19E8 = 0;
    o->unk19F0 = 0;
    o->unk78 = source[0xF];
    o->unk19E8 = source[0x33d];
    o->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Account_AuthResult_bnet_Account_AuthenticationStatus_vftable;
    *out = (long long)o;
    out[1] = (long long)bnet_DeleteObject_a8f60;
    return out;
}
