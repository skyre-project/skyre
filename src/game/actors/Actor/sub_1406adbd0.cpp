// name: Actor::GetAnimGraphAngles  // src: GUESS (confidence: low) (fetches two float variables via vtable slot 0x80 using FixedStrings names, then converts degrees to )
// sub_1406adbd0: two vtable-gated float scalings (deg->rad) of a2/a3 on a1's sub-object
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"

namespace {
// Struct_1406adbd0_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406adbd0_unk38 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406adbd0_unk38) == 0x88, "Struct_1406adbd0_unk38 layout");
}

namespace {
// Struct_1406adbd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406adbd0_self {
    unsigned char _pad_0[0x38];
    Struct_1406adbd0_unk38* graphManagerHolder;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406adbd0_self) == 0x40, "Struct_1406adbd0_self layout");
}
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0

extern "C" char sub_1406adbd0(Struct_1406adbd0_self* self /* src: GUESS (low) */, float* angleA /* src: GUESS (low) */, float* angleB /* src: GUESS (low) */) {
    FixedStrings* strings = FixedStrings_GetSingleton();  // src: GUESS (medium) FixedStrings singleton
    if (!(*(char (**)(void*, void*, float*))(self->graphManagerHolder)->unk80)(&self->graphManagerHolder, &strings->aimHeadingMax, angleA))
        return 0;
    FixedStrings* strings2 = FixedStrings_GetSingleton();  // src: GUESS (medium) FixedStrings singleton
    if (!(*(char (**)(void*, void*, float*))(self->graphManagerHolder)->unk80)(&self->graphManagerHolder, &strings2->aimPitchMax, angleB))
        return 0;
    // convert both angles from degrees to radians
    *angleA = *angleA * 0.017453292f;
    *angleB = *angleB * 0.017453292f;
    return 1;
}
