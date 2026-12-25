// name: Papyrus_Math_sin  // src: EXE (Papyrus native registration "Math"."sin")
// sub_140a30980: degree-based sin with |x|<263 range check; out-of-range reports via vtable+0x10 and returns 0.
#include "types/BSScript__Internal__VirtualMachine.h"
#include <math.h>

// Opaque_140a30980_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a30980_unusedArg;

extern "C" float crt_sinf(float);  // 1415a98ee

extern "C" float sub_140a30980(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned category /* src: GUESS (low) */, Opaque_140a30980_unusedArg* unusedArg /* src: GUESS (low) */, float degrees /* src: GUESS (high) */) {
    float radians = degrees * 0.017453292f;  // src: GUESS (high)
    if (fabsf(radians) < 263.0f)
        return crt_sinf(radians);
    // Out-of-range input: report through the object's vtable slot 0x10, then return 0.
    self->PostErrorToLogger_2("Argument for cos out of range", category, 2);
    return 0.0f;
}
