// name: bnet::NewSecureSend  // src: GUESS (confidence: low) (allocate 0x10D8 object, init vtables/fields from args, run sub-inits, return object)
// sub_14147fb60: allocate 0x10D8 object, init vtables/fields from args, run sub-inits, return object.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14147fb60_unk1098: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14147fb60_unk1098 {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
};
static_assert(sizeof(Struct_14147fb60_unk1098) == 0x80, "Struct_14147fb60_unk1098 layout");
}

namespace {
// Struct_14147fb60_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147fb60_v {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned char _pad_28[0x18];
    void* socket;                        // 40  src: GUESS (low)
    void* session;                        // 48  src: GUESS (low)
    void* scope;                        // 50  src: GUESS (low)
    void* unk58;                        // 58
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
    void* unk68;                        // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned char _pad_90[0x1000];
    unsigned long long unk1090;         // 1090
    Struct_14147fb60_unk1098* unk1098;  // 1098
    unsigned char _pad_10A0[0x8];
    unsigned char unk10A8[0x28];        // 10A8  src: SHAPE (embedded object: address only)
    void* unk10D0;                      // 10D0
};
static_assert(sizeof(Struct_14147fb60_v) == 0x10D8, "Struct_14147fb60_v layout");
}

extern "C" void** bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(void** self);  // 1412ed570
extern "C" void** bnet_Subscription_ctor(void** self);  // 141390450
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141afd3e0[];
extern "C" char DAT_141b20b78[];
extern "C" char DAT_141b20bb0[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_14147fb60(void* socket /* src: GUESS (low) */, void* session /* src: GUESS (low) */, void* scope /* src: GUESS (low) */, void* flags /* src: GUESS (low) */, void* bufferPtr /* src: GUESS (medium) */,
                               unsigned long long* timeoutPtr /* src: GUESS (medium) */, void* onDone /* src: GUESS (medium) */) {
    Struct_14147fb60_v* v = (Struct_14147fb60_v*)g_bnet_ModDetails_dtor_pItem(0x10D8);
    __m128i bufferCopy = _mm_loadu_si128((const __m128i*)bufferPtr);
    v->unk00 = bnet_Job_vftable;
    v->unk08 = 0;
    v->unk10 = 0;
    bnet_Subscription_ctor(&v->unk18);
    v->unk00 = bnet_SecureSocket_SendOp_vftable;
    v->unk18 = bnet_SecureSocket_SendOp_vftable_for_Observable;
    v->socket = socket;
    v->session = session;
    v->scope = scope;
    v->unk58 = flags;
    _mm_storeu_si128((__m128i*)&v->unk60, bufferCopy);
    v->unk70 = 0;
    v->unk78 = 0;
    v->unk80 = 0;
    v->unk88 = 0;
    v->unk1090 = *timeoutPtr;
    (*(void (**)(void*, void*))(*(char**)onDone + 0x20))(onDone, &v->unk1098);
    bnet_AsyncOperationProxy_AsyncOperationProxy_Empty((void**)&v->unk10A8);
    v->unk10D0 = v->unk68;
    v->unk1098->unk78 = v->unk20;
    return v;
}
