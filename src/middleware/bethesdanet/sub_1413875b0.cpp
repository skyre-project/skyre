// name: bnet::Subscription::Cancel  // src: GUESS (confidence: low) (cuts the link between a node and its owner under both locks, then releases the owner)
// Ends a subscription: the node forgets its target under the locks of both sides, and the counted object is released.
#include <intrin.h>
#include "bnet_containers.h"

struct Counted {
    struct Vtbl {
        void (*Destroy)(Counted* self, int flags);  // 00
    };
    const Vtbl* vtbl;                   // 00
    volatile long uses;                 // 08
    int pad0c;                          // 0c
    char lock[0x28];                    // 10  a critical section
};
static_assert(offsetof(Counted, lock) == 0x10, "Counted layout");
struct Node {
    void* target;                       // 00
    Counted* owner;                     // 08
    void* unk10;                        // 10
};
struct Subscription {
    void* unk00;                        // 00
    Node* node;                         // 08
    Counted* owner;                     // 10
    void* unk18;                        // 18
};
extern "C" void bnet_CriticalSection_Lock(void* lock);  // 1412ed490: EnterCriticalSection
extern "C" void bnet_CriticalSection_Unlock(void* lock);  // 1412ed4a0: LeaveCriticalSection

static __forceinline void Detach(Node* node, void* unk18) {
    Counted* owner = node->owner;
    if (owner)
        bnet_CriticalSection_Lock(owner->lock);
    node->unk10 = unk18;
    node->target = nullptr;
    if (owner)
        bnet_CriticalSection_Unlock(owner->lock);
}

static __forceinline void Release(Counted* object) {
    if (_InterlockedDecrement(&object->uses) > 0 || !object)
        return;
    object->vtbl->Destroy(object, 0);
    bnet::Free(object);
}

extern "C" void sub_1413875b0(Subscription* self) {
    Counted* owner = self->owner;
    if (owner) {
        bnet_CriticalSection_Lock(owner->lock);
        if (self->node)
            Detach(self->node, self->unk18);
        bnet_CriticalSection_Unlock(owner->lock);
        Release(self->owner);
    }
    self->owner = nullptr;
}
