// name: SetHavokWorldCentre  // src: GUESS (confidence: low) (scales a position to Havok units under allocation tag 0x30 and gives it to a global object; GridCellArray::SetCenter calls it)
// sub_1402ccc20: scale 3D vector to Havok coordinates and pass to singleton listener
// Opaque_1402ccc20_target: an object the code only passes on; src: SHAPE (class not known)
#include "global_names.h"  // global names
struct Opaque_1402ccc20_target;
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
extern "C" const float DAT_1417fde5c;
extern "C" void** DAT_1421a0598;
extern "C" void sub_141082100(void* obj, float* vec4);

namespace {
struct TagScope {
    unsigned int old;
    __forceinline TagScope(unsigned int tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}

extern "C" void sub_1402ccc20(const float* v) {
    TagScope scope(0x30);
    Opaque_1402ccc20_target* target = (Opaque_1402ccc20_target*)(*ExteriorCellSingleton_pInstance);
    if (target) {
        float scale = kFloat_0p0142875;
        float tmp[4];
        tmp[0] = v[0] * scale;
        tmp[1] = v[1] * scale;
        tmp[2] = v[2] * scale;
        tmp[3] = 0.0f;
        sub_141082100(target, tmp);
    }
}
