// bs_bnet_operation.h -- the game's handle of an operation of the client library: its number and a node that the running operation points to.
// Class names src: EXE (RTTI: bnet::AsyncOperationProxy, BSPlatform::BSUploadRequest); fields src: GUESS (confidence: medium) (what the code does)
#pragma once
#include <intrin.h>
#include <stddef.h>
#include "bnet_containers.h"

extern "C" void bnet_CriticalSection_Lock(void* lock);  // 1412ed490: EnterCriticalSection
extern "C" void bnet_CriticalSection_Unlock(void* lock);  // 1412ed4a0: LeaveCriticalSection

namespace bnet {

// An object with a counter and a lock that both sides of a link share.
struct LinkOwner {
    struct Vtbl {
        void (*Destroy)(LinkOwner* self, int flags);  // 00
    };
    const Vtbl* vtbl;    // 00
    volatile long uses;  // 08
    int pad0c;           // 0c
    char lock[0x28];     // 10  a critical section
};
static_assert(offsetof(LinkOwner, lock) == 0x10, "LinkOwner layout");

struct LinkNode {
    LinkNode* target;    // 00
    LinkOwner* owner;    // 08
    LinkNode* linkedBy;  // 10  the node that points here
};

struct AsyncOperationProxy {
    const void* vtbl;              // 00
    unsigned long long operation;  // 08
    LinkNode link;                 // 10
};
static_assert(sizeof(AsyncOperationProxy) == 0x28, "AsyncOperationProxy layout");
constexpr unsigned long long kNoOperation = ~0ull;

__forceinline void ReleaseOwner(LinkOwner* owner) {
    if (_InterlockedDecrement(&owner->uses) > 0)
        return;
    owner->vtbl->Destroy(owner, 0);
    Free(owner);
}

// Move constructor of a node: the link changes hands under the owner's lock.
__forceinline void MoveConstruct(LinkNode* self, LinkNode* other) {
    self->target = nullptr;
    self->owner = nullptr;
    self->linkedBy = nullptr;
    LinkOwner* owner = other->owner;
    if (owner) {
        _InterlockedIncrement(&owner->uses);
        bnet_CriticalSection_Lock(owner->lock);
    }
    self->owner = other->owner;
    self->target = other->target;
    self->linkedBy = other->linkedBy;
    if (self->target)
        self->target->linkedBy = self;
    other->linkedBy = nullptr;
    other->target = nullptr;
    other->owner = nullptr;
    if (owner) {
        bnet_CriticalSection_Unlock(owner->lock);
        ReleaseOwner(owner);
    }
}

}  // namespace bnet
