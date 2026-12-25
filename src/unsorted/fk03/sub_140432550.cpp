// name: SetFloatIfChanged  // src: GUESS (confidence: medium) (compares float at +0x14 to new value, stores and returns true only on change)
// sub_140432550: sets float at +0x14 if changed, returns true on update
#include "types/BSFaceGenKeyframeExclusive.h"
extern "C" bool sub_140432550(BSFaceGenKeyframeExclusive* a1, float a2) {
    if (a2 != a1->exclusiveValue) {
        a1->exclusiveValue = a2;
        return true;
    }
    return false;
}
