// CombatUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatUtilities.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with CombatUtilities.cpp.
#include "types/CombatUtilities.h"
#include "types/IMovementQueryPathFollowing.h"
#include "types/IMovementControllerRegisterInterface.h"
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
#pragma comment(linker, "/alternatename:alt_140301090=sub_140301090")
namespace {
// Struct_140869020_o_140869020: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140869020_o_140869020 {
    void* unk00;  // 00
};
}
namespace {
// Struct_140869020_pp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140869020_pp {
    Struct_140869020_o_140869020* movementController;  // 00  src: GUESS (medium)
};
}
extern "C" void* Actor_QMovementControllerNPC(void*);
extern "C" char CombatUtilities_CheckStraightPathFast(TESForm*, void*, void*, float);
extern "C" char DAT_143350950[];
extern "C" float DAT_1420a1690;

// sub_140869020  name: CombatUtilities::CalculateAnticipatedLocation  // src: LE_MAP (?CalculateAnticipatedLocation@CombatUtilities@@SAXPAVTESObjectREFR@@MAAVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void CombatUtilities::CalculateAnticipatedLocation(TESObjectREFR* self, float t /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(140869020);
    if (0.0f < t) {
        TESObjectREFR* c = ((char)self->formType == 0x3e) ? self : 0;  // src: GUESS (medium) -- only formType 0x3E refs take the AI path
        if (c) {
            Struct_140869020_pp* pp = (Struct_140869020_pp*)Actor_QMovementControllerNPC(c);  // src: GUESS (medium)
            Struct_140869020_o_140869020* o = pp->movementController;  // src: GUESS (medium)
            if (o) {
                Struct_140869020_o_140869020* q = (Struct_140869020_o_140869020*)(((void* (*)(void*, void*))(*(const IMovementControllerRegisterInterface_vtbl**)o)->GetInterface_3)(o, IMovementQueryPathFollowing_TypeString));  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
                if (q && ((char (*)(void*, float, float*))(*(const IMovementQueryPathFollowing_vtbl**)q)->CalculateAnticipatedLocation)(q, t, out)) return;  // class: RECORDED (receiver seen in the original game)
            }
        }
        float vel[3];  // src: GUESS (medium) -- velocity sampled at self; the 0x430 slot fills it
        *(unsigned long long*)&vel[0] = 0;
        vel[2] = 0.0f;
        ((void (*)(void*, float*))(*(const Actor_vtbl**)((char*)self))->GetLinearVelocity)(self, vel);  // class: GUESS (confidence: medium) (read, not recorded)
        float y = vel[1] * t, x = vel[0] * t, z = vel[2] * t;  // src: GUESS (medium) -- displacement over t
        float py = self->data.location.y, px = self->data.location.x, pz = self->data.location.z;  // src: GUESS (medium)
        out[0] = x + px;
        out[1] = y + py;
        out[2] = z + pz;
        // Reject a predicted step longer than the max step; fall back to the current position.
        if (fCombatAnticipatedLocationCheckDistance * fCombatAnticipatedLocationCheckDistance < y * y + x * x + z * z && !CombatUtilities_CheckStraightPathFast(self, &self->data.location, out, 0)) {
            out[0] = self->data.location.x;
            out[1] = self->data.location.y;
            out[2] = self->data.location.z;
        }
    } else {
        out[0] = self->data.location.x;
        out[1] = self->data.location.y;
        out[2] = self->data.location.z;
    }
}
