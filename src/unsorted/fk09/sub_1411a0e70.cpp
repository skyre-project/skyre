// name: SetViewScaleAndAspect  // src: GUESS (confidence: low) (stores two doubles as floats at +0x294/+0x298, sets dirty flag 0x2000 when a2*a3 deviates from 1)
// Updates float scale parameters at +0x294/+0x298 and flags +0x154 if aspect/scale criteria are met.
#include "types/Struct_141197380.h"
#include <math.h>
#include <stdint.h>

extern "C" void sub_1411a0e70(Struct_141197380* object /* src: GUESS (low) */, double value0 /* src: GUESS (low) */, double value1 /* src: GUESS (low) */) {
    if (object) {
        uint8_t unk256;
        if (fabs(value0 * value1 - 1.0) > 0.05 || ((unk256 = object->unk256) & 4) != 0 || unk256 == 3) {
            object->unk154 |= 0x2000u;
        }
        object->unk294 = (float)value1;
        object->unk298 = (float)value0;
    }
}
