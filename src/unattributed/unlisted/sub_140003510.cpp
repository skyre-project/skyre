// name: FixedPoint12::ToFloat  // src: GUESS (confidence: low) (no name in the packet; the body turns a 20.12 fixed-point integer into a float)
// sub_140003510: reads a 32-bit fixed-point value with 12 fractional bits, shifts out the fraction and scales the result to float.

#include <cstdint>
#include "global_names.h"  // global names

extern "C" float DAT_141a216b8;  // src: GUESS (confidence: medium) (float scale applied after the shift; 2^-19 by value)

extern "C" float sub_140003510(const unsigned char* value /* src: GUESS (high) */) {
    const std::int32_t raw = *reinterpret_cast<const std::int32_t*>(value);
    return static_cast<float>(raw >> 12) * kFloat_1p907349em6;
}
