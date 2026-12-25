// name: CombatPath::CalculateSpeed  // src: FO4_PDB (order: between 1408d9290 and 1408d95e0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 150, here 152)
// sub_1408d9540: lookup via sub_1402676c0, call sub_1411d6ac0 with table float, release refcount, return float in xmm0
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "types/CombatPath.h"
#include "global_names.h"  // global names
struct IMovementState;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" float IMovementState_DenormalizeSpeed(IMovementState* self, float f);  // 1411d6ac0
extern "C" char* DAT_1420b9f58[];

namespace {
// Drops the reference taken by the handle lookup when the scope ends.
struct RefGuard {
    char* obj;  // src: GUESS (low)
    ~RefGuard() {
        if (obj && ((_InterlockedExchangeAdd((volatile long*)(obj + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(obj + 0x20))->DeleteThis();
    }
};
}

// Resolves the actor handle at +0x10, then queries the float table entry for index.
extern "C" __m128 sub_1408d9540(CombatPath* self /* src: GUESS (high) */, int index /* src: GUESS (medium) */) {
    RefGuard refGuard;  // src: GUESS (medium)
    Actor* target = 0;  // src: GUESS (medium)
    __m128 result = _mm_setzero_ps();  // src: GUESS (high)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&self->actor, &target);
    refGuard.obj = (char*)target;
    if (target) {
        float scale = *(float*)(g_pSettingT_8[index] + 8);  // src: GUESS (low)
        result = _mm_set_ss(IMovementState_DenormalizeSpeed(&static_cast<ActorState&>(*target), scale));
    }
    return result;
}
