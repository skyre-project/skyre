// name: bnet::EventConnection::Disconnect  // src: GUESS (confidence: medium) (removes the handler under the lock of the shared state, then gives its share back)
// Removes the handler and gives back the share of the state behind it.
#include <intrin.h>
#include "bnet_containers.h"

struct Handler {
    struct Vtbl {
        void* slots00[4];               // 00
        void (*Remove)(Handler* self);  // 20
    };
    const Vtbl* vtbl;
};
struct SharedState {
    struct Vtbl {
        void* (*Destroy)(SharedState* self, unsigned flags);  // 00  flag 1: also frees the memory
    };
    const Vtbl* vtbl;                   // 00
    volatile long uses;                 // 08
    int pad0c;                          // 0c
    char lock[0x28];                    // 10  CRITICAL_SECTION
};
struct Connection {
    Handler* handler;                   // 00
    SharedState* state;                 // 08
};
extern "C" void bnet_CriticalSection_Lock(void* lock);  // 1412ed490: EnterCriticalSection
extern "C" void bnet_CriticalSection_Unlock(void* lock);  // 1412ed4a0: LeaveCriticalSection

static __forceinline void Release(SharedState* state) {
    if (_InterlockedDecrement(&state->uses) > 0)
        return;
    if (state) {
        state->vtbl->Destroy(state, 0);
        bnet::Free(state);
    }
}

extern "C" void sub_141290b50(Connection* self) noexcept {
    if (!self->state)
        return;
    void* lock = self->state->lock;
    bnet_CriticalSection_Lock(lock);
    if (self->handler)
        self->handler->vtbl->Remove(self->handler);
    self->handler = nullptr;
    bnet_CriticalSection_Unlock(lock);
    Release(self->state);
    self->state = nullptr;
}
