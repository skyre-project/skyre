// name: Sizing::GetDesiredSize  // src: GUESS (confidence: low) (zeroes out[0..8, stores two float results at +8 and +C, returns out; folder is Sizing)
// sub_1415fa300: calls sub_1415fa350 and sub_1415fa3e0, zeroes out->[0], stores both floats into out (+0xC, +8), returns out.
#include "types/Struct_1415f9d60.h"

// Opaque_1415fa300_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415fa300_arg3;

// Opaque_1415fa300_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415fa300_arg4;

namespace {
// Struct_1415fa300_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fa300_out {
    unsigned long long unk00;           // 00
    float secondValue;                        // 08  src: GUESS (low)
    float firstValue;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1415fa300_out) == 0x10, "Struct_1415fa300_out layout");
}
extern "C" float Sizing_GetItemHeight(Struct_1415f9d60* a1, void* a2, void* a3, void* a4);  // 1415fa350
extern "C" float Sizing_GetItemWidth(Struct_1415f9d60* self);  // 1415fa3e0

extern "C" void* sub_1415fa300(Struct_1415f9d60* arg1 /* src: GUESS (low) */, Struct_1415fa300_out* out /* src: GUESS (medium) */, Opaque_1415fa300_arg3* arg3 /* src: GUESS (low) */, Opaque_1415fa300_arg4* arg4 /* src: GUESS (low) */) {
    float firstValue = Sizing_GetItemHeight(arg1, out, arg3, arg4);  // src: GUESS (low)
    float secondValue = Sizing_GetItemWidth(arg1);  // src: GUESS (low)
    // out is cleared first, then the two results land at +0xC and +0x8
    out->unk00 = 0;
    out->firstValue = firstValue;
    out->secondValue = secondValue;
    return out;  // src: GUESS (low)
}
