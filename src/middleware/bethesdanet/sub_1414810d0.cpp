// name: bnet::SecureSocket::ReceiveTask::ReceiveTask  // src: GUESS (confidence: medium) (its start copies decrypted bytes from the read buffer to the caller)
// sub_1414810d0: constructor-style init (3 vtables, arg stores, 16-byte copy, two vcalls); returns this
#include <windows.h>
#include <intrin.h>
#include <emmintrin.h>
#include "global_names.h"

namespace {
// Struct_1414810d0_unk190: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414810d0_unk190 {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
};
static_assert(sizeof(Struct_1414810d0_unk190) == 0x80, "Struct_1414810d0_unk190 layout");
}

namespace {
// Struct_1414810d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414810d0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0x100];
    void* unk120;                       // 120
    void* unk128;                       // 128
    unsigned char _pad_130[0x18];
    void* socket;                       // 148  src: GUESS (low)
    void* host;                       // 150  src: GUESS (low)
    void* port;                       // 158  src: GUESS (low)
    void* service;                       // 160  src: GUESS (low)
    void* unk168;                       // 168
    unsigned char unk170[0x10];         // 170  src: SHAPE (embedded object: address only)
    void* unk180;                       // 180
    void* unk188;                       // 188
    Struct_1414810d0_unk190* unk190;    // 190
};
static_assert(sizeof(Struct_1414810d0_self) == 0x198, "Struct_1414810d0_self layout");
}

extern "C" char DAT_141b20ca8[];
extern "C" char DAT_141b20cf8[];
extern "C" char DAT_141b20d08[];
extern "C" void* bnet_StepsOperation_ctor(void* self);  // 1413a4710
extern "C" void** bnet_Subscription_ctor(void** self);  // 141390450

namespace {
struct EhGuard {
    void* p;
    __forceinline EhGuard(void* q) : p(q) {}
    __forceinline ~EhGuard() { _ReadWriteBarrier(); }
};
}

extern "C" void* sub_1414810d0(Struct_1414810d0_self* self, void* socket /* src: GUESS (low) */, void* host /* src: GUESS (low) */, void* port /* src: GUESS (low) */, void* service /* src: GUESS (low) */, void* flags /* src: GUESS (low) */,
                               __m128i* bufferPtr /* src: GUESS (medium) */, void** timeoutRef /* src: GUESS (low) */, void* onDone /* src: GUESS (medium) */, void** objRef /* src: GUESS (low) */) {
    EhGuard g(((char*)self));
    bnet_StepsOperation_ctor(self);
    bnet_Subscription_ctor(&self->unk120);
    self->unk00 = bnet_SecureSocket_ReceiveOp_vftable;
    self->unk18 = bnet_SecureSocket_ReceiveOp_vftable_for_IJobCollection;
    self->unk120 = bnet_SecureSocket_ReceiveOp_vftable_for_Observable;
    self->socket = socket;
    self->host = host;
    self->port = port;
    self->service = service;
    self->unk168 = flags;
    _mm_storeu_si128((__m128i*)&self->unk170, _mm_loadu_si128(bufferPtr));
    self->unk180 = 0;
    self->unk188 = *timeoutRef;
    ((void (*)(void*, void*))(*(void***)onDone)[3])(onDone, &self->unk190);
    void* obj = *objRef;
    ((void (*)(void*))(*(void***)obj)[2])(obj);
    self->unk190->unk78 = self->unk128;
    return self;
}
