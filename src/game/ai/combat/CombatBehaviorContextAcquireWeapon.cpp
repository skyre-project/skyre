// CombatBehaviorContextAcquireWeapon: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorContextAcquireWeapon.h
#include "types/CombatBehaviorContextAcquireWeapon.h"
#include "types/NiRefObject.h"
#include "types/CombatTargetSaveRecord.h"
#include "types/BGSSaveGameBuffer.h"
#include <intrin.h>
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle /* src: GUESS (low) */, void* out /* src: GUESS (low) */);  // 14017ebe0
// 14017ebe0
namespace {
struct RelGuard {
    char* p;  // src: GUESS (low) (refcounted object pointer)
    __forceinline ~RelGuard() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);  // src: GUESS (medium) (previous refcount)
            if (((old - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

// sub_140875bf0  name: CombatBehaviorContextAcquireWeapon::SaveGame  // src: LE_MAP (?SaveGame@CombatBehaviorContextAcquireWeapon@@QBEXPAVBGSSaveFormBuffer@@@Z, matched by call graph: the one unmatched callee of a matched caller)
void CombatBehaviorContextAcquireWeapon::SaveGame(BGSSaveGameBuffer* out /* src: GUESS (low) */) {
    SKD_FN(140875bf0);
    CombatTargetSaveRecord* rec /* src: GUESS (low) */ = (CombatTargetSaveRecord*)this;
    unsigned handle = rec->unk00;  // src: GUESS (medium)
    TESObjectREFR* ref = 0;  // src: GUESS (medium) (ref resolved from the handle)
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, &ref);
    {
        // Scope guard releases the ref when it goes out of scope.
        RelGuard refGuard = {(char*)ref};  // src: GUESS (medium)
        out->WriteTag3((unsigned long long)ref);
    }
    out->WriteTag3(rec->handle);
    return out->SaveDataEndian(&rec->unk10, 4u);
}
