// CombatBehaviorReturnToCombatArea: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorReturnToCombatArea.h
#include "types/CombatBehaviorReturnToCombatArea.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>
#include "types/NiRefObject.h"
struct VObj;
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, VObj* obj);  // 140854fa0
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// sub_1408bc6b0  name: CombatBehaviorReturnToCombatArea::SaveGame  // src: FO4_PDB (order: between 1408bc1b0 and 1408bcc40; same size, bytes alike, no other candidate close; FO4 size 49, here 49)
// sub_1408bc6b0: calls sub_140854fa0(stream, a1[0]) then tail-calls sub_140854fa0(stream, a1[1]).
void CombatBehaviorReturnToCombatArea::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(1408bc6b0);
    VObj** objs /* src: GUESS (medium) */ = (VObj**)this;
    CombatObject_Save(stream, objs[0]);
    CombatObject_Save(stream, objs[1]);
}

// sub_1408bc6f0  name: CombatBehaviorReturnToCombatArea::LoadGame  // src: FO4_PDB (order: between 1408bc6b0 and 1408bcc40; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 129, here 144)
long long CombatBehaviorReturnToCombatArea::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (low) */) {
    SKD_FN(1408bc6f0);
    volatile long** refPair /* src: GUESS (medium) */ = (volatile long**)this;
    CombatProjectileAimController* newFirst = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    NiRefObject* oldFirst = (NiRefObject*)*refPair;  // src: GUESS (medium)
    if ((volatile long*)oldFirst != (volatile long*)newFirst) {
        if (newFirst)
            _InterlockedIncrement((volatile long*)(&newFirst->_refCount));  // addref at +8
        *refPair = (volatile long*)newFirst;
        // release the old object; vtable slot 1 is the destructor
        if (oldFirst && _InterlockedExchangeAdd((volatile long*)&oldFirst->_refCount, -1) == 1)
            oldFirst->DeleteThis();
    }
    CombatProjectileAimController* newSecond = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile long* oldSecond = refPair[1];  // src: GUESS (medium)
    if (oldSecond != (volatile long*)newSecond) {
        if (newSecond)
            _InterlockedIncrement((volatile long*)(&newSecond->_refCount));  // addref at +8
        refPair[1] = (volatile long*)newSecond;
        if (oldSecond) {
            if (_InterlockedExchangeAdd(oldSecond + 2, -1) == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldSecond)->DeleteThis)(oldSecond);
        }
    }
    return (long long)newSecond;
}
