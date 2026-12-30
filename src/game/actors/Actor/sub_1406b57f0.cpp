// name: Actor::DoGetEulerAngles  // src: LE_MAP (LE table ??_7Actor@@6BActorState@@@; SE slot 0x4 of the base at +C0; CommonLib: Unk_04)
// sub_1406b57f0 -- secondary-base thunk (this = obj+0x78): copy the 3 floats at this-0x78 into out; if the first equals
// FLT_MAX (DAT_1417ed6a8) zero it.
#include "types/ActorState.h"
#include "global_names.h"  // global names

namespace {
// Struct_1406b57f0_self: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1406b57f0_self {
    float x;                        // 00  src: GUESS (medium)
    int y;                          // 04  src: GUESS (medium)
    int z;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x6C];         // 0C
};
}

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
extern "C" int sub_1406b57f0(ActorState* self /* src: GUESS (low) */, Struct_1406b57f0_outVec* outVec /* src: GUESS (medium) */) {
    float firstFloat = ((Struct_1406b57f0_self*)self)[-1].x;  // src: GUESS (medium)
    ((float*)outVec)[0] = firstFloat;
    outVec->y = ((Struct_1406b57f0_self*)self)[-1].y;
    int thirdWord = ((Struct_1406b57f0_self*)self)[-1].z;  // src: GUESS (medium)  // raw bits, copied unchanged
    outVec->thirdWord = thirdWord;
    if (!(firstFloat != kFloat_Max)) *(int*)outVec = 0;  // FLT_MAX sentinel -> clear
    return thirdWord;  // src: GUESS (low)
}
