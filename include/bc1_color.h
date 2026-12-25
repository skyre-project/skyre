// bc1_color.h -- the colours of a BC1 block (4 x 4 pixels, two end colours with one or two between them), for the encoder of DirectXTex.
// src: GUESS (confidence: high) for the names (what the code does; the format is public)
#pragma once
#include <stdint.h>

// How much red, green and blue count for the eye, and the inverse. Kept in memory that can be written, as retail has it.
extern "C" float DAT_1420d14e0, DAT_1420d14e4, DAT_1420d14e8;
extern "C" float DAT_1420d14f0, DAT_1420d14f4, DAT_1420d14f8;

namespace bc1 {

struct Color {
    float r, g, b, a;
};

constexpr int kPixels = 16;
enum Flags : unsigned { kDither = 0x10000, kUniform = 0x40000 };  // uniform: all three channels count the same

__forceinline float Square(float x) { return x * x; }
// The length of a colour as a vector, squared.
__forceinline float LengthSquared(float r, float g, float b) { return Square(r) + Square(g) + Square(b); }

}  // namespace bc1
