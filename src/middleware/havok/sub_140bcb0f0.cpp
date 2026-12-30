// name: BShkbAnimationGraph::GenerateFinalPose  // src: GUESS (confidence: low) (updates the float controllers from the first output, then goes on by the bone count at +0x240)
// sub_140bcb0f0: conditional init of +0x220 float slot, then dispatch on word at +0x240
#include "types/BShkbAnimationGraph.h"
#include "types/Struct_140bcab40.h"
extern "C" bool BShkbAnimationGraph_IsRagdollInWorld(char* self);  // 140bcae00
extern "C" void* hkbCharacter_accessPoseLocal(char* self);  // 140ad7d00
extern "C" void BShkbAnimationGraph_UpdateFloatControllers(char* self, void* p);  // 140bcbf70
extern "C" void BShkbAnimationGraph_InterpPose(char* self, unsigned short w);  // 140bcc7e0
extern "C" __int64 SetBoneNodeTransforms(void* obj, char* arr, int);  // 140bdfa20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140bcb0f0(BShkbAnimationGraph* self, __int64 updateData /* src: GUESS (medium) */) {
    if (updateData) {
        *(unsigned*)&((Struct_140bcab40*)(*(char**)self->generatorOutputs[0]))->unk38 = 0x3F800000;
        BShkbAnimationGraph_UpdateFloatControllers((char*)self, self->generatorOutputs[0]);
    }
    BShkbAnimationGraph_InterpPose((char*)self, *(unsigned short*)&self->poseBoneCount);
    bool r = BShkbAnimationGraph_IsRagdollInWorld((char*)self);
    if (!r) {
        unsigned short numBones = *(unsigned short*)&self->poseBoneCount;
        if (numBones) {
            void* pose = hkbCharacter_accessPoseLocal((char*)&self->characterInstance);
            return SetBoneNodeTransforms(pose, (char*)&self->boneNodes, numBones);
        }
    }
    return r;
}
