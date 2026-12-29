// name: BethesdaNet::StartUGCModsPurchase  // src: GUESS (confidence: low) (builds the UGCModsPurchaseRequest of sub_141372c80 and queues it, or answers the callback at once with an error)
// sub_1412e4980: if the service is ready, finds the session of the account and queues a purchase request on the engine's
// request queue; without a service or without a session it hands the callback back with an error code instead.
#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// object pointer plus the function that frees it; src: SHAPE (16 bytes, deleter called with the object)
struct Struct_1412e4980_owned {
    void* object;                       // 00
    void* (*deleter)(void* p);          // 08
};
static_assert(sizeof(Struct_1412e4980_owned) == 0x10, "Struct_1412e4980_owned layout");

// the reference count block of a std::shared_ptr; src: SHAPE (vtable slot 0 destroy, slot 1 delete, uses +8, weaks +C)
struct Struct_1412e4980_refCount;
struct Struct_1412e4980_refCountVtbl {
    void (*destroy)(Struct_1412e4980_refCount* self);     // 00
    void (*deleteThis)(Struct_1412e4980_refCount* self);  // 08
};
struct Struct_1412e4980_refCount {
    Struct_1412e4980_refCountVtbl* vtbl;  // 00
    long uses;                            // 08
    long weaks;                           // 0C
};
static_assert(offsetof(Struct_1412e4980_refCount, uses) == 0x8, "uses");
static_assert(offsetof(Struct_1412e4980_refCount, weaks) == 0xC, "weaks");

// a std::shared_ptr of the session; src: SHAPE
struct alignas(16) Struct_1412e4980_shared {
    void* ptr;                          // 00
    Struct_1412e4980_refCount* ctrl;    // 08
};
static_assert(sizeof(Struct_1412e4980_shared) == 0x10, "Struct_1412e4980_shared layout");

// the callback holder; slot 3 copies it into an owned pointer; src: SHAPE
struct Struct_1412e4980_callback;
struct Struct_1412e4980_callbackVtbl {
    void* unk00[3];
    Struct_1412e4980_owned* (*clone)(Struct_1412e4980_callback* self, Struct_1412e4980_owned* out);  // 18
};
struct Struct_1412e4980_callback {
    Struct_1412e4980_callbackVtbl* vtbl;  // 00
};

// the object the cloned callback owns; src: SHAPE
struct Struct_1412e4980_handler {
    unsigned char _pad_0[0x4C0];
    void* account;  // 4C0  // src: GUESS (confidence: medium) (set to the account argument)
};
static_assert(offsetof(Struct_1412e4980_handler, account) == 0x4C0, "account");

// the engine object of sub_1412fc5f0; src: SHAPE
struct Struct_1412e4980_engine {
    unsigned char _pad_0[0x1A70];
    void* requestQueue;  // 1A70  // src: GUESS (confidence: medium) (passed as self to sub_1413485b0)
};
static_assert(offsetof(Struct_1412e4980_engine, requestQueue) == 0x1A70, "requestQueue");
}

// Opaque_1412e4980_pending: the result object, only passed on; src: SHAPE (opaque placeholder)
struct Opaque_1412e4980_pending;

extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" void bnet_MakeOperation_AndQueueCallback_daef0(void* self, unsigned long long flags, void* a2);  // 1412daef0
extern "C" Struct_1412e4980_engine* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" Struct_1412e4980_shared* bnet_UserRegistry_Find(Struct_1412e4980_shared* result, void* account);  // 1413050d0
extern "C" void* bnet_Network_StartRequest(void* self, void* out, Struct_1412e4980_owned* request);  // 1413485b0
extern "C" void* UGCModsPurchaseRequest_ctor(void* memory, Struct_1412e4980_shared* session, void* parameter, Struct_1412e4980_owned* callback);  // 141372c80
extern "C" void* bnet_DeleteObject_d7680(void* p);  // 1412d7680

extern "C" void* (*DAT_143356368)(unsigned long long size);  // allocator
extern "C" void* DAT_143356390;  // the empty session

namespace {
__forceinline void ReleaseOwned(Struct_1412e4980_owned& owned) {
    if (owned.deleter)
        owned.deleter(owned.object);
}

__forceinline void ReleaseShared(Struct_1412e4980_shared& shared) {
    Struct_1412e4980_refCount* ctrl = shared.ctrl;
    if (ctrl && _InterlockedExchangeAdd(&ctrl->uses, -1) == 1) {
        ctrl->vtbl->destroy(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weaks, -1) == 1)
            ctrl->vtbl->deleteThis(ctrl);
    }
}
}

extern "C" Opaque_1412e4980_pending* sub_1412e4980(Opaque_1412e4980_pending* out /* src: GUESS (high) */,
                                                   void* account /* src: GUESS (medium) */,
                                                   void* params /* src: GUESS (medium) */,
                                                   Struct_1412e4980_callback* callback /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning()) {
        Struct_1412e4980_owned copy;
        Struct_1412e4980_owned* cloned = callback->vtbl->clone(callback, &copy);
        bnet_MakeOperation_AndQueueCallback_daef0(out, 0x1000000000006ull, cloned);
        ReleaseOwned(copy);
        return out;
    }

    Struct_1412e4980_owned handler;
    callback->vtbl->clone(callback, &handler);
    ((Struct_1412e4980_handler*)handler.object)->account = account;

    Struct_1412e4980_shared session;
    bnet_UserRegistry_Find(&session, account);
    if (g_BethesdaNet_StartUGCModsPurchase_ptr == session.ptr) {
        bnet_MakeOperation_AndQueueCallback_daef0(out, 0x3000000000000ull, &handler);
        ReleaseShared(session);
        ReleaseOwned(handler);
        return out;
    }

    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    Struct_1412e4980_shared sessionCopy = {};
    if (session.ctrl)
        _InterlockedIncrement(&session.ctrl->uses);
    sessionCopy = session;

    Struct_1412e4980_owned request;
    request.object = UGCModsPurchaseRequest_ctor(memory, &sessionCopy, params, &handler);
    request.deleter = &bnet_DeleteObject_d7680;
    volatile unsigned long long emptyResult[2];  // src: GUESS (low) (a zeroed temporary retail writes and never reads)
    emptyResult[0] = 0;
    emptyResult[1] = 0;
    bnet_Network_StartRequest(bnet_GetGlobalContext()->requestQueue, out, &request);
    ReleaseOwned(request);
    *(void* volatile*)&request.object = nullptr;

    ReleaseShared(session);
    ReleaseOwned(handler);
    return out;
}
