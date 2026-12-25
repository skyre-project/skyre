// name: LockedReference::Reset  // src: GUESS (confidence: low) (under both locks clears the back pointer, then gives the share of the owner back)
// Takes a listener away from the object that points to it, while both are locked, then gives the share of the owner back. The last
// one deletes the owner.
#include <intrin.h>
#include "bnet_containers.h"

struct Owner {
    struct Vtbl {
        void (*Destroy)(Owner* self, int flags);  // 00  flags 0 = do not free
    };
    const Vtbl* vtbl;                   // 00
    volatile long uses;                 // 08
    unsigned int pad0C;                 // 0C
    char lock[0x28];                    // 10  a CRITICAL_SECTION
};
struct Link {
    void* listener;                     // 00
    Owner* owner;                       // 08
};
struct Reference {
    void* unk00;                        // 00
    Link* link;                         // 08
    Owner* owner;                       // 10
};

extern "C" void bnet_CriticalSection_Lock(void* lock);  // 1412ed490: EnterCriticalSection
extern "C" void bnet_CriticalSection_Unlock(void* lock);  // 1412ed4a0: LeaveCriticalSection

extern "C" void sub_141465ce0(Reference* self) {
    if (!self->owner)
        return;
    char* lock = self->owner->lock;
    bnet_CriticalSection_Lock(lock);
    if (Link* link = self->link) {
        Owner* linkOwner = link->owner;
        if (linkOwner)
            bnet_CriticalSection_Lock(linkOwner->lock);
        link->listener = nullptr;
        if (linkOwner)
            bnet_CriticalSection_Unlock(linkOwner->lock);
    }
    bnet_CriticalSection_Unlock(lock);

    Owner* owner = self->owner;
    if (_InterlockedDecrement(&owner->uses) <= 0 && owner) {
        owner->vtbl->Destroy(owner, 0);
        bnet::Free(owner);
    }
    self->owner = nullptr;
}
