// name: LoadRefCountedObjectSlot  // src: GUESS (confidence: medium) (reads object via ReadTaggedObject, swaps into slot with interlocked addref and release, destroys old)
#include "types/NiRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>

namespace {
// Struct_1408a1c10_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a1c10_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1408a1c10_slot) == 0x8, "Struct_1408a1c10_slot layout");
}

namespace {
// Struct_1408a1c10_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a1c10_oldObj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a1c10_oldObj) == 0xC, "Struct_1408a1c10_oldObj layout");
}

extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

extern "C" void* sub_1408a1c10(Struct_1408a1c10_slot* slot /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    CombatProjectileAimController* newObj = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile Struct_1408a1c10_oldObj* oldObj = (Struct_1408a1c10_oldObj*)slot->unk00;  // src: GUESS (medium)
    if (slot->unk00 != newObj) {
        // addref the new object before swapping it into the slot
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        slot->unk00 = newObj;
        if (oldObj) {
            // drop the old object's refcount; destroy it when it reaches zero
            newObj = (CombatProjectileAimController*)(unsigned long long)(unsigned)_InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1);
            if ((unsigned)(unsigned long long)newObj == 1)
                return ((void* (*)(volatile long*))(*(const NiRefObject_vtbl**)&oldObj->unk00)->DeleteThis)(&oldObj->unk00);
        }
    }
    return newObj;  // src: GUESS (low)
}
