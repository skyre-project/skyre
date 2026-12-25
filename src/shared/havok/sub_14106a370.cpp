// name: CharacterController::BuildCapsuleHullVertices  // src: GUESS (confidence: medium) (builds 18 ring/cap points from two endpoints and radius, converts the cloud, called from RebuildShap)
// sub_14106a370: builds the 18-point vertex cloud of a character-controller shape (hkArray<hkVector4> on the stack,
// elements 0x10 bytes): one point at a2 (+z shift), an 8-point ring of radius a3*0.0142875 around it (tables
// DAT_1420d1998 / DAT_1420d19b8 = cos / sin of 8 directions) lifted by a4 + 0.1, the same ring around a1 (raised by
// a3*0.00714375) and a final top point; then converts the cloud with sub_1410c8f60 and frees the array.
// a5 != 0 shifts the radius by DAT_1433378e4 * -0.5 and a2.z by DAT_1433378e4 * 69.991249 (in place).
#include "types/hkMemoryAllocator.h"
#include "types/bhkCharControllerShape.h"
#include "global_names.h"  // global names
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* arr, int elemSize);  // 140aa3780
extern "C" bhkCharControllerShape* bhkCharControllerShape_Create(void* arr);  // 1410c8f60

extern "C" char DAT_1420bce08[];
extern "C" char DAT_1417fde5c[];
extern "C" char DAT_1433378e4[];
extern "C" char DAT_141b5c098[];
extern "C" char DAT_1417f423c[];
extern "C" char DAT_141b5bde4[];
extern "C" char DAT_1420d1998[];
extern "C" char DAT_1420d19b8[];

namespace {
struct HkVecArray {
    float* data;
    int size;
    int capAndFlags;
};
inline void pushVec(HkVecArray& a, const float* v) {
    if (a.size == (a.capAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &a, 0x10);
    float* d = a.data + 4 * (long long)a.size;
    d[0] = v[0];
    d[1] = v[1];
    d[2] = v[2];
    d[3] = v[3];
    ++a.size;
}
}

extern "C" bhkCharControllerShape* sub_14106a370(float* topPos /* src: GUESS (medium) */, float* basePos /* src: GUESS (medium) */,
                                                 float radiusArg /* src: GUESS (medium) */, float heightOffset /* src: GUESS (medium) */,
                                                 char shiftFlag /* src: GUESS (medium) */) {
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x32;
    const float scale = *(const float*)kFloat_0p0142875;  // src: GUESS (medium)
    float radius = radiusArg * scale;  // src: GUESS (medium)
    if (shiftFlag) {
        float shiftScale = *(const float*)g_bhkConvexVerticesShape_Create_af070_float;  // src: GUESS (medium)
        radius = radius + shiftScale * *(const float*)kFloat_Neg0p5;
        basePos[2] = shiftScale * *(const float*)kFloat_69p99125 + basePos[2];
    }
    HkVecArray cloud;  // src: GUESS (medium)
    cloud.data = 0;
    cloud.size = 0;
    cloud.capAndFlags = 0x80000000;
    hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &cloud, 0x12, 0x10);

    alignas(16) float basePt[4];  // src: GUESS (medium)
    alignas(16) float ringPt[4];  // src: GUESS (medium)
    basePt[0] = basePos[0] * scale;
    basePt[1] = basePos[1] * scale;
    float baseZ = basePos[2] * scale - radius;  // src: GUESS (medium)
    basePt[2] = baseZ;
    basePt[3] = 0.0f;
    pushVec(cloud, basePt);
    basePt[2] = (heightOffset + *(const float*)kFloat_0p1) + baseZ;
    for (int i = 0; i < 8; ++i) {
        ringPt[0] = basePt[0];
        ringPt[1] = basePt[1];
        ringPt[2] = basePt[2];
        ringPt[3] = basePt[3];
        ringPt[0] = basePt[0] + radius * ((const float*)g_CharacterController_BuildCapsuleHullVertices_data)[i];
        ringPt[1] = ringPt[1] + radius * ((const float*)g_CharacterController_BuildCapsuleHullVertices_data_2)[i];
        pushVec(cloud, ringPt);
    }
    basePt[0] = topPos[0] * scale;
    basePt[1] = topPos[1] * scale;
    float topZ = topPos[2] * scale + radiusArg * 0.007143749855458736f;  // src: GUESS (medium)
    basePt[2] = topZ;
    for (int i = 0; i < 8; ++i) {
        ringPt[0] = basePt[0];
        ringPt[1] = basePt[1];
        ringPt[2] = basePt[2];
        ringPt[3] = basePt[3];
        ringPt[0] = radius * ((const float*)g_CharacterController_BuildCapsuleHullVertices_data)[i];
        ringPt[1] = radius * ((const float*)g_CharacterController_BuildCapsuleHullVertices_data_2)[i];
        pushVec(cloud, ringPt);
    }
    basePt[2] = topZ + radiusArg * 0.007143749855458736f;
    pushVec(cloud, basePt);
    bhkCharControllerShape* result = bhkCharControllerShape_Create(&cloud);  // src: GUESS (medium) [retyped result -> bhkCharControllerShape: GUESS (confidence: low), read off the code]
    cloud.size = 0;
    if (cloud.capAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(cloud.data, (unsigned)(0x10 * (cloud.capAndFlags & 0x3fffffff)));
    core1_tlsAllocTag = oldTag;
    return result;
}
