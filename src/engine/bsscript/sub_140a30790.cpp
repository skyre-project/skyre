// name: Papyrus_Math_asin  // src: EXE (Papyrus native registration "Math"."asin")
// sub_140a30790: returns asinf(x) in degrees if |x|<=1, else logs an error via vfunc+0x10 and returns 0.
#include "types/BSScript__Internal__VirtualMachine.h"
#include <math.h>
#include "global_names.h"  // global names

// Opaque_140a30790_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a30790_unused;

extern "C" float asinf_a9900(float);  // 1415a9900
extern "C" char str_1419a2690[];

extern "C" float sub_140a30790(BSScript__Internal__VirtualMachine* apVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, Opaque_140a30790_unused* unused /* src: GUESS (low) */, float x /* src: GUESS (high) */) {
    // asin is only defined on [-1, 1]; out-of-range input takes the error path
    if (fabsf(x) <= 1.0f)
        return asinf_a9900(x) * 57.295776f;  // radians -> degrees
    apVM->PostErrorToLogger_2(str_ArgumentForAsinOutOfRangeMustBeBetween1And1, auiStackID, 2);
    return 0.0f;
}
