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
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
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
extern "C" void sub_140b76270(hkpBreakableConstraintData* a1, hkpConstraintQueryIn* a2, Opaque_140b76270_a3* elements /* src: GUESS (medium) */) {
    Struct_140b76270_v6* v6 = (Struct_140b76270_v6*)((char*)a2->constraintRuntime + a1->childRuntimeSize);
    if (*(char*)v6 == 0) {
        uint32_t* v7 = (uint32_t*)a2->bodyA;
        uint32_t* v8 = (uint32_t*)a2->bodyB;
        v6->unk04 = v7[4];
        v6->unk08 = v7[5];
        v6->unk0C = v7[6];
        v6->unk10 = v8[4];
        v6->unk14 = v8[5];
        v6->unk18 = v8[6];
        v6->unk1C = v7[8];
        v6->unk20 = v7[9];
        v6->unk24 = v7[10];
        v6->unk28 = v8[8];
        v6->unk2C = v8[9];
        v6->unk30 = v8[10];

        VCallOut out;
        hkpConstraintData* obj = a1->constraintData;
        obj->getConstraintInfo(&out);

        if (*out.ptr == 0x19) {
            hkSimpleContactConstraintDataBuildJacobian(out.ptr, a2, true, elements);
        } else {
            hkpConstraintAtoms_BuildJacobian(out.ptr, out.val, a2, elements);
        }
    } else {
        sub_140b76250((char*)a1, (char*)a2, elements);
        if ((unsigned char)a1->removeWhenBroken != 0) {
            hkpConstraintInstance* ent = a2->constraintInstance;
            unsigned char outByte;
            char* self = *(char**)&((hkpEntity*)ent->entities[0])->world;
            hkpWorld_removeConstraint(self, &outByte, (char*)ent);
        }
    }
}
