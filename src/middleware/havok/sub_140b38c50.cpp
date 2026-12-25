// name: hkpMeshWeldingUtility::calcWeldingInfoForTriangle  // src: GUESS (confidence: high) (HAVOK_SDK declares it with these parameters)
// Finds the angles of a triangle of a mesh to its three neighbours, packed into 16 bits; none for a triangle without area.
// Returns 1 (HK_FAILURE) if a neighbour is wound the other way.
#include "havok_shapes.h"
#include "global_names.h"  // global names

struct hkpBvTreeShape;
extern "C" const float DAT_1420c2d38;  // 1e-7
extern "C" bool* hkpTriangleUtil_isDegenerate(bool* result, const __m128* a, const __m128* b, const __m128* c, float tolerance);  // 140b3e920: hkpTriangleUtil::isDegenerate
extern "C" int hkpMeshWeldingUtility_calcBitcodeForTriangleEdge(const hkpBvTreeShape* mesh, const havok::TriangleShape* triangle, unsigned int key, int edge, int windingConsistency,
                                                                uint16_t* weldingInfo);  // calcBitcodeForTriangleEdge

extern "C" int sub_140b38c50(unsigned int key, const hkpBvTreeShape* mesh, int windingConsistency, uint16_t* weldingInfo) {
    constexpr int kSuccess = 0, kFailure = 1;
    alignas(16) char buffer[havok::kShapeBufferSize];
    const auto* triangle = (const havok::TriangleShape*)havok::Calls((const hkpShape*)mesh).getContainer()->getChildShape(key, buffer);
    bool isDegenerate;
    if (*hkpTriangleUtil_isDegenerate(&isDegenerate, (const __m128*)&triangle->vertices[0], (const __m128*)&triangle->vertices[1], (const __m128*)&triangle->vertices[2],
                                      hkDefaultTriangleDegeneracyTolerance)) {
        *weldingInfo = 0;
        return kFailure;
    }

    int result = kSuccess;
    uint16_t info = 0;
    for (int edge = 0; edge < 3; ++edge)
        if (hkpMeshWeldingUtility_calcBitcodeForTriangleEdge(mesh, triangle, key, edge, windingConsistency, &info) == kFailure) result = kFailure;
    *weldingInfo = info;
    return result;
}
