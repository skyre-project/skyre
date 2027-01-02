// name: ReadSmartPointer  // src: GUESS (confidence: medium) (reads a tagged object from stream, then swaps it into a refcounted slot +8 count and releases the ol)
#include "types/NiRefObject.h"
#include "engine_views.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>

namespace {
// Struct_1408b3170_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b3170_slot {
    void* ref;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b3170_slot) == 0x8, "Struct_1408b3170_slot layout");
}

extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

extern "C" void* sub_1408b3170(Struct_1408b3170_slot* slot /* src: GUESS (medium) */, BGSLoadGameBuffer* source /* src: GUESS (medium) */) {
    CombatProjectileAimController* newRef = ReadTaggedObject_55090(source);  // src: GUESS (medium)
    CountedObject* oldRef = (CountedObject*)slot->ref;  // src: GUESS (medium)
    if (slot->ref != newRef) {
        // Take a reference on the new object before publishing it into the slot.
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        slot->ref = newRef;
        if (oldRef) {
            // Drop the old reference; destroy the object when its count reaches zero.
            newRef = (CombatProjectileAimController*)(unsigned long long)(unsigned)_InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1);
            if ((unsigned)(unsigned long long)newRef == 1)
                return ((void* (*)(void*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)(oldRef);
        }
    }
    return newRef;  // src: GUESS (low)
}
