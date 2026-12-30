// name: hkpSimpleConstraintContactMgr::toiCollisionResponseEndCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xf of hkpDynamicsContactMgr; Havok's name for it; CommonLib: ToiCollisionResponseEndCallback)
// sub_140b7dd80: tail-call virtual slot 0xa0 on the sub-object at this+0x28
// FIX (audit vsig): retail is `add rcx,0x28; mov r8,[rcx]; jmp [r8+0xa0]` --
// rdx, xmm2 (the hkReal impulse: r8 is free, hence the scratch), r9 and three stack arguments pass through
// untouched, so the thunk takes and forwards the six declared parameters.
#include "types/hkpSimpleConstraintInfoInitInput.h"
#include "types/hkpBodyVelocity.h"
#include "types/hkContactPoint.h"
#include "types/hkpSimpleConstraintContactMgr.h"
extern "C" long long sub_140b7dd80(hkpSimpleConstraintContactMgr* self /* src: GUESS (high) */, hkContactPoint* cp /* src: LE_MAP */, float impulseApplied, hkpSimpleConstraintInfoInitInput* inA /* src: LE_MAP */, hkpBodyVelocity* velA /* src: LE_MAP */, hkpSimpleConstraintInfoInitInput* inB /* src: LE_MAP */,
                                   hkpBodyVelocity* velB /* src: LE_MAP */) {
    char* p = (char*)&self->contactConstraintData;
    return (*(long long (**)(char*, void*, float, void*, void*, void*, void*))(*(char**)p + 0xa0))(
        p, cp, impulseApplied, inA, velA, inB, velB);
}
