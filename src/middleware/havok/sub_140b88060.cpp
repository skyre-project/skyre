// name: hkpPrismaticConstraintData::Atoms::operator=  // src: GUESS (confidence: medium) (the clone of constraint data, sub_140b87650, copies the atoms of type 6 (prismatic) with it; the copies follow the atoms' fields: two transforms, motor, friction, ang, lin0, lin1, limit)
// sub_140b88060: copies the atoms of a prismatic constraint member by member (the padding behind the transforms atom's
// type is not copied) and returns the target.
#include "types/hkpPrismaticConstraintData__Atoms.h"

extern "C" hkpPrismaticConstraintData__Atoms* sub_140b88060(hkpPrismaticConstraintData__Atoms* target /* src: GUESS (high) */,
                                                            const hkpPrismaticConstraintData__Atoms* source /* src: GUESS (high) */) {
    target->transforms.type = source->transforms.type;
    target->transforms.transformA = source->transforms.transformA;
    target->transforms.transformB = source->transforms.transformB;
    target->motor = source->motor;
    target->friction = source->friction;
    target->ang = source->ang;
    target->lin0 = source->lin0;
    target->lin1 = source->lin1;
    target->linLimit = source->linLimit;
    return target;
}
