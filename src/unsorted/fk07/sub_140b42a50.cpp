// name: SetValueWithOffsetDerived  // src: GUESS (confidence: low) (stores baseValue at +0x28, writes baseValue+[+0x20] to +0x3c and +0x4c with a barrier; class unclear)
// sub_140b42a50: sets float fields at +0x28, +0x3c, and +0x4c from the argument and +0x20.
#include <intrin.h>

extern "C" void sub_140b42a50(float* motionFloats /* src: GUESS (medium) */, float baseValue /* src: GUESS (medium) */) {
    motionFloats[10] = baseValue;
    motionFloats[15] = baseValue + motionFloats[8];
    _ReadWriteBarrier();
    motionFloats[19] = baseValue + motionFloats[8];
}
