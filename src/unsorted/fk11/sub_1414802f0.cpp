// name: QueueAsyncOperation  // src: GUESS (confidence: low) (allocates a 0x1B0 op, queues it via vtable at +0x18, else completes with error 0x2000000000013)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414802f0: submits an async operation to a worker or immediately completes with error 0x2000000000013
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1414802f0_v10_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414802f0_v10_3 {
    unsigned char _pad_0[0x18];
    unsigned char dispatcher[0x188];         // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char socket[0x20];         // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk1C0[0x18];         // 1C0  src: SHAPE (embedded object: address only)
    unsigned char unk1D8[0x30];         // 1D8  src: SHAPE (embedded object: address only)
    unsigned char unk208[0x8];          // 208  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414802f0_v10_3) == 0x210, "Struct_1414802f0_v10_3 layout");
}

namespace {
// Struct_1414802f0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414802f0_v13 {
    unsigned char _pad_0[0x120];
    unsigned char operation[0x8];  // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414802f0_v13) == 0x128, "Struct_1414802f0_v13 layout");
}

namespace {
// Struct_1414802f0_v9_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414802f0_v9_2 {
    unsigned char _pad_0[0x1A0];
    unsigned char socket[0x8];  // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414802f0_v9_2) == 0x1A8, "Struct_1414802f0_v9_2 layout");
}

namespace {
// Struct_1414802f0_v10_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414802f0_v10_2 {
    unsigned char _pad_0[0x1B0];
    unsigned long long limit;  // 1B0  src: GUESS (low)
    unsigned char _pad_1B8[0x10B0];
    unsigned char unk1268;  // 1268
    unsigned char _pad_1269[0x7];
};
static_assert(sizeof(Struct_1414802f0_v10_2) == 0x1270, "Struct_1414802f0_v10_2 layout");
}

namespace {
// Struct_1414802f0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414802f0_p {
    unsigned char _pad_0[0x78];
    unsigned long long errorDetail;  // 78  src: GUESS (low)
    unsigned char _pad_80[0x10];
    unsigned long long errorCode;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414802f0_p) == 0x98, "Struct_1414802f0_p layout");
}

namespace {
// Struct_1414802f0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414802f0_v9 {
    unsigned char _pad_0[0x1250];
    unsigned char isClosed;  // 1250  src: GUESS (low)
};
static_assert(sizeof(Struct_1414802f0_v9) == 0x1251, "Struct_1414802f0_v9 layout");
}

namespace {
struct Struct_1414802f0_v10;
}

// Opaque_1414802f0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414802f0_a4;

// Opaque_1414802f0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414802f0_mem;

namespace {
// Struct_1414802f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414802f0_a1 {
    Struct_1414802f0_v10* context;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1414802f0_a1) == 0x8, "Struct_1414802f0_a1 layout");
}

namespace {
struct Op;
struct Proxy {
    void* f0;
    uint64_t f8;
    void* tail[4];
    __forceinline Proxy(void* p);
    __forceinline ~Proxy();
};

struct UniquePtr {
    uint64_t p;
    void (*del)(void*);
    __forceinline UniquePtr() : p(0), del(nullptr) {}
    __forceinline UniquePtr(uint64_t ptr, void (*d)(void*)) : p(ptr), del(d) {}
    __forceinline UniquePtr(UniquePtr&& o) : p(o.p), del(o.del) {
        o.p = 0;
        o.del = nullptr;
    }
    __forceinline ~UniquePtr() {
        if (del) {
            del((void*)p);
        }
        p = 0;
    }
};
}  // namespace

extern "C" void* (*DAT_143356368)(size_t);
extern "C" bool bnet_SocketHolder_IsClosed(void* handle);  // 14147b3c0
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** bnet_AsyncOperationProxy_ctor_b3440(void** self, void** other);  // 1412b3440
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" void* bnet_AsyncOperationProxy_ctor_ed4b0(void** self, Op* op);  // 1412ed4b0
extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" void* bnet_DeleteObject_7e2c0(void* a1);  // 14147e2c0
extern "C" void* bnet_SecureSocket_ReceiveTask_ctor(
    void* a1,
    uint64_t a2,
    uint64_t a3,
    uint64_t a4,
    uint64_t a5,
    uint64_t a6,
    const __m128* a7,
    const uint64_t* a8,
    void* a9);

namespace {
__forceinline Proxy::Proxy(void* p) {
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(this, p);
}
__forceinline Proxy::~Proxy() {
    std_shared_ptr_dtor_84e80(tail);
}
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void** sub_1414802f0(Struct_1414802f0_a1* captures /* src: GUESS (medium) */, void** result /* src: GUESS (low) */, const __m128* input /* src: GUESS (low) */, Opaque_1414802f0_a4* queue /* src: GUESS (low) */, void* owner /* src: GUESS (low) */) {
    int flags = 0;
    (void)flags;
    Struct_1414802f0_v9* unk00 = (Struct_1414802f0_v9*)captures->context;
    if (unk00 && !unk00->isClosed && !bnet_SocketHolder_IsClosed(((Struct_1414802f0_v9_2*)unk00)->socket)) {
        Struct_1414802f0_v10_2* context = (Struct_1414802f0_v10_2*)captures->context;
        volatile unsigned char dummy = context->unk1268;
        (void)dummy;
        uint64_t savedLimit = context->limit;
        Opaque_1414802f0_mem* mem = (Opaque_1414802f0_mem*)g_bnet_ModDetails_dtor_pItem(0x1B0);
        __m128 inputCopy = *input;
        Struct_1414802f0_v13* receiveTask = (Struct_1414802f0_v13*)bnet_SecureSocket_ReceiveTask_ctor(
            mem,
            (uint64_t)((Struct_1414802f0_v10_3*)context)->socket,
            savedLimit,
            (uint64_t)((Struct_1414802f0_v10_3*)context)->unk1C0,
            (uint64_t)((Struct_1414802f0_v10_3*)context)->unk1D8,
            (uint64_t)((Struct_1414802f0_v10_3*)context)->unk208,
            &inputCopy,
            (const uint64_t*)queue,
            owner);
        UniquePtr firstPtr((uint64_t)receiveTask, (void (*)(void*))bnet_DeleteObject_7e2c0);
        Op* op = receiveTask ? (Op*)&receiveTask->operation : nullptr;
        bnet_AsyncOperationProxy_ctor_ed4b0(result, op);
        flags = 2;
        UniquePtr secondPtr((uint64_t)receiveTask, (void (*)(void*))bnet_DeleteObject_7e2c0);
        firstPtr.p = 0;
        firstPtr.del = nullptr;
        void* q = ((Struct_1414802f0_v10_3*)context)->dispatcher;
        (*(void (**)(void*, UniquePtr*))(*(char**)q + 0x00))(q, &secondPtr);
        secondPtr.del = nullptr;
    } else {
        uint64_t err = 0x2000000000013ULL;
        Proxy proxy((void*)err);
        UniquePtr uniquePtr;
        (*(void (**)(void*, UniquePtr*))(*(char**)owner + 0x18))(owner, &uniquePtr);
        ((Struct_1414802f0_p*)uniquePtr.p)->errorDetail = proxy.f8;
        ((Struct_1414802f0_p*)uniquePtr.p)->errorCode = err;
        {
            UniquePtr moved((UniquePtr&&)uniquePtr);
            bnet_JobQueueSet_Push_dd9e0((char**)queue, (long long*)&moved);
        }
        bnet_AsyncOperationProxy_ctor_b3440(result, (void**)&proxy);
    }
    return result;
}
