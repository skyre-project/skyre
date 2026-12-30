// CombatTargetMapUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatTargetMapUtilities.h
#include "types/CombatTargetMapUtilities.h"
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
// Struct_14085ca40_DAT_143254a78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085ca40_DAT_143254a78 {
    unsigned char _pad_0[0x38];
    void* targetMap;  // 38  src: GUESS (medium)
};
}
struct Pathing;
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
extern "C" float Actor_GetActorWidthOrRefDiameter(void* self);  // 140685970
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" char sub_14085bfa0(void* owner, int id, int* in, float* window);
extern "C" void* Pathing_MakePathingLocation_d71a0(void* self, void* out, Actor* key);  // 1404d71a0
extern "C" char CombatUtilities_CheckNavmeshLocation(void* tmp, void* pos);  // 140869390
extern "C" char BSPathingLocation_HasNavMeshData(void* tmp);  // 1411b7080
extern "C" void BSPathingLocation_dtor_b6ab0(void* tmp);  // 1411b6ab0
extern "C" long long CombatTargetMap_ReserveTarget(void* owner, int id, int* in, float* window);  // 14085c1a0
extern "C" void* DAT_143254a78;
extern "C" Pathing* DAT_1431df208;
extern "C" float DAT_1420a2380;
extern "C" float DAT_1420a2398;
extern "C" float DAT_1420a23c8;
extern "C" float DAT_1420a23b0;
namespace {
struct Tmp {
    char d[0x68];
    ~Tmp() { BSPathingLocation_dtor_b6ab0(d); }
};
}
static inline float wrap(float a) {
    while (a < 0.0f) a += 6.2831855f;
    while (a > 6.2831855f) a += -6.2831855f;
    return a;
}

// sub_14085ca40  name: CombatTargetMapUtilities::ReserveCurrentLocation  // src: LE_MAP (?ReserveCurrentLocation@CombatTargetMapUtilities@@SA_NPAVActor@@0AAV?$NiPointer@VCombatTargetLocation@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// static
bool CombatTargetMapUtilities::ReserveCurrentLocation(TESObjectREFR* self, TESObjectREFR* target /* src: GUESS (medium) */, volatile long** outRef /* src: GUESS (medium) */) {
    SKD_FN(14085ca40);
    TESObjectREFR* actor /* src: GUESS (medium) */ = self;
    bool res = false;  // src: GUESS (low)
    float d[3];  // src: GUESS (medium) -- offset vector actor -> target
    d[0] = actor->data.location.x - target->data.location.x;
    d[1] = actor->data.location.y - target->data.location.y;
    d[2] = actor->data.location.z - target->data.location.z;
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(d[0] * d[0] + d[1] * d[1] + d[2] * d[2])));  // src: GUESS (medium)
    float radiusMult = fCombatTargetLocationRadiusSizeMult;  // src: GUESS (low)
    float boundRadius = ((Actor*)actor)->GetBoundRadius();  // Actor::GetBoundRadius
    float radiusWidth = boundRadius * 2.0f * radiusMult;  // src: GUESS (low)
    float widthMult = fCombatTargetLocationWidthSizeMult;  // src: GUESS (low)
    float widthDiameter = Actor_GetActorWidthOrRefDiameter(actor);  // src: GUESS (low)
    float m = widthDiameter * widthMult;  // src: GUESS (low)
    float w = (m > radiusWidth ? m : radiusWidth) / dist;  // src: GUESS (medium) -- angular half-width
    float hi = fCombatTargetLocationWidthMax * 0.017453292f;  // src: GUESS (medium) -- degrees to radians
    float lo = fCombatTargetLocationWidthMin * 0.017453292f;  // src: GUESS (medium) -- degrees to radians
    if (!(w > hi)) {
        float q = w > lo ? w : lo;  // src: GUESS (low)
        w = q;
    } else {
        w = hi;
    }
    int pos;  // src: GUESS (low)
    ((Actor*)actor)->GetActorHandle((unsigned*)&pos);
    float win[4];  // src: GUESS (medium) -- heading window [lo, hi, start, end]
    float head = NiPoint3_GetZAngleFromVector(d);  // src: GUESS (medium) -- heading towards target
    win[0] = head;
    win[1] = w;
    float half = w * 0.5f;  // src: GUESS (medium)
    win[2] = wrap(head - half);
    win[3] = wrap(half + head);
    int searchKey = pos;  // src: GUESS (low)
    if (sub_14085bfa0(((Struct_14085ca40_DAT_143254a78*)pCombatManager)->targetMap, target->formID, &searchKey, win)) {
        Tmp t;
        Pathing_MakePathingLocation_d71a0(Pathing_pInstance, t.d, (Actor*)target);
        if (CombatUtilities_CheckNavmeshLocation(t.d, (float*)actor + 0x15)) {
            int reserveKeyCopy = pos;  // src: GUESS (low)
            CombatTargetLocation* newRef = (CombatTargetLocation*)CombatTargetMap_ReserveTarget(((Struct_14085ca40_DAT_143254a78*)pCombatManager)->targetMap, target->formID, &reserveKeyCopy, win);  // src: GUESS (low)
            NiRefObject* old = (NiRefObject*)*outRef;  // src: GUESS (medium) -- previously stored ref
            if ((volatile long*)old != (volatile long*)newRef) {
                if (newRef) _InterlockedIncrement((volatile long*)&newRef->_refCount);
                *outRef = (volatile long*)newRef;
                if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
                    old->DeleteThis();
            }
            float* entry = (float*)*outRef;  // src: GUESS (medium)
            if (entry) {
                entry[0xA] = d[0];
                entry[0xB] = d[1];
                entry[0xC] = d[2];
                res = true;
            }
        } else {
            res = BSPathingLocation_HasNavMeshData(t.d) == 0;
        }
    }
    return res;
}
