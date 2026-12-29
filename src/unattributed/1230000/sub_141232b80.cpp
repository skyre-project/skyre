// name: NiTransform::SaveBinary  // src: GUESS (confidence: high) (writes translation, transposed rotation and scale to the stream; mirror of the LoadBinary beside it)
// Calls vtable slot +8 on self with 13 floats read from d (offsets 0x24,0x28,0x2c,0x0,0xc,0x18,0x4,0x10,0x1c,0x8,0x14,0x20,0x30); returns 1.
#include "types/PathingStreamSaveGame.h"
#include <windows.h>

namespace {
typedef void (*VFnF)(void*, float);
__forceinline void vcallf(void* self, float v) {
    (*(VFnF*)(*(char**)self + 8))(self, v);
}
}

// Reads 13 floats from the block and forwards each to the object's slot-1 virtual method.
// Offsets are read in the order the caller expects; they are not sequential.
extern "C" char sub_141232b80(PathingStreamSaveGame* self, const float* coeffs /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: coeffs -> const float*)
    vcallf(self, coeffs[9]);
    vcallf(self, coeffs[10]);
    vcallf(self, coeffs[11]);
    vcallf(self, coeffs[0]);
    vcallf(self, coeffs[3]);
    vcallf(self, coeffs[6]);
    vcallf(self, coeffs[1]);
    vcallf(self, coeffs[4]);
    vcallf(self, coeffs[7]);
    vcallf(self, coeffs[2]);
    vcallf(self, coeffs[5]);
    vcallf(self, coeffs[8]);
    vcallf(self, coeffs[12]);
    return 1;
}
