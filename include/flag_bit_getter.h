#pragma once
// Flag-bit getter: a bool-returning shift/mask (retail emits shr + test al,1 for these, not a direct test-byte).
namespace {
static __forceinline bool Bit(const void* p, int off, int n) {
  return (*(const unsigned*)((const char*)p + off) >> n) & 1;
}
}
