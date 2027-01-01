// name: Actor::DoGetEulerAngles  // src: LE_MAP (LE table ??_7Actor@@6BActorState@@@; SE slot 0x4 of the base at +C0; CommonLib: Unk_04)
// sub_1406b57f0 -- secondary-base thunk (this = obj+0x78): copy the 3 floats at this-0x78 into out; if the first equals
// FLT_MAX (DAT_1417ed6a8) zero it.
#include "types/ActorState.h"
#include "global_names.h"  // global names
#include "types/Actor.h"
#include "second_base.h"

namespace {
// Struct_1406b57f0_outVec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b57f0_outVec {
    unsigned char _pad_0[0x4];
    int y;                          // 04  src: GUESS (medium)
    int thirdWord;                          // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b57f0_outVec) == 0xC, "Struct_1406b57f0_outVec layout");
}
extern "C" float DAT_1417ed6a8;
extern "C" int sub_1406b57f0(void* basePart /* src: GUESS (low) */, Struct_1406b57f0_outVec* outVec /* src: GUESS (medium) */) {
    const WholeObject<Actor, 0xC0> self(basePart);  // called through the ActorState part at C0
    float firstFloat = self->data.angle.x;  // src: GUESS (medium)
    ((float*)outVec)[0] = firstFloat;
    outVec->y = *(int*)&self->data.angle.y;
    int thirdWord = *(int*)&self->data.angle.z;  // src: GUESS (medium)  // raw bits, copied unchanged
    outVec->thirdWord = thirdWord;
    if (!(firstFloat != kFloat_Max)) *(int*)outVec = 0;  // FLT_MAX sentinel -> clear
    return thirdWord;  // src: GUESS (low)
}
