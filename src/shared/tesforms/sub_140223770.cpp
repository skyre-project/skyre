// name: GetHighestPriority  // src: FO4_PDB (GetHighestPriority, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.874), agrees with candidate rank 1)
// Returns the highest priority among the animations that move a node under the given root, 0 if none does.
#include "types/NiBlendTransformInterpolator.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/NiObjectNET.h"
#include "global_names.h"  // global names

struct NiRTTI;
extern "C" const char DAT_14331ddb8[];  // RTTI of NiMultiTargetTransformController
extern "C" const unsigned short DAT_141a5318c;  // 0xFFFF, the index of no interpolator

namespace {
struct BlendInterpolator {  // NiBlendTransformInterpolator
    unsigned char _pad_0[0x1C];
    signed char highestPriority;  // 1C
    unsigned char _pad_1D[0x2B];
};
static_assert(sizeof(BlendInterpolator) == sizeof(NiBlendTransformInterpolator), "BlendInterpolator layout");
}

extern "C" int sub_140223770(NiObjectNET* apRoot /* name src: FO4_PDB */, const NiAVObject* apObj /* name src: FO4_PDB */) {
    if (!apRoot || !apObj)
        return 0;
    const NiMultiTargetTransformController* controller = apRoot->GetController((void*)(const NiRTTI*)NiMultiTargetTransformController_ms_RTTI);
    if (!controller)
        return 0;
    const BlendInterpolator* interpolators = (const BlendInterpolator*)controller->blendInterps;
    for (unsigned short i = 0; i < controller->numInterps; ++i) {
        if (controller->targets[i] == apObj)
            return i != kInt16_65535 ? interpolators[i].highestPriority : 0;
    }
    return 0;
}
