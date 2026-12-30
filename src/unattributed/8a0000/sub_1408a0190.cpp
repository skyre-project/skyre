// name: BSTSmartPointer::operator=  // src: GUESS (confidence: low) (refcounted slot reassignment, InterlockedIncrement/Exchange pattern)
#include "types/BGSLoadGameBuffer.h"
#include "types/NiRefObject.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>

namespace {
// Struct_1408a0190_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a0190_slot {
    void* heldRef;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a0190_slot) == 0x8, "Struct_1408a0190_slot layout");
}

extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

extern "C" long long sub_1408a0190(Struct_1408a0190_slot* slot /* src: GUESS (medium) */, BGSLoadGameBuffer* source /* src: GUESS (low) */) {
    long long newObj = (long long)ReadTaggedObject_55090(source);  // src: GUESS (medium)
    CombatProjectileAimController* oldObj = (CombatProjectileAimController*)slot->heldRef;  // src: GUESS (medium)
    if (slot->heldRef != (void*)newObj) {
        // Take a reference on the new object before releasing the old one.
        if (newObj)
            _InterlockedIncrement((volatile long*)(newObj + 8));
        slot->heldRef = (void*)newObj;
        if (oldObj) {
            newObj = (long long)(unsigned int)_InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1);
            // Last reference dropped: call the object's release virtual (slot 1).
            if ((unsigned int)newObj == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
        }
    }
    return newObj;  // src: GUESS (low)
}
