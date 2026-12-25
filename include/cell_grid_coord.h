// cell_grid_coord.h -- shared world-position -> cell-grid-coordinate helper (floor + exact-multiple fixup).
#pragma once
#include "mem_tag_ref_field_new_base.h"
extern "C" void* TES_GetGridCellCell(void*, int, int);  // 1401a3a00
extern "C" void* TESObjectCELL_GetLand_bcbf0(void*);  // 1402bcbf0

// floor(f) as int, then step down by one when f sits exactly on a 4096-unit cell edge
// from below (x % 0x1000 == 0 && f < x).
static __forceinline int cellCoord(float f) {
    float t = (float)(int)f;
    if (f - t < 0.0f) t = t - 1.0f;
    return (int)t;      // retail: 32-bit cvttss2si (sub_1401a5860 +41 / +62)
}
static __forceinline int cellFix(float f, int u) {
    if (u % 0x1000 == 0 && f < (float)u) u = u - 1;
    return u;
}
