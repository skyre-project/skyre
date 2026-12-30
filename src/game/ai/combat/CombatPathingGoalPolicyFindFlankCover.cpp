// CombatPathingGoalPolicyFindFlankCover: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingGoalPolicyFindFlankCover.h
#include "types/CombatPathingGoalPolicyFindFlankCover.h"
#include "types/NiRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>
namespace {
// Struct_1408d4f20_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d4f20_oldObj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d4f20_oldObj) == 0xC, "Struct_1408d4f20_oldObj layout");
}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// sub_1408d4f20  name: CombatPathingGoalPolicyFindFlankCover::operator=  // src: FO4_PDB (??4CombatPathingGoalPolicyFindFlankCover@@QEAAAEAV0@AEBV0@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.1 above the next one)
__int64 CombatPathingGoalPolicyFindFlankCover::sub_1408d4f20(BGSLoadGameBuffer* source /* src: GUESS (medium) */) {
    SKD_FN(1408d4f20);
    volatile long** smartPtr /* src: GUESS (high) */ = (volatile long**)this;
    // resolve the new object from the source; it is returned as the result
    CombatProjectileAimController* newObj = ReadTaggedObject_55090(source);  // src: GUESS (medium) [retyped newObj -> CombatProjectileAimController: GUESS (confidence: medium), read off the code]
    volatile Struct_1408d4f20_oldObj* oldObj = (Struct_1408d4f20_oldObj*)*smartPtr;  // src: GUESS (high)
    if (&oldObj->unk00 != (volatile long*)newObj) {
        // take a reference on the new object before dropping the old one
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        *smartPtr = (volatile long*)newObj;
        if (oldObj) {
            newObj = (CombatProjectileAimController*)(unsigned long long)(unsigned int)_InterlockedExchangeAdd((volatile long*)&oldObj->refCount, 0xFFFFFFFF);
            // last reference released: destroy via vtable slot 1
            if ((int)(__int64)newObj == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&oldObj->unk00)->DeleteThis)(&oldObj->unk00);
        }
    }
    return (__int64)newObj;  // src: GUESS (low)
}
