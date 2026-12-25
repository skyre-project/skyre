// name: hkpMoppBvTreeShape::castRayBundleImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xa of hkpShape; Havok's name for it; CommonLib: CastRayBundleImpl)
// Finds where four rays at once hit the triangles of the mesh. Each lane of the result says whether that ray hit something.
#include "havok_shapes.h"
#include "havok_timer.h"
#include "types/hkpMoppBvTreeShape.h"
#include "types/hkpShapeCollection.h"

namespace {
struct MoppCode {  // hkpMoppCode
    unsigned char unk00[0x10];          // 00  the header of an object; nobody looks at it
    clib::hkVector4f offsetAndScale;    // 10
    const uint8_t* data;                // 20
    int dataSize;                       // 28
    int dataCapacity;                   // 2C
    char buildType;                     // 30
};
static_assert(offsetof(MoppCode, buildType) == 0x30, "MoppCode layout");

struct RayBundleVirtualMachine {  // hkpMoppRayBundleVirtualMachine; the function that runs it sets it up
    alignas(16) unsigned char unk00[0xF0];
};
}
extern "C" void hkpMoppRayBundleVirtualMachine_queryRayBundle(RayBundleVirtualMachine* self, __m128* result, const hkpShapeContainer* container, const MoppCode* code,
                                                              const hkpShapeRayBundleCastInput* input, hkpShapeRayBundleCastOutput* output, const __m128* mask);  // queryRayBundle

extern "C" __m128* sub_140b41660(const hkpMoppBvTreeShape* self, __m128* result, const hkpShapeRayBundleCastInput* input, hkpShapeRayBundleCastOutput* output,
                                 const __m128* mask) {
    constexpr int kNumRays = 4;
    constexpr char kBuildTypeUnknown = 2;

    havok::TimerScope timer("TtrcBundleMopp");
    for (hkpShapeRayCastOutput& ray : output->outputs) ++ray.shapeKeyIndex;

    MoppCode code;
    code.offsetAndScale = self->codeInfoCopy;
    code.data = self->moppData;
    code.dataSize = self->moppDataSize;
    code.dataCapacity = self->moppDataSize;
    code.buildType = kBuildTypeUnknown;
    RayBundleVirtualMachine machine;
    hkpMoppRayBundleVirtualMachine_queryRayBundle(&machine, result, static_cast<const hkpShapeCollection*>(self->child.childShape), &code, input, output, mask);

    for (int i = 0; i < kNumRays; ++i) {
        hkpShapeRayCastOutput& ray = output->outputs[i];
        --ray.shapeKeyIndex;
        if (_mm_movemask_ps(*result) & (1 << i)) ray.shapeKeys[ray.shapeKeyIndex] = 0;
    }
    return result;
}
