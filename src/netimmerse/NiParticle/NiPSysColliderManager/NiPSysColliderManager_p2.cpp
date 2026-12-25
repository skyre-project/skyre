// NiPSysColliderManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysColliderManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysColliderManager.cpp.
#include "types/NiCloningProcess.h"
#include "types/NiPSysModifier.h"
#include "types/NiPSysCollider.h"
#include <intrin.h>
#include "types/NiPSysColliderManager.h"

// sub_140fa9ae0  name: NiPSysColliderManager::CopyMembers  // src: FO4_PDB (NiPSysColliderManager::CopyMembers, obj order: same position between paired neighbours, sim 0.94)
__int64 NiPSysColliderManager::CopyFrom(NiPSysColliderManager* dst /* src: GUESS (high) */, void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fa9ae0);
    this->CopyMembers(dst, kCloning);
    NiPSysCollider* collider = this->colliders;  // this: GUESS (medium)
    __int64 result = 0;  // this: GUESS (medium)
    if (collider) {
        // CreateClone (slot 0x17) returns the cloned collider; it gets a new reference below
        result = (__int64)collider->CreateClone(kCloning);
        NiPSysCollider* prev = dst->colliders;  // this: GUESS (medium)
        if (((volatile long*)prev) != (volatile long*)result) {
            if (result)
                _InterlockedIncrement((volatile long*)(result + 8));
            dst->colliders = (NiPSysCollider*)result;
            if (prev) {
                // release the old collider; delete it when the count drops to zero
                result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&prev->_refCount, -1);
                if ((int)result == 1)
                    return ((__int64 (*)(volatile long*))(*(NiPSysCollider_vtbl**)(prev))->DeleteThis)((volatile long*)prev);
            }
        }
    }
    return result;
}
