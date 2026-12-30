// name: hkGeometryUtility_CreateGeometryFromHull  // src: GUESS (confidence: medium) (builds a hull with a default configuration and writes its geometry; createGeometryFromPlaneEquations uses it)
// sub_1411132b0: build temp object + flag, query, conditionally act, then tear down and return dtor result.
extern "C" void* hkgpConvexHull_ctor(void*);  // 1410f0e90
extern "C" void* hkgpConvexHull_BuildConfig_ctor(void*);  // 1410f0e20
extern "C" int hkgpConvexHull_build_f1130(void*, void*, void*);  // 1410f1130
extern "C" void hkgpConvexHull_generateGeometry(void*, int, void*);  // 1410f5300
extern "C" void* hkgpConvexHull_dtor_f0f00(void*);  // 1410f0f00

struct Opaque_1411132b0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1411132b0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1411132b0(Opaque_1411132b0_a1* points, Opaque_1411132b0_a2* geometryOut /* src: GUESS (medium) */) {
    unsigned long long config[2];
    unsigned long long hullObj[7];
    hkgpConvexHull_ctor(hullObj);
    hkgpConvexHull_BuildConfig_ctor(config);
    ((unsigned char*)config)[0] = 1;
    if (hkgpConvexHull_build_f1130(hullObj, points, config) != -1)
        hkgpConvexHull_generateGeometry(hullObj, 1, geometryOut);
    return hkgpConvexHull_dtor_f0f00(hullObj);
}
