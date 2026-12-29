// name: Papyrus_Cell_SetFogColor  // src: EXE (Papyrus native registration "Cell"."SetFogColor")
// sub_140a3ee00 -- Papyrus native (vm, stackId, self, r1, g1, b1, r2, g2, b2): each component clamped to 255 with an
// UNSIGNED compare (retail cmova: a negative int becomes 255), packed r | g << 8 | b << 16; sub_1402bc2d0(self, c1),
// then tail call sub_1402bc2f0(self, c2). Written by cellfix4 from the retail asm (was a trap stub).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectCELL.h"
extern "C" void sub_1402bc2d0(void* self, unsigned color);
extern "C" void sub_1402bc2f0(void* self, unsigned color);

namespace {
__forceinline unsigned Clamp255(unsigned v) { return (unsigned char)(v > 0xff ? 0xff : v); }
}

extern "C" void sub_140a3ee00(BSScript__Internal__VirtualMachine*, unsigned /*stackId*/, TESObjectCELL* self, unsigned firstRed /* src: GUESS (medium) */, unsigned firstGreen /* src: GUESS (medium) */, unsigned firstBlue /* src: GUESS (medium) */, unsigned secondRed /* src: GUESS (medium) */, unsigned secondGreen /* src: GUESS (medium) */, unsigned secondBlue /* src: GUESS (medium) */) {
    sub_1402bc2d0(self, Clamp255(firstRed) | Clamp255(firstGreen) << 8 | Clamp255(firstBlue) << 16);
    sub_1402bc2f0(self, Clamp255(secondRed) | Clamp255(secondGreen) << 8 | Clamp255(secondBlue) << 16);
}
