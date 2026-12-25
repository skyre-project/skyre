// name: PointInFrustum  // src: FO4_PDB (order: between 140224230 and 140226c60; same size, bytes alike, no other candidate close; FO4 size 69, here 69)
// sub_1402247e0 -- pack xyz + w into a vec4 and test; null object -> false
#include "types/NiCamera.h"
struct NiCamera;
extern "C" char NiCamera_BoundInFrustum(void*, NiCamera*);  // 140224660

extern "C" char sub_1402247e0(float* center /* src: GUESS (medium) */, NiCamera* camera /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */) {
    if (!camera) return 0;
    float sphere[4];  // src: GUESS (medium) xyz center + w radius, as BoundInFrustum expects
    sphere[0] = center[0];
    sphere[1] = center[1];
    sphere[2] = center[2];
    sphere[3] = radius;
    return NiCamera_BoundInFrustum(sphere, camera);
}
