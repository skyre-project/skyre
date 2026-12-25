// name: SetValueWithOffsetDerived  // src: GUESS (confidence: low) (stores a2 at +0x28, writes a2+[+0x20] to +0x3c and +0x4c with a barrier; class unclear)
// sub_140b42a50: sets float fields at +0x28, +0x3c, and +0x4c from the argument and +0x20.
#include <intrin.h>

extern "C" void sub_140b42a50(float* a1, float a2) {
    a1[10] = a2;
    a1[15] = a2 + a1[8];
    _ReadWriteBarrier();
    a1[19] = a2 + a1[8];
}
