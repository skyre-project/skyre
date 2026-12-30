// name: Actor::GetAnimGraphVariableBool  // src: GUESS (confidence: low) (fetches FixedStrings singleton, passes its +0x338 string plus out-flag to a virtual on member this+0)
// sub_1406ccbd0: calls sub_1401544f0(), then virtual slot +0x90 of the member at this+0x38 with (member, result+0x338, &flag); returns flag. (src: GUESS (low))
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"

namespace {
// Struct_1406ccbd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ccbd0_self {
    unsigned char _pad_0[0x38];
    unsigned char graphManagerHolder[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ccbd0_self) == 0x40, "Struct_1406ccbd0_self layout");
}
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0

extern "C" unsigned char sub_1406ccbd0(Struct_1406ccbd0_self* self /* src: GUESS (low) */) {
    unsigned char flag = 0;  // src: GUESS (high) (returned to caller)
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) (FixedStrings::GetSingleton)
    char* member = (char*)&self->graphManagerHolder;  // src: GUESS (low) (object passed as this to the virtual call)
    (*(void (**)(void*, void*, unsigned char*))(*(char**)member + 0x90))(member, &fixedStrings->bMRh_Ready, &flag);
    return flag;  // src: GUESS (low)
}
