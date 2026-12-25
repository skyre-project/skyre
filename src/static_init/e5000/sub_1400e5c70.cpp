// name: InitStaticVec4Global  // src: GUESS (confidence: low) (Static init thunk; passes one global float four times into a call on a global object)
// sub_1400e5c70: calls sub_140ef8a30(&DAT_14331ec90, f, f, f, f) with f = float global at 0x1417f4248.
#include "global_names.h"  // global names
extern "C" char* NiQuaternion_ctor_f8a30(char* a, float b, float c, float d, float e);  // 140ef8a30
extern "C" char DAT_14331ec90[];
extern "C" float DAT_1417f4248;

extern "C" char* sub_1400e5c70(void) {
    float v = kFloat_NegMax;
    return NiQuaternion_ctor_f8a30(g_NiQuaternion_2, v, v, v, v);
}
