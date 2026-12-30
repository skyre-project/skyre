// name: BethesdaNetClient::StartAccountOperation  // src: GUESS (confidence: low) (bethesda.net middleware; queues a job built from the account's shared session object, or fails the operation at once)
// sub_1413124e0: if the service is not up, completes the operation with error tag 0x1000000000006; otherwise it looks up the account's
// session. With no session it completes with 0x3000000000000. With a session it builds a job and puts it on the engine's request queue.
#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// OwnedCallback: a pointer with the function that frees it (bnet owned pointer); src: SHAPE (ptr at 00, deleter at 08)
struct Struct_1413124e0_owned {
    void* ptr;                          // 00  // src: GUESS (confidence: medium) (passed to the deleter)
    void (*deleter)(void*);             // 08  // src: GUESS (confidence: medium) (called with ptr when not null)
};
static_assert(sizeof(Struct_1413124e0_owned) == 0x10, "Struct_1413124e0_owned layout");

// the callback object the caller hands in; slot 3 moves its payload into an owned pointer; src: SHAPE
struct Struct_1413124e0_callback;
typedef Struct_1413124e0_owned* (*Struct_1413124e0_takeFn)(Struct_1413124e0_callback*, Struct_1413124e0_owned*);
struct Struct_1413124e0_callback {
    void** vtbl;  // 00
};
static_assert(sizeof(Struct_1413124e0_callback) == 0x8, "Struct_1413124e0_callback layout");

// the callback payload; this function only stores the client into it; src: SHAPE (unk<offset>)
struct Struct_1413124e0_payload {
    unsigned char _pad_0[0x4C0];
    unsigned long long userID;  // 4C0  // src: GUESS (confidence: low) (receives the client/account value); name src: GUESS (low)
};
static_assert(offsetof(Struct_1413124e0_payload, userID) == 0x4C0, "Struct_1413124e0_payload layout");

// msvc std::_Ref_count_base; src: SHAPE (vtable, uses at 08, weaks at 0C)
struct Struct_1413124e0_refCount {
    void** vtbl;                        // 00  slot 0 destroy object, slot 1 delete self
    volatile long uses;                 // 08
    volatile long weaks;                // 0C
};
static_assert(sizeof(Struct_1413124e0_refCount) == 0x10, "Struct_1413124e0_refCount layout");

// msvc std::shared_ptr; src: SHAPE
struct Struct_1413124e0_shared {
    void* ptr;                          // 00
    Struct_1413124e0_refCount* rep;     // 08
};
static_assert(sizeof(Struct_1413124e0_shared) == 0x10, "Struct_1413124e0_shared layout");

// the engine object sub_1412fc5f0 returns; src: SHAPE (unk<offset>)
struct Struct_1413124e0_engine {
    unsigned char _pad_0[0x1A70];
    void* unk1A70;  // 1A70  // src: GUESS (confidence: medium) (request queue, first argument of sub_1413485b0)
};
static_assert(offsetof(Struct_1413124e0_engine, unk1A70) == 0x1A70, "Struct_1413124e0_engine layout");
}

// an object the code only passes on; src: SHAPE (opaque placeholder)
struct Opaque_1413124e0_operation;
// an object the code only passes on; src: SHAPE (opaque placeholder)
struct Opaque_1413124e0_request;

extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" Struct_1413124e0_engine* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" Struct_1413124e0_shared* bnet_UserRegistry_Find(Struct_1413124e0_shared* result, unsigned long long account);  // 1413050d0
extern "C" void bnet_DeleteObject_0f900(void* p);  // 14130f900
extern "C" void bnet_MakeOperation_AndQueueCallback_108f0(void* self, unsigned long long tag, void* src);  // 1413108f0
extern "C" void* bnet_Network_StartRequest(void* self, void* out, void* request);  // 1413485b0
extern "C" void* PurchasePreviewRequest_ctor(void* memory, void* shared, void* request, void* owned);  // 1413a1620

extern "C" void* DAT_143358030;  // the "no session" pointer value
extern "C" void* (*DAT_143356368)(unsigned long long size);  // allocator

namespace {
__forceinline void ReleaseShared(Struct_1413124e0_refCount* rep) {
    if (!rep)
        return;
    if (_InterlockedExchangeAdd(&rep->uses, -1) == 1) {
        ((void (*)(Struct_1413124e0_refCount*))rep->vtbl[0])(rep);
        if (_InterlockedExchangeAdd(&rep->weaks, -1) == 1)
            ((void (*)(Struct_1413124e0_refCount*))rep->vtbl[1])(rep);
    }
}

__forceinline Struct_1413124e0_owned* TakeCallback(Struct_1413124e0_callback* callback, Struct_1413124e0_owned* out) {
    return ((Struct_1413124e0_takeFn)callback->vtbl[3])(callback, out);
}
}

extern "C" void* sub_1413124e0(Opaque_1413124e0_operation* out /* src: GUESS (high) */,
                               unsigned long long client /* src: GUESS (medium) */,
                               Opaque_1413124e0_request* request /* src: GUESS (medium) */,
                               Struct_1413124e0_callback* callback /* src: GUESS (high) */) {
    if (!bnet_Library_IsRunning()) {
        Struct_1413124e0_owned owned;
        Struct_1413124e0_owned* taken = TakeCallback(callback, &owned);
        bnet_MakeOperation_AndQueueCallback_108f0(out, 0x1000000000006ull, taken);
        if (owned.deleter)
            owned.deleter(owned.ptr);
        return out;
    }

    Struct_1413124e0_owned owned;
    TakeCallback(callback, &owned);
    ((Struct_1413124e0_payload*)owned.ptr)->userID = client;

    Struct_1413124e0_shared session;
    bnet_UserRegistry_Find(&session, client);

    if (g_bnet_Purchase_NoSession == session.ptr) {
        bnet_MakeOperation_AndQueueCallback_108f0(out, 0x3000000000000ull, &owned);
        ReleaseShared(session.rep);
        if (owned.deleter)
            owned.deleter(owned.ptr);
        return out;
    }

    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    Struct_1413124e0_shared sessionCopy = {};
    if (session.rep)
        _InterlockedIncrement(&session.rep->uses);
    sessionCopy = session;

    Struct_1413124e0_owned job;
    job.ptr = PurchasePreviewRequest_ctor(memory, &sessionCopy, request, &owned);
    job.deleter = bnet_DeleteObject_0f900;
    bnet_Network_StartRequest(bnet_GetGlobalContext()->unk1A70, out, &job);
    if (job.deleter)
        job.deleter(job.ptr);
    job.ptr = nullptr;

    ReleaseShared(session.rep);
    if (owned.deleter)
        owned.deleter(owned.ptr);
    return out;
}
