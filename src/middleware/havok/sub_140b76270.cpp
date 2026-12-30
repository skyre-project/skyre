// name: hkpBreakableConstraintData::buildJacobian  // src: HAVOK_SDK (vtable slot 0xf of hkpBreakableConstraintData, declared by hkpConstraintData: void buildJacobian(hkpConstraintQueryIn* in, hkpConstraintQueryOut* out))
// Process state entry or snapshot transform components and dispatch
#include "types/hkpConstraintData.h"
#include "types/hkpBreakableConstraintData.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpConstraintQueryIn.h"
#include "types/hkpEntity.h"
#include <stdint.h>

namespace {
// Struct_140b76270_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b76270_v6 {
    unsigned char _pad_0[0x4];
    unsigned int linearVelocityXA;                 // 04  src: GUESS (low)
    unsigned int linearVelocityYA;                 // 08  src: GUESS (low)
    unsigned int linearVelocityZA;                 // 0C  src: GUESS (low)
    unsigned int linearVelocityXB;                 // 10  src: GUESS (low)
    unsigned int linearVelocityYB;                 // 14  src: GUESS (low)
    unsigned int linearVelocityZB;                 // 18  src: GUESS (low)
    unsigned int angularVelocityXA;                 // 1C  src: GUESS (low)
    unsigned int angularVelocityYA;                 // 20  src: GUESS (low)
    unsigned int angularVelocityZA;                 // 24  src: GUESS (low)
    unsigned int angularVelocityXB;                 // 28  src: GUESS (low)
    unsigned int angularVelocityYB;                 // 2C  src: GUESS (low)
    unsigned int angularVelocityZB;                 // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140b76270_v6) == 0x34, "Struct_140b76270_v6 layout");
}

extern "C" void sub_140b76250(char* a, char* b, void* c);
extern "C" unsigned char* hkpWorld_removeConstraint(char* self, unsigned char* out, char* ent);  // 140b55a60
extern "C" void hkSimpleContactConstraintDataBuildJacobian(void* atom, void* query, bool withBodies, void* elements);  // 140c243c0
extern "C" void hkpConstraintAtoms_BuildJacobian(void* atoms, unsigned int size, void* ctxIn, void* out);  // 140c1f070

namespace {
struct VCallOut {
    uint64_t pad0;
    uint64_t pad8;
    uint16_t* ptr;
    uint32_t val;
    uint32_t pad1C;
};
}

struct Opaque_140b76270_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b76270(hkpBreakableConstraintData* breakData /* src: GUESS (medium) */, hkpConstraintQueryIn* queryIn /* src: GUESS (medium) */, Opaque_140b76270_a3* elements /* src: GUESS (medium) */) {
    Struct_140b76270_v6* runtimeRec = (Struct_140b76270_v6*)((char*)queryIn->constraintRuntime + breakData->childRuntimeSize);
    if (*(char*)runtimeRec == 0) {
        uint32_t* bodyAwords = (uint32_t*)queryIn->bodyA;
        uint32_t* bodyBwords = (uint32_t*)queryIn->bodyB;
        runtimeRec->linearVelocityXA = bodyAwords[4];
        runtimeRec->linearVelocityYA = bodyAwords[5];
        runtimeRec->linearVelocityZA = bodyAwords[6];
        runtimeRec->linearVelocityXB = bodyBwords[4];
        runtimeRec->linearVelocityYB = bodyBwords[5];
        runtimeRec->linearVelocityZB = bodyBwords[6];
        runtimeRec->angularVelocityXA = bodyAwords[8];
        runtimeRec->angularVelocityYA = bodyAwords[9];
        runtimeRec->angularVelocityZA = bodyAwords[10];
        runtimeRec->angularVelocityXB = bodyBwords[8];
        runtimeRec->angularVelocityYB = bodyBwords[9];
        runtimeRec->angularVelocityZB = bodyBwords[10];

        VCallOut out;
        hkpConstraintData* obj = breakData->constraintData;
        obj->getConstraintInfo(&out);

        if (*out.ptr == 0x19) {
            hkSimpleContactConstraintDataBuildJacobian(out.ptr, queryIn, true, elements);
        } else {
            hkpConstraintAtoms_BuildJacobian(out.ptr, out.val, queryIn, elements);
        }
    } else {
        sub_140b76250((char*)breakData, (char*)queryIn, elements);
        if ((unsigned char)breakData->removeWhenBroken != 0) {
            hkpConstraintInstance* ent = queryIn->constraintInstance;
            unsigned char outByte;
            char* self = *(char**)&((hkpEntity*)ent->entities[0])->world;
            hkpWorld_removeConstraint(self, &outByte, (char*)ent);
        }
    }
}
