// name: hkpConvexVerticesShape_BuildGeometry_Scaled  // src: GUESS (confidence: medium) (sub_1410ec130 with the scale factor of the setting; bhkConvexVerticesShape::Create calls it)
// Wrapper: forwards to sub_1410ec130 with flag=1 and the float constant at 0x1418e2960 as stack args.
#include "global_names.h"  // global names
extern "C" __int64 hkpConvexVerticesShape_BuildGeometry(__int64 verts, unsigned int numVerts, __int64 planes, __int64* outArr, char a5, float a6, char scaleVerts);  // 1410ec130
extern "C" float DAT_1418e2960;

extern "C" __int64 sub_1410ec380(__int64 verts /* src: GUESS (medium) */, unsigned int numVerts /* src: GUESS (medium) */, __int64 planes /* src: GUESS (medium) */, __int64* outArr /* src: GUESS (medium) */, char scaleVerts /* src: GUESS (medium) */) {
    return hkpConvexVerticesShape_BuildGeometry(verts, numVerts, planes, outArr, (char)1, kFloat_1p175494em38, scaleVerts);
}
