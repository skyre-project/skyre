// bhkConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkConstraint.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkConstraint.cpp.
#include "types/bhkWorld.h"
#include "types/hkpWorld.h"
#include "types/ahkpWorld.h"
#include "types/bhkConstraint.h"
#include <stdint.h>
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}

// sub_141091ed0  name: bhkConstraint::RemoveFromCurrentWorld  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2a of bhkSerializable; the name our header has for it from CommonLib; LE: Remove)
// sub_141091ed0: queries +0x138 vfunc, calls sub_14104aa10 with +0x430 and self->+0x10, and notifies +0x1b0 vfunc
unsigned int bhkConstraint::RemoveFromWorld() {
    SKD_FN(141091ed0);
    TagScope scope(0x32);
    bool handled = false;  // src: GUESS (low)
    hkpWorld* world = this->GetWorld1();  // src: GUESS (medium)
    // +0x430 is past the end of the hkpWorld header; it is the sub-object that QueueObjectAdd works on
    bhkWorld* worldSub = world ? ((ahkpWorld*)world)->userData : nullptr;  // src: GUESS (low)
    if (worldSub) {
        handled = worldSub->Remove((hkpConstraintInstance*)this->referencedObject);
        // vf36 (slot 036) is the notify call made after the removal
        ((void (*)(void*, void*, unsigned int))(*(const bhkConstraint_vtbl**)(this))->ProcessEntityB)(this, worldSub, 0);
    }
    return (unsigned int)(bool)(handled);
}
