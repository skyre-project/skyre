// name: hkpEntity::getAllConstraints  // src: GUESS (confidence: high) (fills an array with the constraints of both lists of an entity)
// Writes all constraints of the entity into an array: those it is the master of, then the others.
#include "havok_node_children.h"
#include "types/hkConstraintInternal.h"
#include "types/hkpEntity.h"

extern "C" int hkpEntity_getNumConstraints(const hkpEntity* entity);  // 140b4b270: hkpEntity::getNumConstraints

extern "C" void sub_140b4b2d0(const hkpEntity* self, clib::hkArrayOf<hkpConstraintInstance*>& constraints) {
    havok::SetSize(constraints, hkpEntity_getNumConstraints(self));
    int numWritten = 0;
    for (int i = 0; i < self->constraintsMaster.size; ++i) constraints.items[numWritten++] = self->constraintsMaster.items[i].constraint;
    for (int i = 0; i < self->constraintsSlave.size; ++i) constraints.items[numWritten++] = self->constraintsSlave.items[i];
}
