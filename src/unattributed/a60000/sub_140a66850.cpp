// name: Papyrus_Utility_RandomFloat  // src: EXE (Papyrus native registration "Utility"."RandomFloat")
// sub_140a66850: float uniform random in [min(a4,a5), max(a4,a5)] using RNG draw sub_140ce44e0.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "skd_ints.h"

// Opaque_140a66850_rng: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a66850_rng;
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0

extern "C" float sub_140a66850(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, s64 unused_arg1 /* src: GUESS (low) */, s64 unused_arg2 /* src: GUESS (low) */, float bound_a /* src: GUESS (medium) */, float bound_b /* src: GUESS (medium) */) {
    float lo = bound_b < bound_a ? bound_b : bound_a;  // src: GUESS (medium)
    Opaque_140a66850_rng* rng = (Opaque_140a66850_rng*)GetSharedRandomGenerator();  // src: GUESS (medium)
    unsigned r = BSRandom_UnsignedInt(rng, 0xFFFFFFFFu);  // src: GUESS (medium)
    float hi = bound_b > bound_a ? bound_b : bound_a;  // src: GUESS (medium)
    // Scale the 32-bit draw into [0, 1) and map it onto the range.
    float t = (float)(__int64)(unsigned __int64)r;  // src: GUESS (medium)
    return (t * 2.3283064e-10f * (hi - lo)) + lo;
}
