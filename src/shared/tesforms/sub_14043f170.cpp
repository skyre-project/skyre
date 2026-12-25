// name: TESForm_CompareFloatAt0xA8  // src: GUESS (confidence: low) (pure comparator subtracting float at +0xa8 of two objects; returns -1/0/1 for sorting)
// sub_14043f170: comparator on the float at +0xa8: -1 if a < b (or unordered), else (a > b).
#include "types/NiNode.h"
extern "C" int sub_14043f170(NiNode* self /* src: GUESS (medium) */, NiNode* rhs /* src: GUESS (medium) */) {
    // 0xA8 falls inside the 'world' NiTransform (0x7C..0xB0), so no header member matches.
    float diff = self->world.translate.z - rhs->world.translate.z;  // src: GUESS (medium)
    if (!(diff >= 0.0f))
        return -1;
    return diff > 0.0f;
}
