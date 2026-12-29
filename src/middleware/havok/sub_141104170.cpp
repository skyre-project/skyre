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
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_141104170_v4) == 0x10, "Struct_141104170_v4 layout");
}

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_141a97e40[];
extern "C" DWORD DAT_14325a844;
extern "C" char DAT_1419ba510[];
extern "C" char DAT_141829440[];

extern "C" hkbClientCharacterState* sub_141104170(hkbClientCharacterState* a1, long long a2) {
    *(uint32_t*)&a1->memSizeAndFlags = 0x1FFFF;
    *(void**)a1 = hkbClientCharacterState_vftable;
    a1->deformableSkinIds.data = 0;
    a1->deformableSkinIds.size = 0;
    a1->deformableSkinIds.capacityAndFlags = 0x80000000;
    a1->rigidSkinIds.data = 0;
    a1->rigidSkinIds.size = 0;
    a1->rigidSkinIds.capacityAndFlags = 0x80000000;
    a1->externalEventIds.data = 0;
    a1->externalEventIds.size = 0;
    a1->externalEventIds.capacityAndFlags = 0x80000000;
    a1->auxiliaryInfo.data = 0;
    a1->auxiliaryInfo.size = 0;
    a1->auxiliaryInfo.capacityAndFlags = 0x80000000;
    a1->activeEventIds.data = 0;
    a1->activeEventIds.size = 0;
    a1->activeEventIds.capacityAndFlags = 0x80000000;
    a1->activeVariableIds.data = 0;
    a1->activeVariableIds.size = 0;
    a1->activeVariableIds.capacityAndFlags = 0x80000000;
    a1->characterId = a2;
    hkStringPtr_ctor_a76c0((char*)&a1->instanceName);
    hkStringPtr_ctor_a76c0((char*)&a1->templateName);
    hkStringPtr_ctor_a76c0((char*)&a1->fullPathToProject);
    a1->behaviorData = 0;
    a1->behaviorInternalState = 0;
    a1->nodeIdToInternalStateMap = 0;
    a1->visible = 0;
    *(uint32_t*)&a1->elapsedSimulationTime = 0;
    a1->skeleton = 0;
    a1->poseModelSpace.data = 0;
    a1->poseModelSpace.size = 0;
    a1->poseModelSpace.capacityAndFlags = 0x80000000;
    a1->rigidAttachmentTransforms.data = 0;
    a1->rigidAttachmentTransforms.size = 0;
    a1->rigidAttachmentTransforms.capacityAndFlags = 0x80000000;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    Struct_141104170_v4* v4 = (Struct_141104170_v4*)obj->blockAlloc(0x10);
    if (v4) {
        v4->unk00 = 0;
        v4->unk08 = 0;
        v4->unk0C = 0xFFFFFFFF;
    } else {
        v4 = 0;
    }
    a1->nodeIdToInternalStateMap = v4;
    _mm_store_ps((float*)&a1->worldFromModel, _mm_setzero_ps());
    _mm_store_ps(&a1->worldFromModel.rotation.x, _mm_load_ps((float*)kVec4_0_0_0_1_copy2));
    _mm_store_ps(&a1->worldFromModel.scale.x, _mm_load_ps((float*)kVec4_1));
    return a1;
}
