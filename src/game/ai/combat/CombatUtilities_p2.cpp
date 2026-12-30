// CombatUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatUtilities.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatUtilities.cpp.
#include "types/CombatUtilities.h"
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

namespace {
// Struct_140866600_actorBuf: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140866600_actorBuf {
    unsigned char _pad_0[0x8];
    float z;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140866600_actorBuf_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140866600_actorBuf_b {
    unsigned char _pad_0[0x8];
    float z;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140866600_actorBuf_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140866600_actorBuf_c {
    unsigned char _pad_0[0x8];
    float z;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140866600_actorBuf_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140866600_actorBuf_d {
    unsigned char _pad_0[0x8];
    float z;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_140866600_charA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140866600_charA {
    unsigned char _pad_0[0xC0];
    unsigned char actorState[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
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
extern "C" bool ActorState_DoGetMoveModeBits(void*, int);  // 1406e1530
extern "C" float CombatUtilities_GetAttackerTargetExtents(Actor*, Actor*);  // 1408669a0
extern "C" float DAT_1420a6ab8;

// sub_140866600  name: CombatUtilities::GetDistanceBetweenFacingActors  // src: LE_MAP (?GetDistanceBetweenFacingActors@CombatUtilities@@SAMPAVTESObjectREFR@@0_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 6.1)
// static
float CombatUtilities::GetDistanceBetweenFacingActors(TESObjectREFR* self, Actor* refB /* src: GUESS (high) */, char useHorizontal /* src: GUESS (medium) */, char* overrideRef /* src: GUESS (medium) */) {
    SKD_FN(140866600);
    if (refB == 0) return 0.0f;
    TESObjectREFR* target = (TESObjectREFR*)self;  // src: GUESS (medium)
    if (overrideRef) target = (TESObjectREFR*)overrideRef;
    float distance;  // src: GUESS (medium)
    unsigned maxBits = 0x7F7FFFFF;  // src: GUESS (high) float max bit pattern
    float maxFloat = *(float*)&maxBits;  // src: GUESS (high)
    if (target == 0) {
        distance = maxFloat;
    } else {
        distance = ((TESObjectREFR*)target)->GetDistance(refB, 0, 0);  // src: GUESS (low)
        if (distance != maxFloat) {
            TESObjectREFR* charA = 0;  // src: GUESS (medium)
            if (target->formType == 0x3e) charA = (TESObjectREFR*)target;
            Actor* charB = 0;  // src: GUESS (medium)
            if (refB->formType == 0x3e) charB = refB;
            if (charA && charB) {
                bool bothFlagged = false;  // src: GUESS (low)
                if (ActorState_DoGetMoveModeBits(((Struct_140866600_charA*)charA)->actorState, 0x400) && ActorState_DoGetMoveModeBits(&static_cast<ActorState&>(*charB), 0x400)) bothFlagged = true;
                float posAx = charA->data.location.x;  // src: GUESS (low)
                float posAy = charA->data.location.y;  // src: GUESS (low)
                float posAz = charA->data.location.z;  // src: GUESS (low)
                float posBx = charB->data.location.x;  // src: GUESS (low)
                float posBy = charB->data.location.y;  // src: GUESS (low)
                float posBz = charB->data.location.z;  // src: GUESS (low)
                if (bothFlagged || (useHorizontal && fAICombatSlopeDifference <= fabsf(posAz - posBz))) {
                    char actorBuf[160];  // src: GUESS (medium) scratch buffer for bound queries
                    float xhi = posAz + ((Struct_140866600_actorBuf*)(charA->GetBoundMax(actorBuf)))->z;  // src: GUESS (low)
                    float xlo = posAz + ((Struct_140866600_actorBuf_b*)(charA->GetBoundMin((float*)actorBuf)))->z;  // src: GUESS (low)
                    float yhi = posBz + ((Struct_140866600_actorBuf_c*)(((TESObjectREFR*)charB)->GetBoundMax(actorBuf)))->z;  // src: GUESS (low)
                    float ylo = posBz + ((Struct_140866600_actorBuf_d*)(((TESObjectREFR*)charB)->GetBoundMin((float*)actorBuf)))->z;  // src: GUESS (low)
                    if ((xhi <= yhi && ylo <= xhi) || (xlo <= yhi && ylo <= xlo)) {  // z-range overlap
                        float dx = posAx - posBx;  // src: GUESS (medium)
                        float dy = posAy - posBy;  // src: GUESS (medium)
                        distance = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx)));
                    }
                }
            }
            distance = distance - ::CombatUtilities_GetAttackerTargetExtents(((Actor*)self), refB);  // subtract combined radii (src: GUESS (low))
        }
    }
    return distance;  // src: GUESS (low)
}
