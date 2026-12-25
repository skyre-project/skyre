// AIProcessUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcessUtils.h
#include "types/AIProcessUtils.h"
#include "types/MemoryManager.h"
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "ref_release.h"
#include "types/TESWorldSpace.h"
#include "types/BGSEncounterZone.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/TESObjectCELL.h"
#include "types/DialogueItem.h"
#include "types/TESTopic.h"
#include "types/ActorCause.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "types/REFR_LOCK.h"
#include "types/ExtraLock.h"
#include <stddef.h>
#include "types/TESLevItem.h"
#include "types/TESBoundObject.h"
#include "types/BGSPrimitiveBox.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/LinkedRefListNode.h"
#include "types/NiObject.h"
#include "types/ActorValueOwner.h"
#include "types/BGSEntryPointFunctionDataTwoValue.h"
#include "types/_enums.h"
#include "types/BSHandleRefObject.h"
#include "types/TESObjectMISC.h"
#include "types/Actor.h"
#include "types/TESKey.h"
#include "types/NiRefObject.h"
#include "types/BSAnimationGraphManager.h"
#include "types/ActiveEffect.h"
#include "types/MagicItem.h"
#include "types/BoundItemEffect.h"
#include "types/InventoryChanges.h"
#include "types/MagicCaster.h"
#include "types/InventoryEntryData.h"
#include "types/TESFurniture.h"
#include "types/Struct_1407420f0.h"
#include "types/MenuTopicManager.h"
#include "types/PlayerCamera.h"
#include <string.h>
#include <math.h>
#include <new>
#include "types/Pathing.h"
#include "types/NiPoint3.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BoundVector3Aligned.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/PlayerCharacter.h"
#include "types/ProcessLists.h"
#include "global_names.h"  // global names
extern "C" void TESObjectREFR_GetTeleport(char* a);
extern "C" void DoorTeleportData_SetConnectedCellsPublic(void* handle /* src: GUESS (low) */, TESObjectREFR* owner /* src: GUESS (low) */, bool force /* src: GUESS (low) */);
#pragma comment(linker, "/alternatename:alt_140301090=sub_140301090")

// sub_1406e6530  name: AIProcessUtils::UnLockDoorsatLocation  // src: LE_MAP (?UnLockDoorsatLocation@AIProcessUtils@@YA_NPAVTESObjectREFR@@J@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
char AIProcessUtils::UnLockDoorsatLocation(TESObjectREFR* target /* src: GUESS (low) */) {
    SKD_FN(1406e6530);
    TESObjectREFR* self = (TESObjectREFR*)this;
    if (!target)
        return 0;
    if (target->IsDead(0))
        return 0;
    if (!self)
        return 0;
    if ((char)self->data.objectReference->formType != 0x1d)
        return 0;
    void* handle = ((void* (*)(char*))TESObjectREFR_GetTeleport)((char*)self);  // src: GUESS (low) result of sub_140301090
    int* handleInt = (int*)handle;  // src: GUESS (low) same pointer viewed as int*
    if (self->IsAnOwner((long long*)target, handle != 0, 1) && self->GetLock()) {
        self->UnLock();
        if (handleInt)
            DoorTeleportData_SetConnectedCellsPublic(handleInt, self, true);
    }
    return 0;
}
