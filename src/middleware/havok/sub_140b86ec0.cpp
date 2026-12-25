// name: hkpResponseModifier::setCenterOfMassDisplacementForContact  // src: GUESS (confidence: high) (the library declares it; fills a hkpCenterOfMassChangerModifierConstraintAtom; the timer's name is that of its neighbour setInvMassScalingForContact)
// The contact between two bodies shall be solved as if their centers of mass were displaced. Creates the modifier of the contact constraint
// when it does not exist yet.
#include "havok_thread_heap.h"
#include "havok_timer.h"
#include "types/hkpCenterOfMassChangerModifierConstraintAtom.h"
#include "types/hkpConstraintInstance.h"

constexpr unsigned short kTypeCenterOfMassChanger = 0x1F;  // hkpConstraintAtom::AtomType

struct ContactManagerCalls {  // hkpDynamicsContactMgr
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual void unk38();
    virtual void unk40();
    virtual void unk48();
    virtual void unk50();
    virtual void unk58();
    virtual void unk60();
    virtual void unk68();
    virtual void unk70();
    virtual void unk78();
    virtual hkpConstraintInstance* getConstraintInstance();  // 80
};
struct ConstraintOwnerCalls {  // hkpConstraintOwner
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void checkAccessRw();  // 30
};

extern "C" hkpConstraintAtom* hkpConstraintInstance_FindModifierAtom(hkpConstraintInstance* constraint, int type);  // 140b83270: finds a modifier
extern "C" void hkpWorldConstraintUtil_addModifier(hkpConstraintInstance* constraint, ConstraintOwnerCalls& owner, hkpModifierConstraintAtom* modifier);  // 140b82f10: hkpWorldConstraintUtil::addModifier

static __forceinline hkpCenterOfMassChangerModifierConstraintAtom* CreateAtom() {
    constexpr int kBytes = sizeof(hkpCenterOfMassChangerModifierConstraintAtom);
    auto* atom = (hkpCenterOfMassChangerModifierConstraintAtom*)havok::ThreadRouter()->heap->blockAlloc(kBytes);
    if (atom) {
        atom->type = kTypeCenterOfMassChanger;
        atom->modifierAtomSize = kBytes;
    }
    return atom;
}

extern "C" void sub_140b86ec0(ContactManagerCalls* manager, const hkpEntity* bodyA, const hkpEntity* /*bodyB*/, ConstraintOwnerCalls& owner,
                              const clib::hkVector4f& displacementA, const clib::hkVector4f& displacementB) {
    hkpConstraintInstance* constraint = manager->getConstraintInstance();
    if (!constraint) return;

    owner.checkAccessRw();
    havok::TimerScope timer("TtSetMassChang");
    auto* atom = (hkpCenterOfMassChangerModifierConstraintAtom*)hkpConstraintInstance_FindModifierAtom(constraint, kTypeCenterOfMassChanger);
    if (!atom) {
        atom = CreateAtom();
        hkpWorldConstraintUtil_addModifier(constraint, owner, atom);
    }
    // The constraint may know the two bodies in the other order.
    const bool isSameOrder = bodyA == constraint->entities[0];
    atom->displacementA = isSameOrder ? displacementA : displacementB;
    atom->displacementB = isSameOrder ? displacementB : displacementA;
}
