// bnet_b_async_operation.h -- what the client library's requests begin with: the base of every operation (its error and the flag that it
// is over) and, behind it, the object that the game's AsyncOperationProxy points to. Class name src: FO4_PDB
// (bnet::impl::AsyncOperation, bnet::AsyncOperationProxy); fields src: GUESS (confidence: medium) (from what the code does).
#pragma once
#include "bnet_b_operation.h"

extern "C" char DAT_141afd3e0[];                  // vtable of the base of every operation
extern "C" char DAT_141ae8920[];                  // vtable of AsyncOperation as a member
extern "C" char DAT_141ae87c8[];                  // vtable of AsyncOperationState
extern "C" void* bnet_AsyncOperation_ctor(void* operation);  // 1413744b0: AsyncOperation: takes the next number
extern "C" void* bnet_CriticalSection_ctor(void* lock);  // 1412ed460: InitializeCriticalSection

namespace bnet {

// Shared by an operation and the proxies that point to it.
struct AsyncOperationState {
    const void* vtbl;         // 00
    volatile long uses;       // 08
    unsigned int pad0C;       // 0C
    char criticalSection[0x28];  // 10
};
static_assert(sizeof(AsyncOperationState) == 0x38, "AsyncOperationState layout");

struct AsyncOperation {
    const void* vtbl;            // 00
    void* id;                    // 08  its number
    void* proxy;                 // 10  where the proxy keeps its pointer to this object
    AsyncOperationState* state;  // 18
    void* unk20;                 // 20
};
static_assert(sizeof(AsyncOperation) == 0x28, "AsyncOperation layout");

struct RequestOperation {
    const void* vtbl;           // 00  an OperationVtbl
    volatile long long error;   // 08
    volatile char isStarted;    // 10
    volatile char isFinished;   // 11
    char pad12[6];              // 12
    AsyncOperation async;       // 18
};
static_assert(sizeof(RequestOperation) == 0x40, "RequestOperation layout");

__forceinline void Construct(AsyncOperation* self) {
    bnet_AsyncOperation_ctor(self);
    self->vtbl = DAT_141ae8920;
    self->proxy = nullptr;
    AsyncOperationState* state = (AsyncOperationState*)DAT_143356368(sizeof(AsyncOperationState));
    state->uses = 1;
    state->vtbl = DAT_141ae87c8;
    bnet_CriticalSection_ctor(state->criticalSection);
    self->state = state;
    self->unk20 = nullptr;
}

// The first half: what does not belong to the part for the proxy.
__forceinline void ConstructBase(RequestOperation* self) {
    self->vtbl = DAT_141afd3e0;
    self->error = 0;
    self->isStarted = 0;
    self->isFinished = 0;
}

__forceinline void Finish(RequestOperation* self) { Finish((Operation*)self); }

__forceinline void SetError(RequestOperation* self, long long error) {
    ((Operation*)self)->vtbl->SetError((Operation*)self, error);
}

}  // namespace bnet
