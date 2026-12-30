// name: ReadSmartPointer  // src: GUESS (confidence: medium) (reads object via ReadTaggedObject, swaps refcounted slot pointer, releases old via refcount decremen)
#include "types/NiRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>

namespace {
// Struct_14088e550_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088e550_oldObj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088e550_oldObj) == 0xC, "Struct_14088e550_oldObj layout");
}

namespace {
// Struct_14088e550_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088e550_slot {
    void* refTarget;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14088e550_slot) == 0x8, "Struct_14088e550_slot layout");
}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

extern "C" void* sub_14088e550(Struct_14088e550_slot* slot /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    CombatProjectileAimController* newObj = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile Struct_14088e550_oldObj* oldObj = (Struct_14088e550_oldObj*)slot->refTarget;  // src: GUESS (medium)
    if (&oldObj->unk00 != (volatile long*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));  // add ref to new object
        slot->refTarget = newObj;
        if (oldObj) {
            // release old object; destroy it when the count drops to zero
            long prevRefCount = _InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1);  // src: GUESS (medium)
            if (prevRefCount == 1)
                return ((void* (*)(void*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)((void*)oldObj);
        }
    }
    return newObj;  // src: GUESS (low)
}
