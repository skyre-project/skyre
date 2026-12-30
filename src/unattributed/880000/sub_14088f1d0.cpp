// name: CombatNavmeshSearch::GetGoalPolicy<CombatPathingGoalPolicyFindAttackLocation>  // src: LE_MAP (??$GetGoalPolicy@VCombatPathingGoalPolicyFindAttackLocation@@@CombatNavmeshSearch@@QAEPAVCombatPathingGoalPolicyFindAttackLocation@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Refcounted smart-pointer copy-assign (ptr at +0, four dwords at +8..+0x14).
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_14088f1d0_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088f1d0_newPtr {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088f1d0_newPtr) == 0xC, "Struct_14088f1d0_newPtr layout");
}

namespace {
// Struct_14088f1d0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088f1d0_dst {
    void* sharedRef;                        // 00  src: GUESS (low)
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_14088f1d0_dst) == 0x18, "Struct_14088f1d0_dst layout");
}

extern "C" __int64 sub_14088f1d0(Struct_14088f1d0_dst* dst /* src: GUESS (high) */, Struct_14088f1d0_dst* src /* src: GUESS (high) */) {
    Struct_14088f1d0_newPtr* newPtr = (Struct_14088f1d0_newPtr*)src->sharedRef;  // src: GUESS (medium)
    NiRefObject* oldPtr = (NiRefObject*)dst->sharedRef;  // src: GUESS (medium)
    if (((char*)oldPtr) != (char*)src->sharedRef) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)&newPtr->refCount);
        dst->sharedRef = newPtr;
        // Release the old pointer; last reference frees it via vtable slot 1.
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1) == 1)
            oldPtr->DeleteThis();
    }
    dst->unk08 = src->unk08;
    dst->unk0C = src->unk0C;
    dst->unk10 = src->unk10;
    __int64 value = src->unk14;  // src: GUESS (low)
    dst->unk14 = value;
    return value;  // src: GUESS (low)
}
