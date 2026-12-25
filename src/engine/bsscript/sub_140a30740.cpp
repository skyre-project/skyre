// name: Papyrus_Math_acos  // src: EXE (Papyrus native registration "Math"."acos")
// sub_140a30740: float acos wrapper; range-checks |x|<=1, logs via vtable+0x10 on failure, returns degrees.
#include "types/BSScript__Internal__VirtualMachine.h"
#include <math.h>

// Opaque_140a30740_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a30740_unused;

extern "C" float acosf_a98fa(float);  // 1415a98fa

extern "C" float sub_140a30740(BSScript__Internal__VirtualMachine* apVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, Opaque_140a30740_unused* unused /* src: GUESS (low) */, float value /* src: GUESS (high) */) {
    if (fabsf(value) <= 1.0f)
        return acosf_a98fa(value) * 57.295776f;  // radians to degrees (180/pi)
    apVM->PostErrorToLogger_2("Argument for acos out of range. Must be between -1 and 1", auiStackID, 2);
    return 0.0f;
}
