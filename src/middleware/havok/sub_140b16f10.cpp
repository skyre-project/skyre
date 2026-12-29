// name: hkbRigidBodyRagdollControlsModifier::hkbRigidBodyRagdollControlsModifier  // src: LE_MAP (??0hkbRigidBodyRagdollControlsModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbModifier,hkbRigidBodyRagdollControlsModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copy-constructs hkbRigidBodyRagdollControlsModifier from src (sub_140b16f10).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include "types/hkbRigidBodyRagdollControlsModifier.h"
#include "types/hkbBoneIndexArray.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

struct RefObj;

extern "C" void sub_140adbd30_proto_unused();
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" hkbBoneIndexArray* hkbBoneIndexArray_ctor(hkbBoneIndexArray* self, hkbBoneIndexArray* p);  // 140b16830
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e1948[];

extern "C" hkbRigidBodyRagdollControlsModifier* sub_140b16f10(hkbRigidBodyRagdollControlsModifier* self, hkbRigidBodyRagdollControlsModifier* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)mod);
    *(void**)self = hkbModifier_vftable;
    self->enable = (char)mod->enable;
    *(void**)self = hkbRigidBodyRagdollControlsModifier_vftable;
    _mm_storeu_si128((__m128i*)&self->controlData, _mm_load_si128((const __m128i*)&mod->controlData));
    _mm_storeu_si128((__m128i*)(&self->controlData.keyFrameHierarchyControlData.positionGain), _mm_load_si128((const __m128i*)(&mod->controlData.keyFrameHierarchyControlData.positionGain)));
    _mm_storeu_si128((__m128i*)(&self->controlData.keyFrameHierarchyControlData.snapMaxLinearVelocity), _mm_load_si128((const __m128i*)(&mod->controlData.keyFrameHierarchyControlData.snapMaxLinearVelocity)));
    _mm_storeu_si128((__m128i*)(&self->controlData.durationToBlend), _mm_load_si128((const __m128i*)(&mod->controlData.durationToBlend)));
    self->bones = 0;
    self->userData |= 1ULL;
    hkbBoneIndexArray* bones = mod->bones;
    if (!bones)
        return self;
    if (bones->variableBindingSet) {
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = Value->heap;
        hkbBoneIndexArray* arrayMemory = (hkbBoneIndexArray*)obj->blockAlloc(0x40);
        arrayMemory->memSizeAndFlags = 0x40;
        hkbBoneIndexArray* newArray = hkbBoneIndexArray_ctor(arrayMemory, mod->bones);
        hkbBoneIndexArray* reloadedBones = self->bones;
        if (reloadedBones && reloadedBones != newArray)
            hkReferencedObject_RemoveReference((RefObj*)reloadedBones);
        self->bones = newArray;
        return self;
    }
    bones->AddReference();
    hkbBoneIndexArray* boneIndexArray = self->bones;
    if (boneIndexArray)
        hkReferencedObject_RemoveReference((RefObj*)boneIndexArray);
    self->bones = mod->bones;
    return self;
}
