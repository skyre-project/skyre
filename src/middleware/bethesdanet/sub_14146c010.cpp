// name: LockedReference::Reset  // src: GUESS (confidence: low) (under the owner's lock tells the object to stop, then gives the share of the owner back)
// Lets an object go while its owner is locked, then gives the share of the owner back. The last one deletes the owner.
#include <intrin.h>
#include "bnet_containers.h"

struct Object {
    struct Vtbl {
        void* slots00[7];               // 00
        void (*unk38)(Object* self);    // 38
    };
    const Vtbl* vtbl;  // 00
};
struct Owner {
    struct Vtbl {
        void (*Destroy)(Owner* self, int flags);  // 00  flags 0 = do not free
    };
    const Vtbl* vtbl;                   // 00
    volatile long uses;                 // 08
    unsigned int pad0C;                 // 0C
    char lock[0x28];                    // 10  a CRITICAL_SECTION
};
struct Reference {
    Object* object;                     // 00
    Owner* owner;                       // 08
};

extern "C" void bnet_CriticalSection_Lock(void* lock) throw(...);  // 1412ed490: EnterCriticalSection
extern "C" void bnet_CriticalSection_Unlock(void* lock) throw(...);  // 1412ed4a0: LeaveCriticalSection

extern "C" void sub_14146c010(Reference* self) noexcept {
    if (!self->owner)
        return;
    char* lock = self->owner->lock;
    bnet_CriticalSection_Lock(lock);
    if (self->object)
        self->object->vtbl->unk38(self->object);
    self->object = nullptr;
    bnet_CriticalSection_Unlock(lock);

    Owner* owner = self->owner;
    if (_InterlockedDecrement(&owner->uses) <= 0 && owner) {
        owner->vtbl->Destroy(owner, 0);
        bnet::Free(owner);
    }
    self->owner = nullptr;
}
