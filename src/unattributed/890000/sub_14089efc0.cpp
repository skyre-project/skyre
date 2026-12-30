// name: ReadRefCountedPointer  // src: GUESS (confidence: medium) (reads an object via ReadTaggedObject, swaps it into a slot with AddRef/Release refcounting at +8)
#include "types/NiRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>

namespace {
// Struct_14089efc0_refSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089efc0_refSlot {
    void* heldRef;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089efc0_refSlot) == 0x8, "Struct_14089efc0_refSlot layout");
}

namespace {
// Struct_14089efc0_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089efc0_oldObj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089efc0_oldObj) == 0xC, "Struct_14089efc0_oldObj layout");
}

extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

extern "C" void* sub_14089efc0(Struct_14089efc0_refSlot* refSlot /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    CombatProjectileAimController* newObj = ReadTaggedObject_55090(stream);  // src: GUESS (medium) (result of stream getter)
    volatile Struct_14089efc0_oldObj* oldObj = (Struct_14089efc0_oldObj*)refSlot->heldRef;  // src: GUESS (medium) (previous pointer held in slot)
    if ((void*)oldObj != (void*)newObj) {
        // Take a reference on the new object before dropping the old one.
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));
        refSlot->heldRef = newObj;
        if (oldObj) {
            long refCount = _InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1);  // src: GUESS (medium) (refcount at +8)
            if (refCount == 1)
                return ((void* (*)(void*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)((void*)oldObj);
        }
    }
    return newObj;  // src: GUESS (low)
}
