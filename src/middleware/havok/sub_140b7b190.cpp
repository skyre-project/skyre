// name: hkpPhysicsSystem::transform  // src: GUESS (confidence: high) (the library declares it; moves the bodies, the constraints and the phantoms by one transform)
// Moves the whole system.
#include "types/hkpConstraintInstance.h"
#include "types/hkpPhantom.h"
#include "types/hkpPhysicsSystem.h"
#include "types/hkpRigidBody.h"

extern "C" void hkTransform_setMulEq(clib::hkTransformf* transform, const void* other);  // 140aa4540: hkTransform::setMulEq
extern "C" void hkpRigidBody_setRotation_4cf20(hkpRigidBody* body, const clib::hkTransformf* transform);  // 140b4cf20: hkpRigidBody::setTransform
extern "C" void hkpConstraintInstance_transform(hkpConstraintInstance* constraint, const clib::hkTransformf* transform);  // 140b63c10: hkpConstraintInstance::transform
extern "C" void hkpPhantom_Move(hkpPhantom* phantom, const clib::hkTransformf* transform);  // 140b7b2a0: moves a phantom

static __forceinline const void* TransformOf(const hkpRigidBody* body) { return (const char*)body + 0x170; }  // in hkpEntity::motion

extern "C" void sub_140b7b190(const hkpPhysicsSystem* self, const clib::hkTransformf* transform) {
    for (int i = 0; i < self->rigidBodies.size; ++i) {
        clib::hkTransformf moved = *transform;
        hkTransform_setMulEq(&moved, TransformOf(self->rigidBodies.items[i]));
        hkpRigidBody_setRotation_4cf20(self->rigidBodies.items[i], &moved);
    }
    for (int i = 0; i < self->constraints.size; ++i) hkpConstraintInstance_transform(self->constraints.items[i], transform);
    for (int i = 0; i < self->phantoms.size; ++i) hkpPhantom_Move(self->phantoms.items[i], transform);
}
