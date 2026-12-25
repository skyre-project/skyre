// name: hkpSimpleContactConstraintData::collisionResponseBeginCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x13 of hkpSimpleContactConstraintData; Havok's name for it; CommonLib: CollisionResponseBeginCallback)
// The response to the collision begins: each modifier of the contact constraint prepares what it changes for the solver.
#include "types/hkpConstraintInstance.h"
#include "types/hkpModifierConstraintAtom.h"
#include "types/hkpSimpleContactConstraintData.h"

using BeginCallback = void(const hkpModifierConstraintAtom* atom, void* contactPoint, void* motionA, void* velocityA, void* motionB, void* velocityB);
extern "C" BeginCallback sub_140b704c0;  // hkpSoftContactModifierConstraintAtom
extern "C" BeginCallback hkpMassChangerModifierConstraintAtom_collisionResponseBeginCallback;  // hkpMassChangerModifierConstraintAtom
extern "C" BeginCallback sub_140b708d0;  // hkpMovingSurfaceModifierConstraintAtom
extern "C" BeginCallback sub_140b70700;  // hkpCenterOfMassChangerModifierConstraintAtom

enum ModifierType : unsigned short {  // hkpConstraintAtom::AtomType
    kSoftContact = 0x1A,  // the first of the modifiers
    kMassChanger = 0x1B,
    kMovingSurface = 0x1D,
    kCenterOfMassChanger = 0x1F,
};

extern "C" void sub_140b8cf20(const hkpSimpleContactConstraintData* self, void* contactPoint, void* motionA, void* velocityA, void* motionB, void* velocityB) {
    auto* atom = (const hkpModifierConstraintAtom*)self->constraint->constraintModifiers;
    if (!atom) return;
    // The chain ends at the constraint's own atoms.
    for (; atom->type >= kSoftContact; atom = (const hkpModifierConstraintAtom*)atom->child) {
        switch (atom->type) {
        case kSoftContact: sub_140b704c0(atom, contactPoint, motionA, velocityA, motionB, velocityB); break;
        case kMassChanger: hkpMassChangerModifierConstraintAtom_collisionResponseBeginCallback(atom, contactPoint, motionA, velocityA, motionB, velocityB); break;
        case kMovingSurface: sub_140b708d0(atom, contactPoint, motionA, velocityA, motionB, velocityB); break;
        case kCenterOfMassChanger: sub_140b70700(atom, contactPoint, motionA, velocityA, motionB, velocityB); break;
        }
    }
}
