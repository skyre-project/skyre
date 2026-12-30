// name: UGCService::GetCollection  // src: GUESS (confidence: low) (builds a UGCCollectionRequest for a collection id and queues it; fails with "collectionId cannot be null or empty.")
// sub_1412e0380: starts an asynchronous UGC collection request for an account and a collection id. It writes the operation
// (or an operation that has already failed with an error code) into `out` and returns `out`.
#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// the control block of an MSVC shared_ptr (_Ref_count_base); src: SHAPE (vtable, uses at 08, weaks at 0C)
struct Struct_1412e0380_refCount;
struct Struct_1412e0380_refCountVtbl {
    void (*destroy)(Struct_1412e0380_refCount* self);     // 00  // src: GUESS (high) (called when uses reach 0)
    void (*deleteThis)(Struct_1412e0380_refCount* self);  // 08  // src: GUESS (high) (called when weaks reach 0)
};
struct Struct_1412e0380_refCount {
    Struct_1412e0380_refCountVtbl* vtbl;  // 00
    volatile long uses;                   // 08
    volatile long weaks;                  // 0C
};
static_assert(offsetof(Struct_1412e0380_refCount, uses) == 0x8, "uses");
static_assert(offsetof(Struct_1412e0380_refCount, weaks) == 0xC, "weaks");

// an MSVC shared_ptr as two words; src: SHAPE
struct Struct_1412e0380_sharedPtr {
    void* ptr;                          // 00
    Struct_1412e0380_refCount* ctrl;    // 08
};
static_assert(sizeof(Struct_1412e0380_sharedPtr) == 0x10, "Struct_1412e0380_sharedPtr layout");

// an owned pointer with its deleter (bnet::OwnedPointer); src: SHAPE (pointer at 00, deleter called on it at 08)
struct Struct_1412e0380_owned {
    void* ptr;                          // 00
    void* (*deleter)(void* p);          // 08
};
static_assert(sizeof(Struct_1412e0380_owned) == 0x10, "Struct_1412e0380_owned layout");

// the object the callback holder hands out; src: SHAPE (only the field this function writes)
struct Struct_1412e0380_callback {
    unsigned char _pad_0[0x4B8];
    void* account;  // 4B8  // src: GUESS (confidence: medium) (set to the account argument)
};
static_assert(offsetof(Struct_1412e0380_callback, account) == 0x4B8, "account");

// the source of the callback; slot 3 moves the callback out into an owned pointer; src: SHAPE
struct Struct_1412e0380_callbackSource;
struct Struct_1412e0380_callbackSourceVtbl {
    void* _slots[3];
    Struct_1412e0380_owned* (*take)(Struct_1412e0380_callbackSource* self, Struct_1412e0380_owned* out);  // 18  // src: GUESS (medium)
};
struct Struct_1412e0380_callbackSource {
    Struct_1412e0380_callbackSourceVtbl* vtbl;  // 00
};

// the engine object sub_1412fc5f0 returns; src: SHAPE
struct Struct_1412e0380_engine {
    unsigned char _pad_0[0x1A70];
    void* requestQueue;  // 1A70  // src: GUESS (confidence: medium) (passed as self to the request queue's enqueue)
};
static_assert(offsetof(Struct_1412e0380_engine, requestQueue) == 0x1A70, "requestQueue");
}

extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" void* bnet_MakeErrorResult_AndQueueCallback_da290(void* result, long long error, Struct_1412e0380_owned* callback);  // 1412da290
extern "C" void* bnet_UserRegistry_Find(Struct_1412e0380_sharedPtr* result, void* account);  // 1413050d0
extern "C" bool std_shared_ptr_ReleaseAndTest(Struct_1412e0380_sharedPtr* p);  // 141305bc0
extern "C" void* UGCCollectionRequest_ctor_51f00(void* self, Struct_1412e0380_sharedPtr* pair, const char* collectionId, Struct_1412e0380_owned* callback);  // 141351f00
extern "C" void* bnet_DeleteObject_d6fc0(void* self);  // 1412d6fc0
extern "C" Struct_1412e0380_engine* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(void* self, void* result, Struct_1412e0380_owned* request);  // 1413485b0
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0

extern "C" void* (*DAT_143356368)(unsigned int size);  // allocator
extern "C" unsigned int DAT_1420d5040;  // log channel
extern "C" const char DAT_141ae3c10[];  // "collectionId cannot be null or empty."

namespace {
static __forceinline void CopyShared(Struct_1412e0380_sharedPtr& dst, const Struct_1412e0380_sharedPtr& src) {
    dst.ptr = nullptr;
    dst.ctrl = nullptr;
    if (src.ctrl)
        _InterlockedIncrement(&src.ctrl->uses);
    dst = src;
}

static __forceinline void ReleaseShared(Struct_1412e0380_sharedPtr& sp) {
    Struct_1412e0380_refCount* ctrl = sp.ctrl;
    if (!ctrl)
        return;
    if (_InterlockedExchangeAdd(&ctrl->uses, -1) == 1) {
        ctrl->vtbl->destroy(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weaks, -1) == 1)
            ctrl->vtbl->deleteThis(ctrl);
    }
}

static __forceinline void FreeOwned(Struct_1412e0380_owned& owned) {
    if (owned.deleter)
        owned.deleter(owned.ptr);
}
}

extern "C" void* sub_1412e0380(void* out /* src: GUESS (high) */, void* account /* src: GUESS (medium) */,
                               const char* collectionId /* src: GUESS (high) */,
                               Struct_1412e0380_callbackSource* callbackSource /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning()) {
        Struct_1412e0380_owned moved;
        Struct_1412e0380_owned* callback = callbackSource->vtbl->take(callbackSource, &moved);
        bnet_MakeErrorResult_AndQueueCallback_da290(out, 0x1000000000006LL, callback);
        FreeOwned(moved);
        return out;
    }

    Struct_1412e0380_owned callback;
    callbackSource->vtbl->take(callbackSource, &callback);
    static_cast<Struct_1412e0380_callback*>(callback.ptr)->account = account;

    Struct_1412e0380_sharedPtr user;
    bnet_UserRegistry_Find(&user, account);

    Struct_1412e0380_sharedPtr check;
    CopyShared(check, user);
    if (!std_shared_ptr_ReleaseAndTest(&check)) {
        bnet_MakeErrorResult_AndQueueCallback_da290(out, 0x3000000000000LL, &callback);
        ReleaseShared(user);
        FreeOwned(callback);
        return out;
    }

    if (collectionId && *collectionId) {
        void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
        Struct_1412e0380_sharedPtr requestUser;
        CopyShared(requestUser, user);
        Struct_1412e0380_owned request;
        request.ptr = UGCCollectionRequest_ctor_51f00(memory, &requestUser, collectionId, &callback);
        request.deleter = bnet_DeleteObject_d6fc0;
        bnet_Network_StartRequest(bnet_GetGlobalContext()->requestQueue, out, &request);
        FreeOwned(request);
        request.ptr = nullptr;
        ReleaseShared(user);
        FreeOwned(callback);
        return out;
    }

    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 4)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 4)
            bnet_Log_BDK_Internal(4, str_collectionIdCannotBeNullOrEmpty);
        if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkInternal))
            bnet_ReportLog_bdk_internal(4, str_collectionIdCannotBeNullOrEmpty);
    }
    bnet_MakeErrorResult_AndQueueCallback_da290(out, 0x1000000000001LL, &callback);
    ReleaseShared(user);
    FreeOwned(callback);
    return out;
}
