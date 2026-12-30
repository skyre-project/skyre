// name: bnet::SocketOperation::StartReceive  // src: GUESS (confidence: high) (makes the operation whose update calls Winsock's recv)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and initialises a 0x98-byte callback record, links it into obj+0x18's list, returns a2.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14147b750_unk50: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14147b750_unk50 {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
};
static_assert(sizeof(Struct_14147b750_unk50) == 0x80, "Struct_14147b750_unk50 layout");
}

namespace {
// Struct_14147b750_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147b750_v8 {
    unsigned char _pad_0[0x18];
    void* jobCollection;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x180];
    char* socket;  // 1A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14147b750_v8) == 0x1A8, "Struct_14147b750_v8 layout");
}

namespace {
// Struct_14147b750_rsi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147b750_rsi {
    char* vtbl;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    char* subscription;                        // 18  src: GUESS (medium)
    void* unk20;                        // 20
    unsigned char _pad_28[0x18];
    char* secureSocket;                        // 40  src: GUESS (low)
    char* socket;                        // 48  src: GUESS (medium)
    Struct_14147b750_unk50* unk50;      // 50
    unsigned char _pad_58[0x8];
    void* callback;                        // 60  src: GUESS (low)
    unsigned char unk68;                // 68
    unsigned char _pad_69[0x7];
    unsigned char buffer[0x10];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk80;                 // 80
    unsigned char _pad_84[0x4];
    void* unk88;                        // 88
    void* unk90;                        // 90
};
static_assert(sizeof(Struct_14147b750_rsi) == 0x98, "Struct_14147b750_rsi layout");
}

struct Op;

extern "C" void* bnet_AsyncOperationProxy_ctor_ed4b0(void** self, Op* op);  // 1412ed4b0
extern "C" void** bnet_Subscription_ctor(void** self);  // 141390450
extern "C" void bnet_DeleteObject_78fa0(void* p);  // 141478fa0
extern "C" char off_141AFD3E0[];
extern "C" char off_141B1F3A0[];
extern "C" char off_141B1F3D8[];
extern "C" void* (*DAT_143356368)(unsigned int);

namespace {
struct Frame {
    unsigned int n;
    char pad[0x0c];
    void* t0;
    void* t1;
    void* v0;
    void* v1;
};
}

extern "C" void** sub_14147b750(void*** state /* src: GUESS (low) */, void** proxyOut /* src: GUESS (medium) */, void* argument /* src: GUESS (low) */, void** callbackRef /* src: GUESS (low) */, void* factory /* src: GUESS (low) */) {
    Struct_14147b750_v8* unk40 = (Struct_14147b750_v8*)**state;
    if (unk40) {
        volatile unsigned char t0 = (unsigned char)((char*)unk40)[0x1d0];
        (void)t0;
        unk40 = (Struct_14147b750_v8*)**state;
    }
    {
        volatile unsigned char t1 = (unsigned char)((char*)unk40)[0x1d1];
        (void)t1;
    }

    Struct_14147b750_rsi* rsi = (Struct_14147b750_rsi*)g_bnet_ModDetails_dtor_pItem(0x98);
    char* rbx = unk40->socket;

    rsi->vtbl = off_141AFD3E0;
    rsi->unk08 = 0;
    rsi->unk10 = 0;
    bnet_Subscription_ctor((void**)&rsi->subscription);

    rsi->vtbl = off_141B1F3A0;
    rsi->subscription = off_141B1F3D8;
    rsi->secureSocket = (char*)unk40;
    rsi->socket = rbx;

    (*(void (**)(void*, void*))(*(char**)factory + 0x20))(factory, &rsi->unk50);

    rsi->callback = *callbackRef;
    rsi->unk68 = 0;
    _mm_storeu_si128((__m128i*)&rsi->buffer, _mm_loadu_si128((const __m128i*)argument));
    rsi->unk80 = 0;
    rsi->unk88 = 0;
    rsi->unk90 = 0;
    rsi->unk50->unk78 = rsi->unk20;

    Frame f;
    f.t0 = rsi;
    f.t1 = (void*)bnet_DeleteObject_78fa0;
    bnet_AsyncOperationProxy_ctor_ed4b0(proxyOut, (Op*)&rsi->subscription);

    f.n = 8;
    f.v0 = rsi;
    f.v1 = (void*)bnet_DeleteObject_78fa0;
    f.t0 = 0;
    f.t1 = 0;

    void** vt = (void**)unk40->jobCollection;
    ((void (*)(void*, void*))vt[0])(&unk40->jobCollection, &f.v0);

    return proxyOut;
}
