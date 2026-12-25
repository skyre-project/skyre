// name: HalfToFloat  // src: GUESS (confidence: medium) (Converts 16-bit half to 32-bit float via exponent/mantissa rebias; caller HalfVec3ToFloat3 is a half)
// sub_140909100: converts a 16-bit half-precision float to a 32-bit single-precision float.
#include <stdint.h>

extern "C" float sub_140909100(uint16_t Value) {
    uint32_t bits = Value;  // src: GUESS (medium)
    uint32_t Mantissa = bits & 0x03FF;
    uint32_t Exponent;

    if ((bits & 0x7C00) == 0x7C00) {
        Exponent = 0x8F;
    } else if ((bits & 0x7C00) != 0) {
        Exponent = (bits >> 10) & 0x1F;
    } else if (Mantissa != 0) {
        Exponent = 1;
        do {
            --Exponent;
            Mantissa <<= 1;
        } while ((Mantissa & 0x0400) == 0);
        Mantissa &= 0x03FF;
    } else {
        Exponent = -112;
    }

    uint32_t Result = (((bits & 0x8000) << 3) | Mantissa) << 13 | ((Exponent + 112) << 23);
    return *(float*)&Result;
}
