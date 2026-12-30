// name: Actor::SetAnimationGraphVariablePair  // src: GUESS (confidence: low) (fetches two FixedStrings fields and passes each with an argument to the same vfunc+0x80 on this+0x38)
// sub_1406adc80: calls vfunc+0x80 on this+0x38 with (sub_1401544f0()+0x548, a2) then (sub_1401544f0()+0x550, a3); true iff both succeed.
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"

namespace {
// Struct_1406adc80_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406adc80_unk38 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406adc80_unk38) == 0x88, "Struct_1406adc80_unk38 layout");
}

namespace {
// Struct_1406adc80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406adc80_self {
    unsigned char _pad_0[0x38];
    Struct_1406adc80_unk38* graphManagerHolder;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406adc80_self) == 0x40, "Struct_1406adc80_self layout");
}
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0

extern "C" bool sub_1406adc80(Struct_1406adc80_self* self /* src: GUESS (low) */, __int64 headingContext /* src: GUESS (low) */, __int64 pitchContext /* src: GUESS (low) */) {
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (high) (callee is FixedStrings::GetSingleton)
    bool result = false;
    if ((*(unsigned char (**)(void*, void*, __int64))(self->graphManagerHolder)->unk80)(
            &self->graphManagerHolder, &fixedStrings->aimHeadingCurrent, headingContext)) {
        FixedStrings* fixedStrings2 = FixedStrings_GetSingleton();  // src: GUESS (medium) (second singleton fetch, same callee)
        if ((*(unsigned char (**)(void*, void*, __int64))(self->graphManagerHolder)->unk80)(
                &self->graphManagerHolder, &fixedStrings2->aimPitchCurrent, pitchContext)) {
            return true;
        }
    }
    return result;
}
