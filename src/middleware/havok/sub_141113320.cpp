// name: hkGeometryUtility_CreateConvexGeometry  // src: GUESS (confidence: medium) (builds a hull from the vertices and writes its geometry and planes)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <string.h>

extern "C" void hkgpConvexHull_ctor(void* p);  // 1410f0e90
extern "C" void hkgpConvexHull_BuildConfig_ctor(void* p);  // 1410f0e20
extern "C" int hkgpConvexHull_build_f1130(void* obj, void* a, void* flag);  // 1410f1130
extern "C" void hkgpConvexHull_generateGeometry(void* obj, int v, void* a);  // 1410f5300
extern "C" void hkgpConvexHull_buildIndices(void* obj, float f, int z);  // 1410f2f40
extern "C" void hkgpConvexHull_fetchPlanes(void* obj, void* a);  // 1410f51a0
extern "C" void** hkgpConvexHull_dtor_f0f00(void* obj);  // 1410f0f00

struct Opaque_141113320_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_141113320_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_141113320_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void** sub_141113320(Opaque_141113320_a1* points, Opaque_141113320_a2* geometryOut /* src: GUESS (medium) */, Opaque_141113320_a3* planes /* src: GUESS (medium) */) {
    char config[16];
    char buffer[56];
    hkgpConvexHull_ctor(buffer);
    hkgpConvexHull_BuildConfig_ctor(config);
    config[0] = 1;
    if (hkgpConvexHull_build_f1130(buffer, points, config) != -1) {
        hkgpConvexHull_generateGeometry(buffer, 1, geometryOut);
        hkgpConvexHull_buildIndices(buffer, 0.99998999f, 0);
        hkgpConvexHull_fetchPlanes(buffer, planes);
    }
    return hkgpConvexHull_dtor_f0f00(buffer);
}
