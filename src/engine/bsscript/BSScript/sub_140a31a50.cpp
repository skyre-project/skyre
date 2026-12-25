// name: Papyrus_Math_abs  // src: EXE (Papyrus native registration "Math"."abs")
// sub_140a31a50 -- Papyrus native Math.Abs-style (vm, stackId, self, float): returns |value| (retail andps xmm3 with
// the sign mask at 0x1417ed6c0, no other work). Written by cellfix4 (was a trap stub).
#include "types/BSScript__Internal__VirtualMachine.h"
#include <math.h>
struct Opaque_140a31a50_unusedArg;
extern "C" float sub_140a31a50(BSScript__Internal__VirtualMachine*, unsigned /*stackId*/, Opaque_140a31a50_unusedArg* /*self*/, float value) {
    return fabsf(value);
}
