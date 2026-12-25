// havok_half_convert_volatile.h -- hkHalf conversion through a volatile union slot (retail keeps the float->int reinterpretation in memory).
#pragma once
#include <intrin.h>
namespace {
struct __declspec(align(16)) Mo23 { char pad0[0xe0]; __m128 v_e0; __m128 v_f0; __m128 v_100; __m128 v_110; };
struct __declspec(align(16)) V16_23 { __m128 v; };
__forceinline short hkHalf23(float f) {
  volatile union { float f; int i; } u;
  u.f = f;
  return (short)(u.i >> 16);
}
__forceinline short hkHalfZero23() {
  volatile int v;
  v = 0;
  return (short)(v >> 16);
}
}
