// hkbExtractRagdollPoseModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbExtractRagdollPoseModifier.h
#include "types/hkbExtractRagdollPoseModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a76c0(void* a);
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1538[];

// sub_140b15b70  name: hkbExtractRagdollPoseModifier::hkbExtractRagdollPoseModifier  // src: LE_MAP (??0hkbExtractRagdollPoseModifier@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
hkbExtractRagdollPoseModifier* hkbExtractRagdollPoseModifier::Construct_140b15b70() {
    SKD_FN(140b15b70);
    (*(unsigned int*)&this->memSizeAndFlags) = 0x1FFFF;
    _ReadWriteBarrier();
    this->variableBindingSet = nullptr;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->cachedBindables.capacityAndFlags = 0x80000000;
    *(unsigned char*)&this->areBindablesCached = 0;
    *(void**)&this->userData = 0;
    _ReadWriteBarrier();
    // first vtable store is overwritten below; kept as-is
    ((*(void**)this)) = hkbNode_vftable;
    hkStringPtr_ctor_a76c0(&this->name);  // src: GUESS (low)
    _ReadWriteBarrier();
    this->id = 0xFFFF;
    this->cloneState = 0;
    *(unsigned char*)&this->enable = 1;
    ((*(void**)this)) = hkbExtractRagdollPoseModifier_vftable;
    *(unsigned short*)&this->poseMatchingBone0 = 0xFFFF;
    *(unsigned short*)&this->poseMatchingBone1 = 0xFFFF;
    *(unsigned short*)&this->poseMatchingBone2 = 0xFFFF;
    *(unsigned char*)&this->enableComputeWorldFromModel = 0;
    return this;  // src: GUESS (low)
}
