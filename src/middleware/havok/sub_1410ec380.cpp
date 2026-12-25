// name: hkpConvexVerticesShape_BuildGeometry_Scaled  // src: GUESS (confidence: medium) (sub_1410ec130 with the scale factor of the setting; bhkConvexVerticesShape::Create calls it)
// Wrapper: forwards to sub_1410ec130 with flag=1 and the float constant at 0x1418e2960 as stack args.
#include "global_names.h"  // global names
extern "C" __int64 hkpConvexVerticesShape_BuildGeometry(__int64 a1, unsigned int a2, __int64 a3, __int64* a4, char a5, float a6, char a7);  // 1410ec130
extern "C" float DAT_1418e2960;

extern "C" __int64 sub_1410ec380(__int64 a1, unsigned int a2, __int64 planes /* src: GUESS (medium) */, __int64* a4, char a5) {
    return hkpConvexVerticesShape_BuildGeometry(a1, a2, planes, a4, (char)1, kFloat_1p175494em38, a5);
}
