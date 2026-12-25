// name: InitNegMaxBoundsGlobal  // src: GUESS (confidence: low) (static initializer passes four -FLT_MAX floats to a constructor-like call on a global)
// sub_1400e5ac0: calls sub_140ef8a30(&DAT_14331dde8, -FLT_MAX, -FLT_MAX, -FLT_MAX, -FLT_MAX)
#include "global_names.h"  // global names
extern "C" char DAT_14331dde8[];
extern "C" char* NiQuaternion_ctor_f8a30(char* a, float b, float c, float d, float e);  // 140ef8a30

extern "C" char* sub_1400e5ac0(void) {
    unsigned bits = 0xFF7FFFFF;
    float v = *(float*)&bits;
    return NiQuaternion_ctor_f8a30(g_NiQuaternion, v, v, v, v);
}
