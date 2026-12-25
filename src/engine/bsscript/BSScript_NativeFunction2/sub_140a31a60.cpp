// name: Papyrus_Math_sqrt  // src: EXE (Papyrus native registration "Math"."sqrt")
// Papyrus native: Sqrt(float) -- 4th argument slot is the float.
#include "types/BSScript__Internal__VirtualMachine.h"
#include <xmmintrin.h>
struct Opaque_140a31a60_self;
extern "C" float sub_140a31a60(BSScript__Internal__VirtualMachine* vm, unsigned stackId, Opaque_140a31a60_self* self, float x) {
    (void)vm;
    (void)stackId;
    (void)self;
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}
