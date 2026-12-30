// name: LoadSmartPointerFromStream  // src: GUESS (confidence: medium) (reads a tagged object from stream, swaps it into a refcounted smart pointer count at +8, releases th)
#include "types/NiRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>

namespace {
// Struct_1408ad160_newObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ad160_newObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ad160_newObj) == 0x10, "Struct_1408ad160_newObj layout");
}

namespace {
// Struct_1408ad160_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ad160_oldObj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ad160_oldObj) == 0xC, "Struct_1408ad160_oldObj layout");
}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
extern "C" long long sub_1408ad160(volatile long** smartPtr /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    long long newObj = (long long)ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile Struct_1408ad160_oldObj* oldObj = (Struct_1408ad160_oldObj*)*smartPtr;  // src: GUESS (medium)
    if (*smartPtr != (volatile long*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)((Struct_1408ad160_newObj*)newObj)->refCount);
        *smartPtr = (volatile long*)newObj;
        if (oldObj) {
            // Release the previous referent; the destructor runs when the count drops to zero.
            newObj = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1);
            if ((int)newObj == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&oldObj->unk00)->DeleteThis)(&oldObj->unk00);
        }
    }
    return newObj;  // src: GUESS (low)
}
