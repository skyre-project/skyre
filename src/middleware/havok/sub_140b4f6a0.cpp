// name: hkpPrismaticConstraintData::hkpPrismaticConstraintData_140b4f6a0  // src: EXE (constructor, RTTI: sets the vtable of hkpPrismaticConstraintData and the reference count)
#include <intrin.h>
#include "types/hkMotionState.h"

// sub_140b4f6a0: copy a 0xAD-byte record field by field (movaps x10, dword, 3 words, 3 bytes); returns dst.
extern "C" char* sub_140b4f6a0(hkMotionState* self, const hkMotionState* object /* src: GUESS (low) */) {
    for (int o = 0; o < 0xA0; o += 0x10)
        *(__m128*)((char*)self + o) = *(const __m128*)((const char*)object + o);
    self->objectRadius = object->objectRadius;
    self->linearDamping.value = object->linearDamping.value;
    self->angularDamping.value = object->angularDamping.value;
    self->timeFactor.value = object->timeFactor.value;
    self->maxLinearVelocity[0] = object->maxLinearVelocity[0];
    self->maxAngularVelocity[0] = object->maxAngularVelocity[0];
    self->deactivationClass = object->deactivationClass;
    return (char*)self;
}
