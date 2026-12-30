// name: ReadAndAssignRefPtr  // src: GUESS (confidence: medium) (reads a tagged object from stream, swaps it into a refcounted slot +8 count, releases old)
#include "types/NiRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>

namespace {
// Struct_14088ebe0_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088ebe0_oldObj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088ebe0_oldObj) == 0xC, "Struct_14088ebe0_oldObj layout");
}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

extern "C" void* sub_14088ebe0(volatile long** slot /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    CombatProjectileAimController* newObj = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile Struct_14088ebe0_oldObj* oldObj = (Struct_14088ebe0_oldObj*)*slot;  // src: GUESS (medium)
    if ((void*)oldObj != newObj) {
        // Take a reference on the new object before releasing the old one.
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        *slot = (volatile long*)newObj;
        if (oldObj) {
            long oldRefCount = _InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1);  // src: GUESS (high)
            newObj = (CombatProjectileAimController*)(unsigned long long)(unsigned long)oldRefCount;
            if (oldRefCount == 1)
                return ((void* (*)(volatile long*))(*(const NiRefObject_vtbl**)&oldObj->unk00)->DeleteThis)(&oldObj->unk00);
        }
    }
    return newObj;  // src: GUESS (low)
}
