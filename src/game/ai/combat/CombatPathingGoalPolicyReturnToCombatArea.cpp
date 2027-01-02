// CombatPathingGoalPolicyReturnToCombatArea: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingGoalPolicyReturnToCombatArea.h
#include "static_name_hash.h"
#include "types/CombatPathingGoalPolicyReturnToCombatArea.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char str_1419626b0[];

// sub_1408c1950  name: CombatPathingGoalPolicyReturnToCombatArea::operator=  // src: FO4_PDB (CombatPathingGoalPolicyReturnToCombatArea::operator=, grow rv6 G1)
// sub_1408c1950: copy-assign record (scalars + refcounted ptr at +0x20 + scalars); returns dst.
void* CombatPathingGoalPolicyReturnToCombatArea::sub_1408c1950(void* src__p) {
    SKD_FN(1408c1950);
    CombatPathingGoalPolicyReturnToCombatArea* src /* src: GUESS (medium) */ = (CombatPathingGoalPolicyReturnToCombatArea*)src__p;
    CombatPathingGoalPolicyReturnToCombatArea* dstBytes = this;  // src: GUESS (medium)
    CombatPathingGoalPolicyReturnToCombatArea* srcBytes = src;  // src: GUESS (medium)
    dstBytes->goal.navMesh = (BSNavmesh *)(unsigned long long)srcBytes->goal.navMesh;
    dstBytes->goal.triangle = srcBytes->goal.triangle;
    dstBytes->goal.location.x = srcBytes->goal.location.x;
    dstBytes->goal.location.y = srcBytes->goal.location.y;
    dstBytes->goal.location.z = srcBytes->goal.location.z;
    // +0x20 is a refcounted pointer: take a ref on the new one, release the old one
    NiRefObject* oldRef = (NiRefObject*)dstBytes->combatArea;  // src: GUESS (medium)
    volatile long* newRef = (volatile long*)srcBytes->combatArea;  // src: GUESS (medium)
    if ((volatile long*)oldRef != newRef) {
        if (newRef)
            _InterlockedIncrement(newRef + 2);
        *(volatile long**)&dstBytes->combatArea = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    dstBytes->goalLocation.x = srcBytes->goalLocation.x;
    dstBytes->goalLocation.y = srcBytes->goalLocation.y;
    dstBytes->goalLocation.z = srcBytes->goalLocation.z;
    return this;  // src: GUESS (low)
}

// sub_1408c22c0  name: CombatPathingGoalPolicyReturnToCombatArea::GetClassType  // src: LE_MAP (?GetClassType@CombatPathingGoalPolicyReturnToCombatArea@@SAIXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// sub_1408c22c0: TLS-epoch-gated thread-safe static init returning the cached CombatPathingGoalPolicyReturnToCombatArea id.
// static
int CombatPathingGoalPolicyReturnToCombatArea::GetClassType() {
    SKD_FN(1408c22c0);
    static const unsigned type = BSCRC32_HashInline("CombatPathingGoalPolicyReturnToCombatArea");
    return type;
}
