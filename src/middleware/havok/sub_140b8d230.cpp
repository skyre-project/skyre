// name: hkpSimpleContactConstraintData::hkpSimpleContactConstraintData  // src: HAVOK_SDK (called from a matched function 0.711; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpSimpleContactConstraintData::hkpSimpleContactConstraintData(hkpConstraintInstance *,hkpRigidBody *,hkpRigidBody *))
// sub_140b8d230: hkpSimpleContactConstraintData ctor (vtable, fields, atom alloc + init)
#include "types/hkBaseObject.h"
#include "types/Struct_140b7d010.h"
#include "types/hkpSimpleContactConstraintData.h"
#include "types/hkpRigidBody.h"
#include "types/hkpSimpleContactConstraintAtom.h"
#include "global_names.h"

namespace {
// Struct_140b8d230_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b8d230_self {
    unsigned char _pad_0[0x28];
    unsigned char inlineStorage[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8d230_self) == 0x30, "Struct_140b8d230_self layout");
}

namespace {
// Struct_140b8d230_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b8d230_v {
    unsigned char _pad_0[0x1C];
    unsigned char unk1C[0x8];           // 1C  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x4];           // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8d230_v) == 0x28, "Struct_140b8d230_v layout");
}
extern "C" char DAT_1419f6090[];
extern "C" Struct_140b7d010* hkpSimpleContactConstraintAtomUtil_Allocate(int, unsigned int, unsigned int, unsigned short);  // 140b8ca60

extern "C" void* sub_140b8d230(hkBaseObject* constrMem /* src: GUESS (medium) */, hkBaseObject* constr /* src: GUESS (medium) */, hkpRigidBody* bodyA /* src: GUESS (medium) */, hkpRigidBody* bodyB /* src: GUESS (medium) */) {
    hkpSimpleContactConstraintData* self = (hkpSimpleContactConstraintData*)constrMem;
    self->memSizeAndFlags = 0xFFFF;
    *(void**)self = hkpSimpleContactConstraintData_vftable;
    self->referenceCount = 1;
    *(void**)&self->userData = 0;
    *(void**)&self->idMgrA = ((Struct_140b8d230_self*)self)->inlineStorage;
    self->idMgrA.values.size = 0;
    self->idMgrA.values.capacityAndFlags = 0x80000008;
    *(void**)&self->constraint = constr;
    unsigned int b3 = bodyA->numShapeKeysInContactPointProperties;
    unsigned int b4 = bodyB->numShapeKeysInContactPointProperties;
    int q = 0x4000 / (4 * (int)(b4 + b3) + 0x40);
    Struct_140b7d010* v = hkpSimpleContactConstraintAtomUtil_Allocate(1, b3, b4, q);
    *(void**)&self->atom = v;
    v->unk10 = 0;
    v->unk12 = 3;
    v->unk14 = 0;
    v->unk1A = 0;
    v->unk18 = 0;
    *(void**)((Struct_140b8d230_v*)v)->unk1C = 0;
    *(void**)((Struct_140b8d230_v*)v)->unk24 = 0;
    v->unk2C = 0;
    self->atomSize = self->atom->sizeOfAllAtoms;
    return constrMem;
}
