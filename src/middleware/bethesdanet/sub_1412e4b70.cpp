// name: BethesdaNet::RequestForAccount  // src: GUESS (confidence: low) (stores the account id into the copied request context, looks up the account object and queues an async request built from them)
// sub_1412e4b70: if the service is ready, copies the caller's request context, sets its account id, finds the account's shared object
// and posts a new 0x23040-byte request built from it to the engine's request queue; otherwise reports an error result.
#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// OwnedPointer: an object pointer together with the function that frees it; src: SHAPE (class not known)
struct Struct_1412e4b70_owned {
    void* object;                       // 00
    void* (*deleter)(void* object);     // 08  // src: GUESS (confidence: high) (called with object when not null)
};
static_assert(sizeof(Struct_1412e4b70_owned) == 0x10, "Struct_1412e4b70_owned layout");

// shared pointer control block; src: SHAPE (vtbl[0] destroys the object, vtbl[1] deletes the block)
struct Struct_1412e4b70_control {
    void** vtbl;                        // 00
    volatile long uses;                 // 08
    volatile long weaks;                // 0C
};
static_assert(sizeof(Struct_1412e4b70_control) == 0x10, "Struct_1412e4b70_control layout");
static_assert(offsetof(Struct_1412e4b70_control, uses) == 0x8, "uses");
static_assert(offsetof(Struct_1412e4b70_control, weaks) == 0xC, "weaks");

// shared pointer (object, control block); src: SHAPE
struct alignas(16) Struct_1412e4b70_shared {
    void* object;                       // 00
    Struct_1412e4b70_control* control;  // 08
};
static_assert(sizeof(Struct_1412e4b70_shared) == 0x10, "Struct_1412e4b70_shared layout");

// the copied request context; src: SHAPE
struct Struct_1412e4b70_context {
    unsigned char _pad_0[0x4C0];
    unsigned long long account;  // 4C0  // src: GUESS (confidence: medium) (set to the account id argument)
};
static_assert(offsetof(Struct_1412e4b70_context, account) == 0x4C0, "account");

// the engine object sub_1412fc5f0 returns; src: SHAPE
struct Struct_1412e4b70_engine {
    unsigned char _pad_0[0x1A70];
    void* requestQueue;  // 1A70  // src: GUESS (confidence: medium) (first argument of sub_1413485b0, the request queue)
};
static_assert(offsetof(Struct_1412e4b70_engine, requestQueue) == 0x1A70, "requestQueue");

// the caller's context source; slot 3 copies the context into an OwnedPointer; src: SHAPE
struct Struct_1412e4b70_source {
    void** vtbl;  // 00
};
}

extern "C" bool bnet_Library_IsRunning(void* a);  // 1412fce70
extern "C" void bnet_MakeOperation_AndQueueCallback_daef0(void* result, unsigned long long code, void* data);  // 1412daef0
extern "C" void* bnet_UserRegistry_Find(Struct_1412e4b70_shared* out, unsigned long long account);  // 1413050d0
extern "C" bool std_shared_ptr_ReleaseAndTest(Struct_1412e4b70_shared* p);  // 141305bc0
extern "C" void* bnet_Mods_PurchaseRequest_ctor_72fc0(void* memory, Struct_1412e4b70_shared* account, void* priceId, Struct_1412e4b70_owned* context);  // 141372fc0
extern "C" void* bnet_DeleteObject_d7680(void* p);  // 1412d7680
extern "C" Struct_1412e4b70_engine* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(void* queue, void* result, Struct_1412e4b70_owned* request);  // 1413485b0

extern "C" void* (*DAT_143356368)(unsigned long long size);  // allocator

namespace {
typedef void* (*CopyContextFn)(Struct_1412e4b70_source* self, Struct_1412e4b70_owned* out);

static __forceinline void* CopyContext(Struct_1412e4b70_source* source, Struct_1412e4b70_owned* out) {
    return ((CopyContextFn)source->vtbl[3])(source, out);
}

static __forceinline void DestroyOwned(Struct_1412e4b70_owned& owned) {
    if (owned.deleter)
        owned.deleter(owned.object);
}

static __forceinline void CopyShared(Struct_1412e4b70_shared& to, const Struct_1412e4b70_shared& from) {
    to.object = nullptr;
    to.control = nullptr;
    if (from.control)
        _InterlockedIncrement(&from.control->uses);
    to = from;
}

static __forceinline void ReleaseShared(Struct_1412e4b70_shared& shared) {
    Struct_1412e4b70_control* control = shared.control;
    if (!control)
        return;
    if (_InterlockedExchangeAdd(&control->uses, -1) == 1) {
        ((void (*)(Struct_1412e4b70_control*))control->vtbl[0])(control);
        if (_InterlockedExchangeAdd(&control->weaks, -1) == 1)
            ((void (*)(Struct_1412e4b70_control*))control->vtbl[1])(control);
    }
}
}

extern "C" void* sub_1412e4b70(void* result /* src: GUESS (high) */, unsigned long long account /* src: GUESS (medium) */,
                               void* argument /* src: GUESS (low) */, Struct_1412e4b70_source* source /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning(result)) {
        Struct_1412e4b70_owned copy;
        void* data = CopyContext(source, &copy);
        bnet_MakeOperation_AndQueueCallback_daef0(result, 0x1000000000006ull, data);
        DestroyOwned(copy);
        return result;
    }

    Struct_1412e4b70_owned context;
    CopyContext(source, &context);
    ((Struct_1412e4b70_context*)context.object)->account = account;

    Struct_1412e4b70_shared found;
    bnet_UserRegistry_Find(&found, account);

    Struct_1412e4b70_shared check;
    CopyShared(check, found);  // released by the callee
    if (!std_shared_ptr_ReleaseAndTest(&check)) {
        bnet_MakeOperation_AndQueueCallback_daef0(result, 0x3000000000000ull, &context);
        ReleaseShared(found);
        DestroyOwned(context);
        return result;
    }

    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    Struct_1412e4b70_shared arg;
    CopyShared(arg, found);  // released by the callee
    Struct_1412e4b70_owned request;
    request.object = bnet_Mods_PurchaseRequest_ctor_72fc0(memory, &arg, argument, &context);
    request.deleter = bnet_DeleteObject_d7680;
    bnet_Network_StartRequest(bnet_GetGlobalContext()->requestQueue, result, &request);
    DestroyOwned(request);
    request.object = nullptr;

    ReleaseShared(found);
    DestroyOwned(context);
    return result;
}
