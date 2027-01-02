// name: hkpMeshWeldingUtility::isTriangleWindingValid  // src: HAVOK_SDK (similar code, object vote 0.763; the same declaration in the 2010.2.0-r1 x86 libraries; declared static hkBool hkpMeshWeldingUtility::isTriangleWindingValid(unsigned int,hkpBvTreeShape const *))
// Whether a triangle of a mesh is wound the same way as its neighbours. The warning about that is switched off meanwhile.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_error.h"
#include "havok_shapes.h"
#include "global_names.h"  // global names

struct hkpBvTreeShape;
extern "C" int hkpMeshWeldingUtility_calcBitcodeForTriangleEdge(const hkpBvTreeShape* mesh, const havok::TriangleShape* triangle, unsigned int key, int edge, int windingConsistency,
                                                                uint16_t* weldingInfo);  // calcBitcodeForTriangleEdge

extern "C" bool* sub_140b38d60(bool* result, unsigned int key, const hkpBvTreeShape* mesh) {
    constexpr int kWindingWarning = 0xfe98751e;
    constexpr int kFailure = 1;
    alignas(16) char buffer[havok::kShapeBufferSize];
    const auto* triangle = (const havok::TriangleShape*)havok::Calls((const hkpShape*)mesh).getContainer()->getChildShape(key, buffer);

    bool wasEnabled;
    hkSingleton_hkError_s_instance->isEnabled(&wasEnabled, kWindingWarning);
    if (wasEnabled) hkSingleton_hkError_s_instance->setEnabled(kWindingWarning, false);

    *result = true;
    uint16_t weldingInfo = 0;
    for (int edge = 0; edge < 3; ++edge) {
        if (hkpMeshWeldingUtility_calcBitcodeForTriangleEdge(mesh, triangle, key, edge, 0, &weldingInfo) == kFailure) {
            *result = false;
            break;
        }
    }
    if (wasEnabled) hkSingleton_hkError_s_instance->setEnabled(kWindingWarning, true);
    return result;
}
