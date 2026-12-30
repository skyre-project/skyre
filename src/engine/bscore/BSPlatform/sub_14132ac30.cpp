// name: bnet::PostRequestToSession  // src: GUESS (confidence: low) (bnet middleware helper that builds a request for the session object and queues it on the engine's request queue; the name is from the behaviour only)
// sub_14132ac30: asks a resolver object for the session, stores the account id in it, looks up the shared session for that account,
// and either builds a request from the session and queues it on the engine's request queue, or hands the failure to the fallback path.
// Returns the first argument.
#include <cstdint>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
struct ControlBlock;

// SharedHandle: a shared-pointer pair, object and its control block; src: SHAPE (class not known)
struct SharedHandle {
    void* object;                       // 00
    ControlBlock* control;              // 08
};
static_assert(sizeof(SharedHandle) == 0x10, "SharedHandle layout");

// ControlBlock: use count and weak count of a SharedHandle; src: SHAPE (class not known)
struct ControlBlock {
    void (**vtbl)(void*);               // 00  slot 0 destroys the object, slot 1 frees the block
    volatile long uses;                 // 08
    volatile long weak;                 // 0C
};
static_assert(sizeof(ControlBlock) == 0x10, "ControlBlock layout");

// OwnedPointer: an object with the function that releases it; src: GUESS (confidence: medium) (out parameter of the resolver, deleter called as deleter(object))
struct OwnedPointer {
    void* object;                       // 00
    void (*deleter)(void*);             // 08
};
static_assert(sizeof(OwnedPointer) == 0x10, "OwnedPointer layout");

// Struct_14132ac30_session: the session object; src: SHAPE (only the field this function writes)
struct Struct_14132ac30_session {
    unsigned char _pad_0[0x6C8];
    unsigned long long account;  // 6C8  // src: GUESS (confidence: low) (account id of the session); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14132ac30_session) == 0x6D0, "Struct_14132ac30_session layout");

// Struct_14132ac30_engine: the engine global; src: SHAPE (only the field this function reads)
struct Struct_14132ac30_engine {
    unsigned char _pad_0[0x1A70];
    void* requestQueue;  // 1A70  // src: GUESS (confidence: low) (request queue); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14132ac30_engine) == 0x1A78, "Struct_14132ac30_engine layout");

__forceinline void AddRefControl(ControlBlock* control) {
    if (control)
        _InterlockedIncrement(&control->uses);
}

__forceinline void ReleaseControl(ControlBlock* control) {
    if (!control)
        return;
    if (_InterlockedExchangeAdd(&control->uses, -1) == 1) {
        control->vtbl[0](control);
        if (_InterlockedExchangeAdd(&control->weak, -1) == 1)
            control->vtbl[1](control);
    }
}

__forceinline void ReleaseOwned(OwnedPointer* owned) {
    if (owned->deleter)
        owned->deleter(owned->object);
}
}  // namespace

extern "C" void* bnet_UserRegistry_Find(void* result /* src: GUESS (high) */, unsigned long long account /* src: GUESS (high) */);  // 1413050d0
extern "C" bool std_shared_ptr_ReleaseAndTest(void* probe /* src: GUESS (high) */);  // 141305bc0
extern "C" void* bnet_FailOperation_27fe0(void* result /* src: GUESS (high) */, void* owned /* src: GUESS (high) */);  // 141327fe0
extern "C" void* sub_141328100(void* memory /* src: GUESS (high) */, void* session /* src: GUESS (high) */, void* parameter /* src: GUESS (high) */, void* callback /* src: GUESS (high) */);
extern "C" void bnet_DeleteObject_ede90(void* request /* src: GUESS (high) */);  // 1412ede90
extern "C" void* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(void* queue /* src: GUESS (high) */, void* result /* src: GUESS (high) */, void* request /* src: GUESS (high) */);  // 1413485b0
extern "C" void* (*DAT_143356368)(unsigned long long size);

extern "C" void* sub_14132ac30(void* result /* src: GUESS (high) */, unsigned long long account /* src: GUESS (high) */, void* parameter /* src: GUESS (high) */, void* resolver /* src: GUESS (high) */) {
    // The resolver hands back the session through an owned pointer.
    OwnedPointer owned;
    void** resolverVtbl = *(void***)resolver;
    ((void (*)(void*, OwnedPointer*))resolverVtbl[3])(resolver, &owned);

    ((Struct_14132ac30_session*)owned.object)->account = account;

    SharedHandle found;
    bnet_UserRegistry_Find(&found, account);

    SharedHandle probe = {};
    AddRefControl(found.control);
    probe = found;

    if (std_shared_ptr_ReleaseAndTest(&probe)) {
        void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
        SharedHandle sessionRef = {};
        AddRefControl(found.control);
        sessionRef = found;

        OwnedPointer request;
        request.object = sub_141328100(memory, &sessionRef, parameter, &owned);
        request.deleter = bnet_DeleteObject_ede90;

        Struct_14132ac30_engine* engine = (Struct_14132ac30_engine*)bnet_GetGlobalContext();
        bnet_Network_StartRequest(engine->requestQueue, result, &request);

        ReleaseOwned(&request);
        request.object = nullptr;

        ReleaseControl(found.control);
        ReleaseOwned(&owned);
    } else {
        bnet_FailOperation_27fe0(result, &owned);
        ReleaseControl(found.control);
        ReleaseOwned(&owned);
    }
    return result;
}
