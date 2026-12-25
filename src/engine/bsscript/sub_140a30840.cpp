// name: Papyrus_Math_cos  // src: EXE (Papyrus native registration "Math"."cos")
// sub_140a30840: float cos(deg) wrapper; range-checks |rad| < 263 else logs via vtable+0x10 and returns 0.
#include "types/BSScript__Internal__VirtualMachine.h"
#include <math.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" float crt_cosf(float);  // 1415a98e8
extern "C" float DAT_1418121c8;
extern "C" float DAT_1419a29d4;

extern "C" float sub_140a30840(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned logId /* src: GUESS (low) */, s64 unused /* src: GUESS (high) */, float deg /* src: GUESS (high) */) {
    float rad = deg * kFloat_0p01745329;  // src: GUESS (high) degrees to radians
    if (fabsf(rad) < kFloat_263)
        return crt_cosf(rad);
    // out of range: report through the object's vtable log slot
    self->PostErrorToLogger_2("Argument for cos out of range", logId, 2);
    return 0.0f;
}
