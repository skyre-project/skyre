// name: CombatPathRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>::~CombatPathRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>  // src: FO4_PDB (??1?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 11.7, 3.4 above the next one)
// Release a ref-counted member: call sub_1408ce880(a1+8), then drop the refcount at *a1 and tail-call its vtable[0](obj,1) when it hits zero.
// sub_1408ce880 is VCombatPathDestinationNone::ReleaseOwnedRefs (known name, comment only).
#include <intrin.h>

extern "C" long long CombatPathingGoalPolicySearchWander_dtor(void* p);  // 1408ce880

extern "C" long long sub_1408ce790(long long* holder /* src: GUESS (medium) */) {
    long long result = CombatPathingGoalPolicySearchWander_dtor(holder + 1);  // releases the embedded member at +8 first
    long long refObj = *holder;  // src: GUESS (medium)
    if (refObj) {
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)(refObj + 8), -1);  // refcount at +8
        if ((int)result == 1) {
            void* obj = (void*)refObj;  // src: GUESS (medium)
            return (*(long long (**)(void*, int))(*(char**)obj))(obj, 1);
        }
    }
    return result;
}
