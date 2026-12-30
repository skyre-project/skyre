// bhkShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkShape.cpp.
#include "types/bhkShape.h"
#include "global_names.h"  // global names

namespace {
// Struct_141082ee0_other: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141082ee0_other {
    unsigned char _pad_0[0x68];
    float scaleX;                        // 68  src: GUESS (low)
    float scaleY;                        // 6C  src: GUESS (low)
    float scaleZ;                        // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_141082ee0_other) == 0x74, "Struct_141082ee0_other layout");
}
extern "C" char DAT_1420ced78[];
extern "C" char DAT_1420ced7c[];
extern "C" char DAT_1420ced80[];

// sub_141082ee0  name: bhkShape::CanShare  // src: LE_MAP (by vtable slot, confidence: high: slot 0x35 of bhkShape; 4 of 4 other sourced functions in this slot have the name)
// sub_141082ee0: true when the 3 floats at a2+0x68 equal the constants at DAT_1420ced78/7c/80.
bool bhkShape::CanShare(char* other /* src: GUESS (low) */) {
    SKD_FN(141082ee0);
    return *(float*)g_Explosion_TestExplosionUnderWater_float == ((Struct_141082ee0_other*)other)->scaleX && *(float*)g_Explosion_TestExplosionUnderWater_float_2 == ((Struct_141082ee0_other*)other)->scaleY && *(float*)g_Explosion_TestExplosionUnderWater_float_3 == ((Struct_141082ee0_other*)other)->scaleZ;
}
