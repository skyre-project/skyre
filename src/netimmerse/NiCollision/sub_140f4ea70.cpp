// name: NiBoxBV::TransformMinMax  // src: GUESS (confidence: low) (same helper applied at offsets 0 and 0xC two NiPoint3s, suggesting paired min/max vectors)
// sub_140f4ea70: calls sub_140edc070 on (a1, a2) then on (a1 + 0xC, a2) as a tail call.
#include "types/NiStream.h"
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);  // 140edc070

// Second call targets a sub-object at +0xC of the same base.
extern "C" void sub_140f4ea70(char* self /* src: GUESS (low) */, NiStream* ctx /* src: GUESS (medium) */) {
    NiPoint3_SaveBinary(self, ctx);
    NiPoint3_SaveBinary(self + 0xC, ctx);
}
