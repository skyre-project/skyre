// NullMovementState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NullMovementState.h
#include <intrin.h>
#include "types/NullMovementState.h"
#include "types/MovementParameters.h"
#include "function_static.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418cc528[];
extern "C" char DAT_1418cc4d8[];

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14191e460[];

namespace {
// The parameters of a movement state that has none of its own: every speed is 1.
struct StaticMovementParameters : StaticInterface<MovementParameters_vftable, IMovementParameters_vftable> {
    unsigned long long referenceCount;  // 08
    float maxSpeed;                     // 10
    float acceleration;                 // 14
    float deceleration;                 // 18
    float maxRotationSpeed;             // 1C
    float angleAcceleration;            // 20
    constexpr StaticMovementParameters()
        : referenceCount(0), maxSpeed(1.0f), acceleration(1.0f), deceleration(1.0f), maxRotationSpeed(1.0f), angleAcceleration(1.0f) {}
};
static_assert(sizeof(StaticMovementParameters) == sizeof(MovementParameters), "MovementParameters layout");
}

// sub_1411d6fd0  name: NullMovementState::DoGetDefaultMovementParameters  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xf of IMovementState; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
void*** NullMovementState::DoGetDefaultMovementParameters_1411d6fd0() {
    SKD_FN(1411d6fd0);
    static StaticMovementParameters parameters;
    return (void***)&parameters;
}

// sub_141216d20  name: NullMovementState::`scalar deleting destructor'  // src: FO4_PDB (NullMovementState::`scalar deleting destructor', vtinherit sim 0.65)
// sub_141216d20: Destroys the object; the caller's flag says whether its memory is freed too.
NullMovementState* NullMovementState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141216d20);
    *(void**)this = IMovementInterface_vftable;  // install IMovementInterface vtable
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);  // deleting-dtor: free 8-byte object
    return this;  // src: GUESS (low)
}
