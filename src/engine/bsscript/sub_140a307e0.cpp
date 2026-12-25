// name: Papyrus_Math_atan  // src: EXE (Papyrus native registration "Math"."atan")
#include "types/BSScript__Internal__VirtualMachine.h"
#include <math.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
// Returns atanf(tangent) scaled by the float constant at DAT_14182480c (degrees-per-radian).
extern "C" float atanf_a9936(float);  // 1415a9936
extern "C" float DAT_14182480c;

extern "C" float sub_140a307e0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, s64 reserved1 /* src: GUESS (low) */, s64 reserved2 /* src: GUESS (low) */, float tangent /* src: GUESS (medium) */) {
    return atanf_a9936(tangent) * kFloat_57p29578;
}
