// name: bnet::Client::StartOperation  // src: GUESS (confidence: low) (slot 0 of vtbl_141b1ce00; creates a 0xFF8-byte operation, hands it to a proxy and queues it)
// sub_141467dc0: takes over the completion callable that the factory argument produces, builds a new network operation
// (with a copy of the session shared pointer and a callback bound to the owner), gives it to the returned proxy and queues it.
#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// a callable as {context, destroy/invoke function}; src: SHAPE (swapped and destroyed by fn(ctx))
struct Struct_141467dc0_callable {
    void* ctx;                          // 00
    void (*fn)(void*);                  // 08
};
static_assert(sizeof(Struct_141467dc0_callable) == 0x10, "Struct_141467dc0_callable layout");

// shared pointer control block; src: SHAPE (lock inc at +8)
struct Struct_141467dc0_refCount {
    void* vtbl;                         // 00
    volatile long uses;                 // 08  // src: GUESS (confidence: high) (std::shared_ptr use count)
    long weaks;                         // 0C
};
static_assert(offsetof(Struct_141467dc0_refCount, uses) == 0x8, "Struct_141467dc0_refCount layout");

// shared pointer {object, control}; src: SHAPE
struct Struct_141467dc0_sharedPtr {
    void* ptr;                          // 00
    Struct_141467dc0_refCount* ctrl;    // 08
};
static_assert(sizeof(Struct_141467dc0_sharedPtr) == 0x10, "Struct_141467dc0_sharedPtr layout");

// a 16-byte value copied and passed on; src: SHAPE
struct Struct_141467dc0_pair {
    uint64_t lo;                        // 00
    uint64_t hi;                        // 08
};
static_assert(sizeof(Struct_141467dc0_pair) == 0x10, "Struct_141467dc0_pair layout");

// the subobject this function is called on; src: SHAPE (unk<offset>)
struct Struct_141467dc0_service {
    unsigned char _pad_0[0x20E0];
    uint64_t operationId;                   // 20E0  src: GUESS (low)
    Struct_141467dc0_callable completionCallback;  // 20E8  // completion callable  src: GUESS (medium)
    unsigned char _pad_20F8[0x10];
    Struct_141467dc0_sharedPtr session;  // 2108  // session  src: GUESS (medium)
};
static_assert(sizeof(Struct_141467dc0_service) == 0x2118, "Struct_141467dc0_service layout");
static_assert(offsetof(Struct_141467dc0_service, operationId) == 0x20E0, "unk20E0");
static_assert(offsetof(Struct_141467dc0_service, completionCallback) == 0x20E8, "unk20E8");
static_assert(offsetof(Struct_141467dc0_service, session) == 0x2108, "unk2108");

// an object with a vtable inside the owner; src: SHAPE
struct Struct_141467dc0_queue {
    void** vtbl;  // 00
};

// the whole object around the subobject; src: SHAPE (self - 0x178 is passed as the owner, self - 0x160 is a vtable object)
struct Struct_141467dc0_owner {
    unsigned char _pad_0[0x18];
    Struct_141467dc0_queue queue;  // 18  (retail: self - 0x160)
    unsigned char _pad_20[0x158];
    Struct_141467dc0_service service;  // 178
};
static_assert(offsetof(Struct_141467dc0_owner, queue) == 0x18, "queue");
static_assert(offsetof(Struct_141467dc0_owner, service) == 0x178, "service");

// the argument whose slot 3 produces a callable; src: SHAPE
struct Struct_141467dc0_factory {
    void** vtbl;  // 00
};

// the handler object stored inside the callback; src: SHAPE (unk<offset>)
struct Struct_141467dc0_handler {
    const void* vtbl;                   // 00
    void* owner;                        // 08
    unsigned char _pad_10[0x50];
    int64_t unk60;  // 60
    unsigned char _pad_68[0x8];
    uint64_t unk70;                     // 70
    void* buffer;                       // 78  // src: GUESS (confidence: medium) (freed with the global free function)
    void* bufferEnd;                    // 80
    void* bufferCap;                    // 88
    uint64_t unk90;                     // 90
    uint8_t unk98;                      // 98
    unsigned char _pad_99[0x1FF];
    uint64_t unk298;                    // 298
    uint8_t unk2A0;                     // 2A0
    unsigned char _pad_2A1[0x7];
};
static_assert(sizeof(Struct_141467dc0_handler) == 0x2A8, "Struct_141467dc0_handler layout");
static_assert(offsetof(Struct_141467dc0_handler, unk60) == 0x60, "unk60");
static_assert(offsetof(Struct_141467dc0_handler, buffer) == 0x78, "buffer");
static_assert(offsetof(Struct_141467dc0_handler, unk298) == 0x298, "unk298");

// callback {vtable, target, destroy} with the handler stored inline; src: SHAPE
struct Struct_141467dc0_callback {
    const void* vtbl;                   // 00
    Struct_141467dc0_handler* target;   // 08
    void (*destroy)(void*);             // 10
    Struct_141467dc0_handler storage;   // 18
};
static_assert(offsetof(Struct_141467dc0_callback, storage) == 0x18, "storage");

// the created operation; src: SHAPE
struct Struct_141467dc0_operation {
    unsigned char _pad_0[0x120];
    unsigned char observable[0x8];  // 120  // what the proxy holds  src: GUESS (low)
};
static_assert(offsetof(Struct_141467dc0_operation, observable) == 0x120, "unk120");
}

// Opaque_141467dc0_proxy: the returned proxy, only passed on; src: SHAPE (opaque placeholder)
struct Opaque_141467dc0_proxy;

extern "C" void* bnet_AsyncOperationProxy_ctor_ed4b0(void* self, void* op);  // 1412ed4b0
extern "C" void* bnet_DeleteObject_8be50(void* p);  // 14138be50
extern "C" void* bnet_DeleteObject_5d040(char* p);  // 14145d040
extern "C" void* bnet_WebSocketJob_ctor(void* memory, void* owner, Struct_141467dc0_sharedPtr* session, void* arg3,
                                        uint16_t arg4, void* arg5, Struct_141467dc0_pair* key, uint64_t* extra,
                                        Struct_141467dc0_callback* callback);
extern "C" void DestroyObject_6b720(void* callable);  // 14146b720

extern "C" void* (*DAT_143356368)(uint64_t size);  // allocate
extern "C" void (*DAT_143356370)(void* memory);  // free
extern "C" const void* const vtbl_141b1daa8[];
extern "C" const void* const vtbl_141ae7b00[];

namespace {
// Move-assign: swap the produced callable into place, then destroy what was there before.
static __forceinline void TakeCallable(Struct_141467dc0_callable* dst, Struct_141467dc0_callable* src) {
    void (*oldFn)(void*) = dst->fn;
    dst->fn = src->fn;
    src->fn = oldFn;
    void* oldCtx = dst->ctx;
    dst->ctx = src->ctx;
    src->ctx = oldCtx;
    if (src->fn)
        src->fn(src->ctx);
    src->ctx = nullptr;
}
}

extern "C" Opaque_141467dc0_proxy* sub_141467dc0(Struct_141467dc0_service* self /* src: GUESS (high) */,
                                                 Opaque_141467dc0_proxy* out /* src: GUESS (high) */,
                                                 void* text /* src: GUESS (low) */,
                                                 uint16_t port /* src: GUESS (low) */,
                                                 void* urlText /* src: GUESS (low) */,
                                                 Struct_141467dc0_pair* key /* src: GUESS (low) */,
                                                 uint64_t* id /* src: GUESS (low) */,
                                                 Struct_141467dc0_factory* factory /* src: GUESS (medium) */) {
    Struct_141467dc0_owner* owner =
        (Struct_141467dc0_owner*)((char*)self - offsetof(Struct_141467dc0_owner, service));

    self->operationId = *id;

    Struct_141467dc0_callable produced;
    Struct_141467dc0_callable* fresh =
        ((Struct_141467dc0_callable * (*)(Struct_141467dc0_factory*, Struct_141467dc0_callable*)) factory->vtbl[3])(
            factory, &produced);
    TakeCallable(&self->completionCallback, fresh);
    if (produced.fn)
        produced.fn(produced.ctx);
    produced.ctx = nullptr;

    uint64_t extra = 0;
    void* memory = g_bnet_ModDetails_dtor_pItem(0xFF8);

    Struct_141467dc0_callback callback;
    callback.storage.owner = owner;
    callback.storage.vtbl = vtbl_141b1daa8;
    callback.target = &callback.storage;
    callback.destroy = DestroyObject_6b720;
    callback.storage.unk60 = -1;
    callback.storage.unk70 = 0;
    callback.storage.buffer = nullptr;
    callback.storage.bufferCap = nullptr;
    callback.storage.unk90 = 0;
    callback.storage.unk98 = 0;
    callback.storage.bufferEnd = nullptr;
    callback.storage.unk298 = 0;
    callback.storage.unk2A0 = 0;
    callback.vtbl = vtbl_141ae7b00;

    Struct_141467dc0_pair keyCopy = *key;
    Struct_141467dc0_sharedPtr session = {};
    if (self->session.ctrl)
        _InterlockedIncrement(&self->session.ctrl->uses);
    session.ptr = self->session.ptr;
    session.ctrl = self->session.ctrl;

    Struct_141467dc0_operation* operation = (Struct_141467dc0_operation*)bnet_WebSocketJob_ctor(
        memory, owner, &session, text, port, urlText, &keyCopy, &extra, &callback);

    // destroy the callback left over after the call
    if (callback.storage.buffer) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(callback.storage.buffer);
        callback.storage.buffer = nullptr;
        callback.storage.bufferEnd = nullptr;
        callback.storage.bufferCap = nullptr;
    }
    if (callback.destroy)
        callback.destroy(callback.target);
    callback.target = nullptr;

    bnet_AsyncOperationProxy_ctor_ed4b0(out, operation ? operation->observable : nullptr);

    Struct_141467dc0_callable queued;
    queued.ctx = operation;
    queued.fn = (void (*)(void*))bnet_DeleteObject_8be50;
    ((void (*)(Struct_141467dc0_queue*, Struct_141467dc0_callable*))owner->queue.vtbl[0])(&owner->queue, &queued);

    // the guard around the new operation was released when the proxy took it; its deleter still runs with null
    bnet_DeleteObject_5d040(nullptr);
    return out;
}
