// name: IsSentinelHandlePairUnset  // src: GUESS (confidence: low) (returns true when word +0x10 is 0xffff; otherwise checks +0x12 and a kind dword at +0x18; purpose is)
// sub_141250650: true when word +0x10 is 0xffff; else false when word +0x12 != 0xffff; else (dword +0x18 in 1..4 and
// != 2) is false, anything else true.
#include "types/Struct_141250650.h"
extern "C" bool sub_141250650(Struct_141250650* self /* src: GUESS (low) */) {
    if (self->unk10 == 0xffff)
        return true;
    if (self->unk12 != 0xffff)
        return false;
    unsigned int kind = self->unk18;  // src: GUESS (low)
    // Values 1..4 other than 2 are treated as a failing case.
    if (((kind - 1) & 0xfffffffc) == 0 && kind != 2)
        return false;
    return true;
}
