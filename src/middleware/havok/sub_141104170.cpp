// name: hkbClientCharacterState::hkbClientCharacterState  // src: EXE (constructor, RTTI: sets the vtable of hkbClientCharacterState and the reference count)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbClientCharacterState.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141104170_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141104170_v4 {
    unsigned long long entries;           // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned int hashMask;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141104170_v4) == 0x10, "Struct_141104170_v4 layout");
}

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_141a97e40[];
extern "C" DWORD DAT_14325a844;
extern "C" char DAT_1419ba510[];
extern "C" char DAT_141829440[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkbClientCharacterState* sub_141104170(hkbClientCharacterState* self /* src: GUESS (medium) */, long long charKey /* src: GUESS (medium) */) {
    *(uint32_t*)&self->memSizeAndFlags = 0x1FFFF;
    *(void**)self = hkbClientCharacterState_vftable;
    self->deformableSkinIds.data = 0;
    self->deformableSkinIds.size = 0;
    self->deformableSkinIds.capacityAndFlags = 0x80000000;
    self->rigidSkinIds.data = 0;
    self->rigidSkinIds.size = 0;
    self->rigidSkinIds.capacityAndFlags = 0x80000000;
    self->externalEventIds.data = 0;
    self->externalEventIds.size = 0;
    self->externalEventIds.capacityAndFlags = 0x80000000;
    self->auxiliaryInfo.data = 0;
    self->auxiliaryInfo.size = 0;
    self->auxiliaryInfo.capacityAndFlags = 0x80000000;
    self->activeEventIds.data = 0;
    self->activeEventIds.size = 0;
    self->activeEventIds.capacityAndFlags = 0x80000000;
    self->activeVariableIds.data = 0;
    self->activeVariableIds.size = 0;
    self->activeVariableIds.capacityAndFlags = 0x80000000;
    self->characterId = charKey;
    hkStringPtr_ctor_a76c0((char*)&self->instanceName);
    hkStringPtr_ctor_a76c0((char*)&self->templateName);
    hkStringPtr_ctor_a76c0((char*)&self->fullPathToProject);
    self->behaviorData = 0;
    self->behaviorInternalState = 0;
    self->nodeIdToInternalStateMap = 0;
    self->visible = 0;
    *(uint32_t*)&self->elapsedSimulationTime = 0;
    self->skeleton = 0;
    self->poseModelSpace.data = 0;
    self->poseModelSpace.size = 0;
    self->poseModelSpace.capacityAndFlags = 0x80000000;
    self->rigidAttachmentTransforms.data = 0;
    self->rigidAttachmentTransforms.size = 0;
    self->rigidAttachmentTransforms.capacityAndFlags = 0x80000000;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    Struct_141104170_v4* nodeMapRec = (Struct_141104170_v4*)obj->blockAlloc(0x10);
    if (nodeMapRec) {
        nodeMapRec->entries = 0;
        nodeMapRec->count = 0;
        nodeMapRec->hashMask = 0xFFFFFFFF;
    } else {
        nodeMapRec = 0;
    }
    self->nodeIdToInternalStateMap = nodeMapRec;
    _mm_store_ps((float*)&self->worldFromModel, _mm_setzero_ps());
    _mm_store_ps(&self->worldFromModel.rotation.x, _mm_load_ps((float*)kVec4_0_0_0_1_copy2));
    _mm_store_ps(&self->worldFromModel.scale.x, _mm_load_ps((float*)kVec4_1));
    return self;
}
