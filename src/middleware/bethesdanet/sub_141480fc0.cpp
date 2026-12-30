// name: bnet::SecureSocket::ReceiveTask::ReceiveTask  // src: GUESS (confidence: medium) (multi-vtable constructor initializing base/member sub-objects and invoking virtual factory method)
// sub_141480fc0: multi-vtable constructor initializing base/member sub-objects and invoking virtual factory method
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_141480fc0_unk190: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141480fc0_unk190 {
    unsigned char _pad_0[0x78];
    unsigned long long unk78;  // 78
};
static_assert(sizeof(Struct_141480fc0_unk190) == 0x80, "Struct_141480fc0_unk190 layout");
}

namespace {
// Struct_141480fc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141480fc0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* jobCollectionVtable;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x100];
    void* observable;                       // 120  src: GUESS (medium)
    unsigned long long operationId;          // 128  src: GUESS (low)
    unsigned char _pad_130[0x18];
    unsigned long long socket;          // 148  src: GUESS (low)
    unsigned long long host;          // 150  src: GUESS (low)
    unsigned long long port;          // 158  src: GUESS (low)
    unsigned long long service;          // 160  src: GUESS (low)
    unsigned long long flags;          // 168  src: GUESS (low)
    unsigned char sendBuffer[0x10];         // 170  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long unk180;          // 180
    unsigned long long timeout;          // 188  src: GUESS (medium)
    Struct_141480fc0_unk190* callback;    // 190  src: GUESS (medium)
    unsigned char _pad_198[0x8];
    unsigned long long unk1A0;          // 1A0
    unsigned long long unk1A8;          // 1A8
};
static_assert(sizeof(Struct_141480fc0_self) == 0x1B0, "Struct_141480fc0_self layout");
}

extern "C" void** bnet_Subscription_ctor(void** self);  // 141390450
extern "C" void* bnet_StepsOperation_ctor(void* self);  // 1413a4710

extern "C" char vtbl_141b20ca8[];
extern "C" char vtbl_141b20cf8[];
extern "C" char vtbl_141b20d08[];

extern "C" void* sub_141480fc0(
    void* a1,
    uint64_t socket /* src: GUESS (low) */,
    uint64_t host /* src: GUESS (low) */,
    uint64_t port /* src: GUESS (low) */,
    uint64_t service /* src: GUESS (low) */,
    uint64_t flags /* src: GUESS (low) */,
    const __m128* argument /* src: GUESS (low) */,
    const uint64_t* timeoutRef /* src: GUESS (low) */,
    void* onDone /* src: GUESS (low) */) {
    Struct_141480fc0_self* self = (Struct_141480fc0_self*)a1;
    bnet_StepsOperation_ctor(self);
    bnet_Subscription_ctor(&self->observable);

    self->vtbl = vtbl_141b20ca8;
    self->jobCollectionVtable = vtbl_141b20cf8;
    self->observable = vtbl_141b20d08;

    self->socket = socket;
    self->host = host;
    self->port = port;
    self->service = service;
    self->flags = flags;
    _mm_storeu_ps((float*)&self->sendBuffer, _mm_loadu_ps((const float*)argument));
    self->unk180 = 0;
    self->timeout = *timeoutRef;

    (*(void (**)(void*, void*))(*(char**)onDone + 0x18))(onDone, &self->callback);

    self->unk1A0 = 0;
    self->unk1A8 = 0;
    self->callback->unk78 = self->operationId;

    return a1;
}
