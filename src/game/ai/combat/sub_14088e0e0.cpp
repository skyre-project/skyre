// name: SharedPtrSlot::AssignFromStream  // src: GUESS (confidence: medium) (swaps refcounted pointer from stream result)
#include "types/NiRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_14088e0e0_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088e0e0_oldObj {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088e0e0_oldObj) == 0xC, "Struct_14088e0e0_oldObj layout");
}

extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

extern "C" int64_t sub_14088e0e0(volatile signed __int32** slot /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (low) */) {
    CombatProjectileAimController* newObj = ReadTaggedObject_55090(stream);  // src: GUESS (medium) [retyped newObj -> CombatProjectileAimController: GUESS (confidence: medium), read off the code]
    volatile Struct_14088e0e0_oldObj* oldObj = (Struct_14088e0e0_oldObj*)*slot;  // previously held refcounted object (src: GUESS (medium))
    if (&oldObj->unk00 != (volatile signed __int32*)newObj) {
        // take a reference on the new object before dropping the old one
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);  // src: GUESS (confidence: medium) (read off the code: member CombatProjectileAimController)
        *slot = (volatile signed __int32*)newObj;
        if (oldObj) {
            // reuse newObj to hold the refcount result after release
            newObj = (CombatProjectileAimController*)(unsigned int)_InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1);
            if ((int)newObj == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)&oldObj->unk00)->DeleteThis)(&oldObj->unk00);
        }
    }
    return (int64_t)newObj;  // src: GUESS (low)
}
