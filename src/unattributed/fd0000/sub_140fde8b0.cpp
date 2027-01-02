// name: Float16ToFloat32  // src: GUESS (confidence: high) (converts 16-bit IEEE half to float; handles inf/nan, denormals, zero; callers read half floats)
// sub_140fde8b0: IEEE half (16-bit, in cx) -> float. Handles inf/nan (exp 0x1f -> 0xff), denormals (normalised by
// shifting) and zero (exponent 0 after the +0x70 bias).
#include <stdint.h>

extern "C" float sub_140fde8b0(uint16_t Value) {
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
