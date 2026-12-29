// CombatAIFormulas: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatAIFormulas.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with CombatAIFormulas.cpp.
#include "types/CombatAIFormulas.h"
#include "types/hkpMotion.h"
#include "types/IMovementQueryPathFollowing.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/_nested.h"
#include "types/ahkpWorld.h"
#include "types/TESObjectLIGH.h"
#include "ref_handle.h"
#include "polymorphic_object.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BaseExtraList.h"
#include "types/MemoryManager.h"
#include "types/Struct_1402da3d0.h"
#include "types/Character.h"
#include "types/Struct_140ef51b0.h"
#include "types/Struct_140802310.h"
#include "types/Struct_140468a20.h"
#include "types/Struct_14024b340.h"
#include "types/TESDataHandler.h"
#include "types/TESCombatStyle.h"
#include "types/TESAmmo.h"
#include "types/REFR_LOCK.h"
#include "types/ProcessLists.h"
#include "types/Projectile.h"
#include "types/Hazard.h"
#include "types/CombatPath.h"
#include "types/NiObject.h"
#include "types/MagicItem.h"
#include "types/bhkSerializable.h"
#include "types/LOADED_REF_DATA.h"
#include "types/CombatTargetLocation.h"
#include "types/BGSExplosion.h"
#include "types/DialogueSoundQueueNode.h"
#include "types/Struct_14068ddc0.h"
#include "types/Struct_1402e6e50.h"
#include "types/TESTopic.h"
#include "types/NiCollisionObject.h"
#include "types/FORM_GROUP.h"
#include "types/SkyrimVM.h"
#include "types/DialogueItem.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_scope_field64.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/TESTopicInfo.h"
#include "types/NiAVObject.h"
#include "types/MenuTopicManager.h"
#include <windows.h>
#include "types/TESBoundObject.h"
#include "types/TESObjectWEAP.h"
#include "types/_enums.h"
#include "types/NiObjectNET.h"
#include <stdint.h>
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/TESObjectCELL.h"
#include "types/BGSEncounterZone.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include "types/TESIdleForm.h"
#include "types/TESLevItem.h"
#include "types/BGSPackageDataObjectList.h"
#include <stddef.h>
#include "types/InventoryChanges.h"
#include "types/ActorMover.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/bhkAttachmentCollisionObject.h"
#include "types/NiNode.h"
#include "types/bhkNiCollisionObject.h"
#include <math.h>
#include <xmmintrin.h>
#include "types/bhkRefObject.h"
#include "types/BSFadeNode.h"
#include <new>
#include "types/TESWorldSpace.h"
#include "types/NiRefObject.h"
#include "types/BGSScene.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
extern "C" char BSTArrayBase_InitialReserve(void*, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void AnimationSystemUtils_UtilsClipData_dtor(void*);  // 140547760
extern "C" char AnimationSystemUtils_GetClipInfoFromEvent_47910(void*, void*, unsigned, void*);  // 140547910
extern "C" float AnimationSystemUtils_GetAnimationEndTime(void*);  // 140548290
extern "C" extern "C" long long AnimationSystemUtils_GetAnimationDataAtTime(void*, float, float*, void*);  // 140547cf0
extern "C" extern char vtbl_1417efb40[];
extern "C" extern char vtbl_1417e1408[];
namespace {
template <unsigned Stride, void (*Dtor)(void*)>
struct ScrapArr {
    void* alloc;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    ScrapArr() {
        alloc = 0;
        data = 0;
        cap = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    ~ScrapArr() {
        char* elem = data;  // src: GUESS (low)
        if (elem) {
            unsigned count = size;  // src: GUESS (low)
            if (count) {
                unsigned long long remaining = count;  // src: GUESS (low)
                do {
                    Dtor(elem);
                    elem += Stride;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
}
extern "C" float CombatUtilities_GetAttackerTargetExtents(Actor*, Actor*);  // 1408669a0
extern "C" float CombatAIFormulas_Interpolate_ByFactor(float a, float b, float c);  // 1408f1b70
extern "C" float BSRandom_Float(float a, float b);  // 1401d6e40
extern "C" void CombatUtilities_CalculateDistanceSquared_6a730(Actor* a, Actor* b);  // 14086a730
extern "C" float CombatAIFormulas_CalcModifiedOffensiveMult(char* p);  // 1408f1ad0
extern "C" float DAT_1420a2bc0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420a2b78;
extern "C" float DAT_1420a2b90;
extern "C" float DAT_1420a2ba8;
typedef float (*FnFloat2)(void*, void*);

// sub_1408f24f0  name: CombatAIFormulas::CalcCastOffensiveImmediateMagicHoldTime  // src: FO4_PDB (order: between 1408f22d0 and 1408f25d0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 163, here 163)
// static
float CombatAIFormulas::CalcCastOffensiveImmediateMagicHoldTime(TESObjectREFR* self, Actor* other /* src: GUESS (low) */) {
    SKD_FN(1408f24f0);
    float combatValue = CombatAIFormulas_CalcModifiedOffensiveMult((char*)self);  // src: GUESS (medium)
    float rangeOffset = fCombatCastImmediateOffensiveMagicHoldTimeMinDistance;  // src: GUESS (medium)
    float score = combatValue;  // src: GUESS (medium)
    float combinedRadius = ((float (*)(char* p1, Actor* p2))::CombatUtilities_GetAttackerTargetExtents)((char*)self, other);  // src: GUESS (medium)
    float distSq = reinterpret_cast<FnFloat2>(&CombatUtilities_CalculateDistanceSquared_6a730)(self, other);  // src: GUESS (low)
    float reach = rangeOffset + combinedRadius;  // src: GUESS (low)
    // Clamp to the fallback value when the range test fails.
    if (distSq < reach * reach)
        score = kFloat_1_copy10;
    float finalScore = CombatAIFormulas_Interpolate_ByFactor(score, fCombatCastImmediateOffensiveMagicHoldTimeMax, fCombatCastImmediateOffensiveMagicHoldTimeMin);  // src: GUESS (low)
    return BSRandom_Float(fCombatCastImmediateOffensiveMagicHoldTimeAbsoluteMin, finalScore);
}
