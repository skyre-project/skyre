// name: hkbBlendingTransitionEffect::Generate  // src: COMMONLIB (vtable slot 0x17 of hkbBlendingTransitionEffect, declared by hkbBlendingTransitionEffect (CommonLib))
// Thunk: r = sub_140ad7d00(*a2); tail-jump sub_140b29c00(a1, a5, r, a3, a4).
#include "types/hkbBlendingTransitionEffect.h"
extern "C" void* hkbCharacter_accessPoseLocal(char* self);  // 140ad7d00
extern "C" void* TthkbBlendingTransitionEffectUtils_generateInternal(void* self, float timeOffset, void* sourcePose, void* outputPair, void* outRec);  // 140b29c00

struct Opaque_140b1b9c0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140b1b9c0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140b1b9c0(hkbBlendingTransitionEffect* self, void** contextPtr /* src: GUESS (medium) */, Opaque_140b1b9c0_a3* childOutputs /* src: GUESS (medium) */, Opaque_140b1b9c0_a4* outputPair /* src: GUESS (medium) */, float timeOffset /* src: GUESS (medium) */) {
    void* r = hkbCharacter_accessPoseLocal((char*)*contextPtr);
    return TthkbBlendingTransitionEffectUtils_generateInternal(self, timeOffset, r, childOutputs, outputPair);
}
