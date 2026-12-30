// name: NiPointer<BGSParticleObjectCloneTask>::operator=  // src: GUESS (confidence: high) (counted pointer assignment; BSTempEffectParticle::Spawn uses it)
// sub_1404b0240 -- atomic intrusive smart-pointer assignment (refcount at +8); on last release call virtual deleting dtor vtbl[0](old, 1).
#include "polymorphic_object.h"
#include "types/BGSParticleObjectCloneTask.h"
#include <intrin.h>

namespace {
// Struct_1404b0240_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b0240_self {
    void* cloneTask;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b0240_self) == 0x8, "Struct_1404b0240_self layout");
}

extern "C" long long** sub_1404b0240(Struct_1404b0240_self* self, BGSParticleObjectCloneTask* newObj /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: newObj -> BGSParticleObjectCloneTask)
    long long* oldObj = (long long*)self->cloneTask;  // src: GUESS (medium)
    if (oldObj != (long long*)newObj) {
        // Take a reference on the new object before dropping the old one.
        if (newObj) _InterlockedIncrement((long*)&newObj->refCount);
        self->cloneTask = newObj;
        if (oldObj) {
            // Refcount hit zero: destroy through the deleting destructor (vtbl slot 0).
            if (_InterlockedExchangeAdd((long*)(oldObj + 1), -1) == 1)
                ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        }
    }
    return (long long**)self;
}
