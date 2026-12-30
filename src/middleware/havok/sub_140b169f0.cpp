// name: hkbPoweredRagdollControlsModifier::hkbPoweredRagdollControlsModifier  // src: LE_MAP (??0hkbPoweredRagdollControlsModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbModifier,hkbPoweredRagdollControlsModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copy-constructor of hkbPoweredRagdollControlsModifier (sub_140b169f0): base copy, field copy, clones 0x70/0x80 members.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbPoweredRagdollControlsModifier.h"
#include "types/hkbBoneWeightArray.h"
#include "types/hkbBoneIndexArray.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

struct RefObj;

extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e17e8[];
extern "C" unsigned long DAT_14325a844;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" hkbBoneWeightArray* hkbBoneWeightArray_ctor(hkbBoneWeightArray* self, void* src);  // 140b01390
extern "C" hkbBoneIndexArray* hkbBoneIndexArray_ctor(hkbBoneIndexArray* self, void* src);  // 140b16830

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbPoweredRagdollControlsModifier* sub_140b169f0(hkbPoweredRagdollControlsModifier* self, hkbPoweredRagdollControlsModifier* mod /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)mod);
    *(void* volatile*)self = hkbModifier_vftable;
    *(char*)&self->enable = mod->enable;
    *(void**)self = hkbPoweredRagdollControlsModifier_vftable;
    _mm_storeu_si128((__m128i*)&self->controlData, _mm_load_si128((__m128i*)&mod->controlData));
    _mm_storeu_si128((__m128i*)&self->controlData.constantRecoveryVelocity, _mm_load_si128((__m128i*)&mod->controlData.constantRecoveryVelocity));
    self->bones = nullptr;
    self->boneWeights = nullptr;
    self->userData |= 1;
    *(void**)&self->worldFromModelModeData.poseMatchingBone0 = *(void**)&mod->worldFromModelModeData.poseMatchingBone0;

    hkbBoneWeightArray* boneWeights = mod->boneWeights;
    if (boneWeights) {
        if (boneWeights->variableBindingSet != nullptr) {
            hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            char* obj = (char*)Value->heap;
            hkbBoneWeightArray* boneWeightArray = (hkbBoneWeightArray*)((hkMemoryAllocator*)obj)->blockAlloc(0x40);
            boneWeightArray->memSizeAndFlags = 0x40;
            char* weightsClone = (char*)hkbBoneWeightArray_ctor(boneWeightArray, mod->boneWeights);
            char* oldWeights = (char*)self->boneWeights;
            if (oldWeights && oldWeights != weightsClone)
                hkReferencedObject_RemoveReference((RefObj*)oldWeights);
            *(char**)&self->boneWeights = weightsClone;
        } else {
            mod->boneWeights->AddReference();
            char* currentWeights = (char*)self->boneWeights;
            if (currentWeights)
                hkReferencedObject_RemoveReference((RefObj*)currentWeights);
            self->boneWeights = mod->boneWeights;
        }
    }

    hkbBoneIndexArray* bones = mod->bones;
    if (!bones)
        return self;
    if (bones->variableBindingSet != nullptr) {
        hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* obj = (char*)memoryRouter->heap;
        hkbBoneIndexArray* boneIndexArray = (hkbBoneIndexArray*)((hkMemoryAllocator*)obj)->blockAlloc(0x40);
        boneIndexArray->memSizeAndFlags = 0x40;
        char* bonesClone = (char*)hkbBoneIndexArray_ctor(boneIndexArray, mod->bones);
        char* oldBones = (char*)self->bones;
        if (oldBones && oldBones != bonesClone)
            hkReferencedObject_RemoveReference((RefObj*)oldBones);
        *(char**)&self->bones = bonesClone;
        return self;
    }
    mod->bones->AddReference();
    char* currentBones = (char*)self->bones;
    if (currentBones)
        hkReferencedObject_RemoveReference((RefObj*)currentBones);
    self->bones = mod->bones;
    return self;
}
