// name: InitStaticVector3Constant  // src: GUESS (confidence: low) (CRT XCU initialiser copying a 3-float constant into a global; no callers or class context)
// sub_1400e4f10 -- .CRT$XCU static initialiser: copy the 3-float constant at DAT_14331c458 (x,y,z) into DAT_14331c4b8 (dword_14331c4b8, identity/zero transform constant).
#include "global_names.h"  // global names
extern "C" float DAT_14331c458[3];
extern "C" float DAT_14331c4b8[3];

extern "C" void sub_1400e4f10() {
    float x = NiPoint3_ZERO[0];  // src: GUESS (high)
    float y = NiPoint3_ZERO[1];  // src: GUESS (high)
    NiAVObject_NullBoundS[0] = x;
    NiAVObject_NullBoundS[2] = NiPoint3_ZERO[2];
    NiAVObject_NullBoundS[1] = y;
}
