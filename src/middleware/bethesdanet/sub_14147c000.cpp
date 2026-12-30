// name: bnet::SocketOperation::StartSend  // src: GUESS (confidence: high) (makes the operation whose update calls Winsock's send)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14147c000: allocate and fill a 0x80-byte command object, register it into a2 and queue it on the owner's
// 0x18 sub-object through a {ptr, destroy-fn} holder; returns a2
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14147c000_unk48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14147c000_unk48 {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
};
static_assert(sizeof(Struct_14147c000_unk48) == 0x80, "Struct_14147c000_unk48 layout");
}

namespace {
// Struct_14147c000_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147c000_v12 {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    void* subscription;                        // 18  src: GUESS (medium)
    void* unk20;                        // 20
    unsigned char _pad_28[0x18];
    void* socket;                        // 40  src: GUESS (medium)
    Struct_14147c000_unk48* unk48;      // 48
    unsigned char _pad_50[0x8];
    void* callback;                        // 58  src: GUESS (low)
    unsigned char unk60;                // 60
    unsigned char _pad_61[0x7];
    unsigned char buffer[0x10];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int sentCount;                 // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_14147c000_v12) == 0x80, "Struct_14147c000_v12 layout");
}

namespace {
// Struct_14147c000_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147c000_v8 {
    unsigned char _pad_0[0x18];
    char* jobCollection;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x180];
    char* socket;  // 1A0  src: GUESS (medium)
    unsigned char _pad_1A8[0x28];
    unsigned char unk1D0[0x1];          // 1D0  src: SHAPE (embedded object: address only)
    unsigned char unk1D1[0x7];          // 1D1  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14147c000_v8) == 0x1D8, "Struct_14147c000_v8 layout");
}

struct Op;

extern "C" void* bnet_AsyncOperationProxy_ctor_ed4b0(void** self, Op* op);  // 1412ed4b0
extern "C" void** bnet_Subscription_ctor(void** self);  // 141390450
extern "C" void* bnet_DeleteObject_79020(void* p);  // 141479020
extern "C" char DAT_141afd3e0[];
extern "C" char DAT_141b1f400[];
extern "C" char DAT_141b1f438[];
typedef void* (*AllocFn)(unsigned int);
extern "C" AllocFn DAT_143356368;

namespace {
struct Holder {
    void* ptr;
    void* fn;
};
}

extern "C" void** sub_14147c000(void*** state /* src: GUESS (low) */, void** object /* src: GUESS (low) */, void* argument /* src: GUESS (low) */, void** callbackRef /* src: GUESS (low) */, void* factory /* src: GUESS (low) */) {
    try {
        Struct_14147c000_v8* openSocket = (Struct_14147c000_v8*)**state;
        if (openSocket) {
            (void)*(volatile unsigned char*)&openSocket->unk1D0;
            openSocket = (Struct_14147c000_v8*)**state;
        }
        (void)*(volatile unsigned char*)&openSocket->unk1D1;
        Struct_14147c000_v12* ptr = (Struct_14147c000_v12*)g_bnet_ModDetails_dtor_pItem(0x80);
        char* unk1A0 = openSocket->socket;
        ptr->vtbl = bnet_Job_vftable;
        ptr->unk08 = 0;
        ptr->unk10 = 0;
        bnet_Subscription_ctor(&ptr->subscription);
        ptr->vtbl = bnet_Socket_SendOperation_vftable;
        ptr->subscription = bnet_Socket_SendOperation_vftable_for_Observable;
        ptr->socket = unk1A0;
        (*(void (**)(void*, void*))(*(char**)factory + 0x20))(factory, &ptr->unk48);
        ptr->callback = *callbackRef;
        ptr->unk60 = 0;
        _mm_storeu_ps((float*)&ptr->buffer, _mm_loadu_ps((float*)argument));
        ptr->sentCount = 0;
        ptr->unk48->unk78 = ptr->unk20;
        Holder h1;
        h1.ptr = ptr;
        h1.fn = (void*)bnet_DeleteObject_79020;
        bnet_AsyncOperationProxy_ctor_ed4b0(object, (Op*)&ptr->subscription);
        Holder holder = h1;
        h1.ptr = 0;
        h1.fn = 0;
        (*(void (**)(void*, void*))(openSocket->jobCollection))(&openSocket->jobCollection, &holder);
        return object;
    } catch (...) { throw; }
}
