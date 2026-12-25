// name: StaticInit_Mat4Global  // src: GUESS (confidence: low) (default-inits a 64-byte global, then overwrites its four rows with .rdata constants; no class owner)
// sub_1400caf90 -- static-initializer thunk: run the 64-byte global's default-init helper
// (a 4 x hkVector4 / 3x4-matrix style block), then overwrite its four 16-byte rows with the
// constant rows from .rdata (all four rows are loaded before any is stored back).
#include <xmmintrin.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void ReturnArgument_a46c0(void* self);  // 140aa46c0

struct Mat4Rows { __m128 r0, r1, r2, r3; };

extern "C" Mat4Rows DAT_14325a850;
extern "C" const Mat4Rows DAT_1420bce20;

extern "C" void sub_1400caf90(void) {
  ReturnArgument_a46c0(&hkTransformIdentity);
  __m128 a = DAT_1420bce20.r0;
  __m128 b = DAT_1420bce20.r1;
  __m128 c = DAT_1420bce20.r2;
  __m128 d = DAT_1420bce20.r3;
  _ReadWriteBarrier();  // keep the four row loads ahead of the four row stores
  hkTransformIdentity.r0 = a;
  hkTransformIdentity.r1 = b;
  hkTransformIdentity.r2 = c;
  hkTransformIdentity.r3 = d;
}
