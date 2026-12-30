// name: GASEnvironment_IsVersionBelow7ForKind  // src: GUESS (confidence: low) (for the kinds 0 and 3 looks at the version and a flag of the target; the action interpreter calls it)
// Checks flags at +0x96 and signed integer state at +0x24 on the sub-object at +0xE8.
#include "types/GASEnvironment.h"
#include <stdint.h>

namespace {
// Struct_140d2bfb0_sub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d2bfb0_sub {
    unsigned char _pad_0[0x24];
    int depth;  // 24  src: GUESS (medium)
    unsigned char _pad_28[0x6E];
    unsigned short flags;  // 96  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2bfb0_sub) == 0x98, "Struct_140d2bfb0_sub layout");
}

extern "C" bool sub_140d2bfb0(GASEnvironment* environment /* src: GUESS (low) */, int executeType /* src: GUESS (low) */) {
    if (executeType == 0 || executeType == 3) {
        Struct_140d2bfb0_sub* sub = (Struct_140d2bfb0_sub*)environment->Target;
        if ((sub->flags & 0x100) != 0 || sub->depth < -1) {
            return true;
        }
    }
    Struct_140d2bfb0_sub* sub = (Struct_140d2bfb0_sub*)environment->Target;
    if (((*(uint8_t*)&sub->flags >> 4) & 1) != 0) {
        return true;
    }
    return false;
}
