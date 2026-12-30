// name: hkgpConvexHull::getSphericity  // src: GUESS (confidence: medium) (volume to the power 2/3 times a constant divided by the surface area)
// sub_1410f4140: returns pow(sub_1410f4190(a1), 2/3) * DAT_141a979b0 / sub_1410f4270(a1), float in xmm0
#include <math.h>
extern "C" float hkgpConvexHull_getVolume(void* self);  // 1410f4190
extern "C" float hkgpConvexHull_getSurfaceArea(void* self);  // 1410f4270
extern "C" float crt_powf(float base, float exp);  // 1415a98ca
extern "C" float DAT_141a3ebd0;
extern "C" float DAT_141a979b0;

struct Opaque_1410f4140_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" float sub_1410f4140(Opaque_1410f4140_a1* hull /* src: GUESS (high) */) {
    float r = hkgpConvexHull_getVolume(hull);
    float p = crt_powf(r, DAT_141a3ebd0);
    float t = p * DAT_141a979b0;
    float d = hkgpConvexHull_getSurfaceArea(hull);
    return t / d;
}
