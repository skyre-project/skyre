// name: GFxPathPacker::SetMoveTo  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GFxPathPacker::SetMoveTo: stores the start point as first and last point of a path and keeps the number of bits that its coordinates need)
// sub_140e2b620: Scaleform GFx fixed-point range tracker. Stores the (x, y) pair twice (+0xC/+0x10 and
// +0x14/+0x18) and maintains the byte at +0x44 = number of bits needed for the larger magnitude
// (bit length of 2*|x| | 2*|y|), but only ever raises it. When a4 (an explicit requested width) is
// larger than the current width it simply replaces it; when a4 != 0 and <= current nothing changes;
// when a4 == 0 the width is recomputed from the magnitudes. The bit length is found with an unrolled
// binary threshold tree (as in retail), each leaf 2k+1-(v<2^k) style.

#include <stdlib.h>

namespace {
// Struct_140e2b620_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2b620_a1 {
    unsigned char _pad_0[0xC];
    int startX;                          // 0C  src: GUESS (low)
    int startY;                          // 10  src: GUESS (low)
    int currentX;                          // 14  src: GUESS (low)
    int currentY;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x28];
    unsigned char bitCount;                // 44  src: GUESS (medium)
    unsigned char _pad_45[0x3];
};
static_assert(sizeof(Struct_140e2b620_a1) == 0x48, "Struct_140e2b620_a1 layout");
}

extern "C" void sub_140e2b620(char* path /* src: GUESS (medium) */, int deltaX /* src: GUESS (medium) */, int deltaY /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
  unsigned cur = ((Struct_140e2b620_a1*)path)->bitCount;
  ((Struct_140e2b620_a1*)path)->currentX = deltaX;
  ((Struct_140e2b620_a1*)path)->startX = deltaX;
  ((Struct_140e2b620_a1*)path)->currentY = deltaY;
  ((Struct_140e2b620_a1*)path)->startY = deltaY;
  if (flags > cur) {
    ((Struct_140e2b620_a1*)path)->bitCount = flags;
    return;
  }
  if (flags)
    return;
  unsigned x = 0;
  if (deltaX) x = (unsigned)abs(deltaX) * 2;
  unsigned y = 0;
  if (deltaY) y = (unsigned)abs(deltaY) * 2;
  unsigned v = x | y;
#define PUT(e) do { unsigned char t_ = (unsigned char)(e); ((Struct_140e2b620_a1*)path)->bitCount = (unsigned char)(cur < t_ ? t_ : cur); return; } while (0)
#define LEAF(base, thr) PUT((base) - (v < (thr)))
  if (v >= 0x8000) {
    if (v >= 0x800000) {
      if (v >= 0x8000000) {
        if (v >= 0x20000000) {
          if (v >= 0x40000000) { LEAF(0x20, 0x80000000u); }
          else { PUT(0x1E); }
        } else { LEAF(0x1D, 0x10000000u); }
      } else if (v >= 0x2000000) { LEAF(0x1B, 0x4000000u); }
      else { LEAF(0x19, 0x1000000u); }
    } else if (v >= 0x80000) {
      if (v >= 0x200000) { LEAF(0x17, 0x400000u); }
      else { LEAF(0x15, 0x100000u); }
    } else if (v >= 0x20000) { LEAF(0x13, 0x40000u); }
    else { LEAF(0x11, 0x10000u); }
  } else if (v >= 0x80) {
    if (v >= 0x800) {
      if (v >= 0x2000) { LEAF(0xF, 0x4000u); }
      else { LEAF(0xD, 0x1000u); }
    } else if (v >= 0x200) { LEAF(0xB, 0x400u); }
    else { LEAF(9, 0x100u); }
  } else if (v >= 8) {
    if (v >= 0x20) { LEAF(7, 0x40u); }
    else { LEAF(5, 0x10u); }
  } else if (v >= 2) { LEAF(3, 4u); }
  else { PUT(v != 0); }
#undef LEAF
#undef PUT
}
