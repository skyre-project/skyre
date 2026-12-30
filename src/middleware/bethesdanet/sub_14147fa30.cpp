// name: bnet::NewSecureReceive  // src: GUESS (confidence: low) (Allocates and initialises a 0x10D8-byte object (vtables, sub-objects, copied args); returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and initialises a 0x10D8-byte object (vtables, sub-objects, copied args); returns it.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14147fa30_unk1098: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14147fa30_unk1098 {
    unsigned char _pad_0[0x78];
    unsigned long long unk78;  // 78
};
static_assert(sizeof(Struct_14147fa30_unk1098) == 0x80, "Struct_14147fa30_unk1098 layout");
}

namespace {
// Struct_14147fa30_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147fa30_c {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
    unsigned char _pad_28[0x18];
    long long socket;                    // 40  src: GUESS (low)
    long long session;                    // 48  src: GUESS (low)
    long long scope;                    // 50  src: GUESS (low)
    long long flags;                    // 58  src: GUESS (low)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned char _pad_90[0x1000];
    long long unk1090;                  // 1090
    Struct_14147fa30_unk1098* unk1098;  // 1098
    unsigned char _pad_10A0[0x8];
    unsigned char unk10A8[0x28];        // 10A8  src: SHAPE (embedded object: address only)
    unsigned long long unk10D0;         // 10D0
};
static_assert(sizeof(Struct_14147fa30_c) == 0x10D8, "Struct_14147fa30_c layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141afd3e0[];
extern "C" char DAT_141b20b78[];
extern "C" char DAT_141b20bb0[];
extern "C" void** bnet_Subscription_ctor(void** self);  // 141390450
extern "C" void** bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(void** self);  // 1412ed570

extern "C" void* sub_14147fa30(long long socket /* src: GUESS (low) */, long long session /* src: GUESS (low) */, long long scope /* src: GUESS (low) */, long long flags /* src: GUESS (low) */,
                               __m128i* bufferArg /* src: GUESS (low) */, long long* timeoutPtr /* src: GUESS (medium) */, void* onDone /* src: GUESS (medium) */) {
    Struct_14147fa30_c* c = (Struct_14147fa30_c*)g_bnet_ModDetails_dtor_pItem(0x10D8);
    __m128i bufferCopy = *bufferArg;
    c->unk00 = bnet_Job_vftable;
    c->unk08 = 0;
    c->unk10 = 0;
    bnet_Subscription_ctor(&c->unk18);
    c->unk00 = bnet_SecureSocket_SendOp_vftable;
    c->unk18 = bnet_SecureSocket_SendOp_vftable_for_Observable;
    c->socket = socket;
    c->session = session;
    c->scope = scope;
    c->flags = flags;
    *(__m128i*)&c->unk60 = bufferCopy;
    c->unk70 = 0;
    c->unk78 = 0;
    c->unk80 = 0;
    c->unk88 = 0;
    c->unk1090 = *timeoutPtr;
    (*(void (**)(void*, void*))(*(char**)onDone + 0x18))(onDone, &c->unk1098);
    bnet_AsyncOperationProxy_AsyncOperationProxy_Empty((void**)&c->unk10A8);
    c->unk10D0 = c->unk68;
    c->unk1098->unk78 = c->unk20;
    return c;
}
