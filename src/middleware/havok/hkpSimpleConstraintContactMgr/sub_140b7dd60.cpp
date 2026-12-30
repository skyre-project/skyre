// name: hkpSimpleConstraintContactMgr::toiCollisionResponseBeginCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xe of hkpDynamicsContactMgr; Havok's name for it; CommonLib: ToiCollisionResponseBeginCallback)
// sub_140b7dd60: tail-call virtual slot 0x98 on the sub-object at this+0x28
// FIX (audit vsig): retail is `add rcx,0x28; mov r10,[rcx]; jmp [r10+0x98]` --
// rdx/r8/r9 and the two stack arguments pass through untouched (scratch is r10), so the thunk takes and forwards
// the five declared parameters.
#include "types/hkpSimpleConstraintInfoInitInput.h"
#include "types/hkpBodyVelocity.h"
#include "types/hkContactPoint.h"
#include "types/hkpSimpleConstraintContactMgr.h"
extern "C" long long sub_140b7dd60(hkpSimpleConstraintContactMgr* self /* src: GUESS (high) */, hkContactPoint* cp /* src: LE_MAP */, hkpSimpleConstraintInfoInitInput* inA /* src: LE_MAP */, hkpBodyVelocity* velA /* src: LE_MAP */, hkpSimpleConstraintInfoInitInput* inB /* src: LE_MAP */, hkpBodyVelocity* velB /* src: LE_MAP */) {
    char* p = (char*)&self->contactConstraintData;
    return (*(long long (**)(char*, void*, void*, void*, void*, void*))(*(char**)p + 0x98))(p, cp, inA, velA, inB, velB);
}
