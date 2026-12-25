// name: Papyrus_Math_pow  // src: EXE (Papyrus native registration "Math"."pow")
// sub_140a308f0: float pow wrapper; raises error via vtable+0x10 when base ~0 and exponent negative
#include "types/BSScript__Internal__VirtualMachine.h"
#include <math.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" float crt_powf(float x, float y);  // 1415a98ca
extern "C" char DAT_1419a26f0[];

extern "C" float sub_140a308f0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int errorArg /* src: GUESS (low) */, s64 a3, float base /* src: GUESS (high) */, float Y /* src: GUESS (high) */) {
    // Only a near-zero base with a negative exponent is an error; otherwise defer to pow.
    if (fabsf(base) >= 0.0001f || Y >= 0.0f)
        return crt_powf(base, Y);
    self->PostErrorToLogger_2(str_CannotRaise0ToANegativePower, errorArg, 2);
    return 0.0f;
}
