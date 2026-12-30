// CombatBehaviorDisableAim: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorDisableAim.h
#include "types/CombatBehaviorDisableAim.h"
#include "types/NiRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>
namespace {
// Struct_1408bb860_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb860_oldObj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bb860_oldObj) == 0xC, "Struct_1408bb860_oldObj layout");
}
namespace {
// Struct_1408bb860_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb860_slot {
    void* aimController;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bb860_slot) == 0x8, "Struct_1408bb860_slot layout");
}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// sub_1408bb860  name: CombatBehaviorDisableAim::LoadGame  // src: FO4_PDB (order: between 1408bb690 and 1408bb8c0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 66, here 75)
// Smart-pointer slot assign from sub_140855090(stream): AddRef new, Release old (vtbl+8 on zero).
void* CombatBehaviorDisableAim::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408bb860);
    Struct_1408bb860_slot* slot /* src: GUESS (medium) */ = (Struct_1408bb860_slot*)this;
    CombatProjectileAimController* newObj = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile Struct_1408bb860_oldObj* oldObj = (Struct_1408bb860_oldObj*)slot->aimController;  // src: GUESS (medium)
    if (&oldObj->unk00 != (volatile long*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        slot->aimController = newObj;
        if (oldObj) {
            // Release the old object; destroy it when the count drops to zero.
            // _InterlockedExchangeAdd returns the pre-decrement count, so 1 means last reference.
            newObj = (CombatProjectileAimController*)(unsigned long long)(unsigned int)_InterlockedExchangeAdd((volatile long*)&oldObj->refCount, 0xFFFFFFFF);
            if ((unsigned int)(unsigned long long)newObj == 1)
                return ((void* (*)(void*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)((void*)oldObj);
        }
    }
    return newObj;  // src: GUESS (low)
}
