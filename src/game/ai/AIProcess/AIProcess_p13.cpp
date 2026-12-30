// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 13: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "game_memory.h"
#include "types/BSHandleRefObject.h"
#include "ref_handle.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/TESBoundObject.h"
#include "types/TESPackage.h"
#include "types/_enums.h"
#include "types/_nested.h"
#include "types/Struct_1406f5f90.h"
#include "types/NiRefObject.h"
#include "types/HighProcessData.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include <stdint.h>
#include <intrin.h>
#include "types/TESTopicInfo.h"
#include "types/TESTopic.h"
#include "global_names.h"  // global names
#include "types/TESActorBase.h"
#include "types/PackageLocation.h"
#include "types/MiddleHighProcessData.h"
#include "types/AIPackageProcedureSlot.h"
#include "types/TESObjectCELL.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/BaseExtraList.h"
#include "types/TESWorldSpace.h"
#include "types/TESForm.h"
#include "types/PackageProcedureNodeState.h"
#include "types/TESKey.h"
#include "polymorphic_object.h"
#include "types/MovementParameters.h"
#include "types/MemoryManager.h"
#include "types/PathingRequest.h"
#include "types/Pathing.h"
#include <stddef.h>
#include <new>
#include "types/PathingRequestFlee.h"
#include <math.h>
#include "types/TESDataHandler.h"
#include "types/Struct_140464650.h"
#include "types/BSPathfindingTemporary.h"
#include "types/PathingRequestClosePoint.h"
#include "ni_point_copy.h"
#include "types/BSFaceGenAnimationData.h"
#include "skd_ints.h"
#include "types/Struct_14071a2d0.h"
#include "types/TESNPC.h"
#include "types/BSTask.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/BSAudioManager.h"
#include "types/FixedStrings.h"
#include "types/InventoryEntryData.h"
#include "types/QueuedFile.h"
#include "types/QueuedReference.h"
#include "types/TESObjectWEAP.h"
#include "types/Struct_1407211e0.h"
#include "types/BSResponse.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/bhkUtilFunctions.h"
#include "types/bhkWorld.h"
#include <windows.h>
#include "types/Struct_14067f1d0.h"
#include "types/BGSBodyPartData.h"
#include "types/BSFadeNode.h"
#include "types/Struct_1405574f0.h"
#include "types/BGSPerkEntry.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/bhkCharacterController.h"
#include "types/MagicTargetEffectContainer.h"
#include "types/ActiveEffect.h"
#include "types/TES.h"
#include "types/Struct_1407311a0.h"
#include "types/Struct_140195980.h"
#include "types/Struct_140818d00.h"
#include "types/CombatController.h"
#include "types/FleePackage.h"
#include "types/Struct_140704c70.h"
#include "types/PackageTargetCriteria.h"
#include "types/Struct_1407309b0.h"
#include "types/Struct_140710480.h"
#include "types/BaseFormComponent.h"
#include "types/Character.h"
#include "types/BGSStoryEventManager.h"
#include "types/BGSLocation.h"
#include "types/BGSPreloadable.h"

namespace {
// Struct_140727420_p_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140727420_p_h {
    unsigned char _pad_0[0x118];
    unsigned char damageRootNode[0x8];  // 118  src: GUESS (low) (field of MiddleHighProcessData)
};
}

namespace {
// Struct_Ref_140728ec0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ref_140728ec0_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1407042a0_highRaw3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407042a0_highRaw3 {
    unsigned char _pad_0[0x158];
    unsigned char headTracked;  // 158  src: GUESS (low) (field of HighProcessData)
};
}
struct ProcessLists;
struct TESObjectMISC;
extern "C" ProcessLists* DAT_14219e570;
extern "C" unsigned int DAT_14219e55c;
extern "C" TESObjectMISC* DAT_1431df2b0;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned int* handle, refhandle::ReferencePointer* result);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(const unsigned int* handle, refhandle::ReferencePointer* result);  // 1402676c0
extern "C" unsigned int* ProcessLists_GetActorRefInHigh_7fb90(ProcessLists* self, unsigned int* handle, const TESForm* base, bool unk3);  // 14077fb90
extern "C" int TESPackage_GetObjectTypeFromForm(TESBoundObject* object);  // 14049e030
extern "C" int TESObjectREFR_GetGoldAmount(Actor* self);  // 14068be50
extern "C" int TESValueForm_GetFormValue(TESBoundObject* object);  // 1401f3560
extern "C" bool Actor_HasObjects(Actor* self, TESObjectMISC* item, unsigned int unk2, unsigned int unk3, unsigned int unk4, unsigned int* unk5);  // 14068be80
extern "C" void TESObjectREFR_SetTargeted(TESObjectREFR* self, bool set);  // 1402e4920
extern "C" void SortSimpleListByKey(AIProcess* self);  // 1406eb8f0
extern "C" void BSSimpleList_SortByKeyAscending(AIProcess* self);  // 1406eb970
// 1406eb970: sorts the list by distance
namespace {
const int kGoldObjectType = 15;  // src: GUESS (confidence: medium) (no money is needed for it)
const unsigned short kAllowBuying = 0x100;  // src: GUESS (confidence: medium)
const unsigned short kAllowPickpocket = 0x200;  // src: GUESS (confidence: medium)
const unsigned short kAllowStealing = 0x400;  // src: GUESS (confidence: medium)

enum class AcquireType : unsigned int {  // src: GUESS (confidence: medium) (what each place in the code sets)
    kLoot = 1,  // from a dead body
    kContainer = 2,  // the search found it in a container
    kBuy = 3,
    kSteal = 4,
    kStealLocked = 5,  // steal it from an actor, or from a container that may be locked
    kPickpocket = 6,
};

// ObjectstoAcquire; src: SHAPE (as sub_140731f20)
struct Wish {
    unsigned int reference;  // 00  handle
    unsigned int _pad_04;
    TESBoundObject* object;             // 08
    int count;                          // 10
    int distance;                       // 14
    void* extraData;                    // 18
    AcquireType type;                   // 20
    bool steal;                         // 24
    bool pickpocket;                    // 25
    unsigned char _pad_26[2];

    // the members only: the padding isn't copied
    __forceinline Wish(const Wish& other)
        : reference(other.reference), object(other.object), count(other.count), distance(other.distance), extraData(other.extraData),
          type(other.type), steal(other.steal), pickpocket(other.pickpocket) {
    }
    static __forceinline void* operator new(size_t size) { return game::Allocate(size); }
    static __forceinline void operator delete(void*) {}
};
static_assert(sizeof(Wish) == 0x28, "Wish layout");

// what the search of the cell found; src: SHAPE
struct Struct_1407035e0_found {
    Actor* actor;  // 00
    unsigned char unk08[0x20];
    clib::BSScrapArray<Wish> objects;  // 28
};
static_assert(sizeof(Struct_1407035e0_found) == 0x48, "Struct_1407035e0_found layout");

typedef clib::BSSimpleList<Wish*> WishList;

struct WishNode : WishList {
    static __forceinline void* operator new(size_t size) { return game::Allocate(size); }
    static __forceinline void operator delete(void*) {}
};

struct Permissions {
    bool buy;
    bool steal;
    bool pickpocket;
};

__forceinline Permissions PermissionsOf(const TESPackage* package) {
    if (!package)
        return {false, false, false};
    const unsigned short flags = package->packData.packageSpecificFlags;
    return {(flags & kAllowBuying) != 0, (flags & kAllowStealing) != 0, (flags & kAllowPickpocket) != 0};
}

__forceinline Actor* AsActor(TESObjectREFR* reference) { return reference->formType == FormType::kActorCharacter ? (Actor*)reference : nullptr; }

__forceinline int DistanceTo(Actor* actor, TESObjectREFR* reference) { return actor->GetDistance(reference, false, false); }

// A living actor owns what it carries; a dead one leaves it to the owner of the body, if that one is near.
__forceinline void FindOwner(TESObjectREFR* reference, refhandle::ReferencePointer& owner) {
    if (!reference->IsDead(false)) {
        owner.Set(AsActor(reference));
        return;
    }
    TESForm* base = reference->GetOwner();
    if (!base || base->formType != FormType::kNPC)
        return;
    unsigned int handle;
    refhandle::ReferencePointer found;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(ProcessLists_GetActorRefInHigh_7fb90(ProcessLists_pInstance, &handle, base, false), &found);
    owner.Set(found.object);
}

__forceinline bool CanBuy(Actor* actor, Actor* owner, const Wish& wish) {
    if (!owner->CalculateSellsBuysObject(wish.object, false, false, false, false))
        return false;
    if (TESPackage_GetObjectTypeFromForm(wish.object) == kGoldObjectType)
        return true;
    const int gold = TESObjectREFR_GetGoldAmount(actor);  // src: GUESS (medium)
    return gold >= TESValueForm_GetFormValue(wish.object);
}

// Returns whether the actor goes for it.
__forceinline bool TryToSteal(Actor* actor, TESObjectREFR* reference, Wish& wish, const Permissions& allowed) {
    Actor* victim = AsActor(reference);  // src: GUESS (high)
    bool pickpocket = false;  // src: GUESS (high)
    if (victim) {
        if (reference->IsDead(false) || !AsActor(reference))
            return false;
        pickpocket = allowed.pickpocket;
    }
    if (!allowed.steal && !pickpocket)
        return false;
    bool take = true;  // src: GUESS (high)
    if (victim) {
        if (allowed.steal) {
            if (actor->IsInCombat())
                take = false;
            else
                wish.type = AcquireType::kStealLocked;
        } else if (pickpocket) {
            if (actor->IsInCombat())
                take = false;
            else
                wish.type = AcquireType::kPickpocket;
        }
    } else if (wish.type == AcquireType::kContainer) {
        unsigned int unused = 0;  // src: GUESS (medium)
        wish.type = AcquireType::kStealLocked;
        if (!Actor_HasObjects(actor, pLockpick, 0, 1, 0, &unused) && reference->GetLock())
            take = false;
    } else {
        wish.type = AcquireType::kSteal;
    }
    wish.steal = allowed.steal;
    wish.pickpocket = pickpocket;
    return take;
}

// Returns whether the actor goes for it.
__forceinline bool Decide(Actor* actor, TESObjectREFR* reference, Wish& wish, const Permissions& allowed) {
    refhandle::ReferencePointer owner;  // src: GUESS (high)
    unsigned int noOne = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (high)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&noOne, &owner);
    FindOwner(reference, owner);
    if (!owner.object || owner.object->IsDead(false)) {
        if (AsActor(reference)) {
            wish.type = AcquireType::kLoot;
            return true;
        }
    } else if (allowed.buy && CanBuy(actor, (Actor*)owner.object, wish)) {
        if (!actor->IsInCombat()) {
            wish.type = AcquireType::kBuy;
            wish.distance = DistanceTo(actor, reference);
            return true;
        }
        TryToSteal(actor, reference, wish, allowed);
        return false;
    }
    return TryToSteal(actor, reference, wish, allowed);
}

__forceinline void Append(WishList& list, Wish* wish) {
    WishList* last = &list;
    while (last->next)
        last = last->next;
    if (!last->item) {
        last->item = wish;
        return;
    }
    WishNode* node = new WishNode;  // src: GUESS (high)
    if (node) {
        node->item = wish;
        node->next = nullptr;
    }
    last->next = node;
}

__forceinline void Add(AIProcess* process, TESObjectREFR* reference, const Wish& wish) {
    TESObjectREFR_SetTargeted(reference, true);
    if (Wish* copy = new Wish(wish))  // src: GUESS (high)
        Append(*(WishList*)&process->objects, copy);
}
}
// Opaque_1406f45c0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f45c0_ctx;
extern "C" float GetRandomFloatInRange(float a, float b);  // 14041fa20
extern "C" void Actor_StartGreetingPlayer(Actor* self, TESTopicInfo* form);  // 14067ded0
extern "C" unsigned char Actor_IsAlarmed(char* a);  // 140681d60
extern "C" bool Actor_IsKnockedDown(char* a);  // 140687a20
extern "C" unsigned char Actor_IsRunningRunOnce(char* a);  // 140696a40
extern "C" unsigned char Actor_Request360LOS(Actor* self, Actor* a, unsigned b);  // 1406a2460
extern "C" bool ActorState_DoGetMoveModeBits(char* a, char* b);  // 1406e1530
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(AIProcess* self, Actor* actor, unsigned p3, unsigned p4, long long form, Opaque_1406f45c0_ctx* p6, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);
extern "C" void AIProcess_PlayQueuedGreeting(AIProcess* process, char* actor);  // 1406f49f0
extern "C" TESPackage* AIProcess_GetRunOncePackage(long long self);  // 140721f50
extern "C" bool PlayerCharacter_IsImportantConversationRunning(char* a);  // 140756930
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
extern "C" float DAT_14209fa58;
extern "C" float DAT_14209fa70;
extern "C" float DAT_14209ffc8;
extern "C" int DAT_1420cc2f0;
extern "C" int DAT_14323042c;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_143275608;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard(unsigned* handle) : p(nullptr) {
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(handle, &p);
    }
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};
}
struct AIProcess;
struct Actor;
struct PlayerCharacter;
extern "C" bool TESAIForm_TestAiDataBit20(void* a);  // 1401dede0
extern "C" unsigned int TESAIForm_GetAggroRadius(void* a, void* b);  // 1401dee20
extern "C" int Actor_GetActorAggression(Actor* self);  // 14069d160
extern "C" int Actor_GetActorConfidence(Actor* self);  // 14069d1c0
extern "C" unsigned long long AIProcess_EnterCombat(AIProcess* self, Actor* actor, Actor* target, void* p4);  // 1406f5520
extern "C" void AIProcess_StartCombatFleePackage(AIProcess* self, TESObjectREFR* target, Actor* extra);  // 1406f5730
extern "C" float DAT_14324430c;
extern "C" float DAT_141b5bde4;
namespace {
// Struct_14070f670_v22: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14070f670_v22 {
    unsigned char _pad_0[0x40];
    char* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14070f670_v22) == 0x48, "Struct_14070f670_v22 layout");
}
namespace {
// Struct_14070f670_h: the part of an object this function uses; src: SHAPE (a view, passed to methods of HighProcessData, field names from there)
struct Struct_14070f670_h {
    unsigned char _pad_0[0x144];
    unsigned int headTrackHandle;  // 144  src: GUESS (low)
    unsigned char _pad_148[0x11];
    char isHeadTracked;  // 159  src: GUESS (low)
    unsigned char _pad_15A[0x1C2];
    unsigned int idleTimer;  // 31C
};
static_assert(sizeof(Struct_14070f670_h) == 0x320, "Struct_14070f670_h layout");
}
// Opaque_14070f670_old: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14070f670_old;
namespace {
// Struct_14070f670_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14070f670_cur {
    unsigned long long item;           // 00  src: GUESS (medium)
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14070f670_cur) == 0x10, "Struct_14070f670_cur layout");
}
namespace {
// Struct_14070f670_pkg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14070f670_pkg {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x22];
    unsigned char procedureBits;  // 2A  src: GUESS (low)
    unsigned char _pad_2B[0xD];
    void* packLoc;                        // 38  src: GUESS (low) (field of TESPackage)
    void* packTarg;                        // 40  src: GUESS (low) (field of TESPackage)
    unsigned char _pad_48[0x10];
    int packageCount;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_14070f670_pkg) == 0x60, "Struct_14070f670_pkg layout");
}
namespace {
struct Obj;
typedef void (*Callback)(void*, void*);

struct RefGuard_14070f670 {
    char* p;
    __forceinline RefGuard_14070f670() : p(nullptr) {}
    __forceinline ~RefGuard_14070f670() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3ff) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct Vec3 {
    float x, y, z;
};
}
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void BSSimpleList_Clear_7f6b0(long long* list, Callback cb, void* arg);  // 14017f6b0
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" bool TESFurniture_CanSitOn(char* self);  // 14026e680
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" bool TESObjectREFR_HasFreeMarker(void* self, bool flag);  // 1402ff6d0
extern "C" void TESObjectREFR_GetLinkedRef(char* a, __int64 aw2);  // 140302050
extern "C" bool TESPackage_GetOncePerDay(char* a);  // 140497320
extern "C" int PackageLocation_GetLocType(char* a);  // 1404a3480
extern "C" unsigned int PackageTarget_GetTargType(char* a);  // 1404a5b10
extern "C" unsigned long long PackageTarget_GetTargObject(char* self);  // 1404a5b20
extern "C" unsigned int PackageTarget_GetTargObjectType(char* self);  // 1404a5b40
extern "C" unsigned* PackageTarget_GetTargReference(char* self, unsigned* out);  // 1404a6610
extern "C" unsigned int Actor_GetAttackState(char* a);  // 14068cbc0
extern "C" char Actor_RequestRotate_a5cc0(Actor* self, float a, float b);  // 1406a5cc0
extern "C" bool Actor_IsPathingComplete(Actor* self);  // 1406a6940
extern "C" bool Actor_DidPathingFail(void* self);  // 1406a69e0
extern "C" void ActorEquipManager_EquipObject_dc310(void* self, Actor* actor, TESBoundObject* form, long long filterRef, unsigned param_5, long long handler, unsigned char param_7, unsigned char param_8, unsigned char param_9, unsigned char param_10);  // 1406dc310
extern "C" unsigned int AIProcess_ClearTarget(char* a);  // 1406e97b0
extern "C" void AIProcess_SetItemBeingUsed(char* a, unsigned long long b);  // 1406e9890
extern "C" char AIProcess_CheckIfHasObject_High(AIProcess* self, Actor* a2, int a3);  // 140714c60
extern "C" void HighProcessData_ClearHeadtrackTarget(char* self, int idx, char flag);  // 14071dcf0
extern "C" unsigned int BSSimpleList_CountNonNullItems(void* node);  // 14071e790
extern "C" void MiddleHighUtil_ClearShootingAction(char* self, Actor* p2);  // 140733e10
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" void operator_delete_sized(__int64 aw1, unsigned long long);  // 1415a743c
extern "C" float DAT_1417e2820;
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1417ed6b0;
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_1418121c8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be64;
extern "C" float DAT_1420a05f8;
extern "C" float DAT_1420a0e68;
extern "C" void* DAT_1431a42f8;
extern "C" uint64_t DAT_1431df270;
namespace {
__forceinline float NormalizeAngleDiff(float diff) {
    if (diff != 0.0f) {
        if (diff < 0.0f) {
            if (diff <= kFloat_Neg3p141593)
                diff += kFloat_6p283185;
        } else {
            if (diff > kFloat_3p141593)
                diff = kFloat_6p283185 - diff;
        }
    }
    return diff;
}

__forceinline float AbsFloat(float x) {
    return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), kMask_AllA));
}
}
namespace {
// Struct_140714090_v40: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140714090_v40 {
    unsigned char _pad_0[0xD10];
    unsigned char unkD10[0x8];  // D10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140714090_v40) == 0xD18, "Struct_140714090_v40 layout");
}
namespace {
// Struct_140714090_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140714090_p {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140714090_p) == 0x1B, "Struct_140714090_p layout");
}
namespace {
// Struct_140714090_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140714090_a2 {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140714090_a2) == 0x78, "Struct_140714090_a2 layout");
}
// Opaque_140714090_v22: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140714090_v22;
// Opaque_140714090_v23: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140714090_v23;
// Opaque_1406a57e0_e: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a57e0_e;
struct TESObjectREFR;
extern "C" void ExtraDataList_SetOwnership(char* self, void* p);  // 14015fda0
extern "C" TESForm* ExtraDataList_GetLevCreaOriginalBase(void* self);  // 140169670
extern "C" void ExtraDataList_GetUniqueID(BaseExtraList* a, unsigned short* o16, unsigned* o32);  // 140171e90
extern "C" void BSTEventSource_SendEvent_41620(char* self, void* arg);  // 140241620
extern "C" bool TESObjectREFR_ActivateRef(char* self, char* activator, unsigned char unk10, long long object, int count, bool defaultProcessingOnly);  // 1402f11b0
extern "C" void* TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" void* TESObjectREFR_GetLinkedDoorTeleportPosition(TESObjectREFR* s);  // 1403010a0
extern "C" void Actor_PayGoldToActor(Actor* self, void* p2, unsigned p3);  // 14068a930
extern "C" unsigned char Actor_SetPathfindingGoal_a57e0(Actor* self, void* a, TESObjectCELL* b, TESWorldSpace* c, float d, Opaque_1406a57e0_e* e);
extern "C" float DAT_1420a0280;
namespace {

__forceinline void ReleaseRef(char* p) {
    if (p) {
        char* rc = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rc)->DeleteThis();
        }
    }
}

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() { ReleaseRef(p); }
    __forceinline void assign(char* rhs) {
        char* old = p;
        if (old != rhs) {
            if (rhs) {
                _InterlockedIncrement((volatile long*)(rhs + 0x28));
            }
            p = rhs;
            ReleaseRef(old);
        }
    }
};

struct EquipEvent {
    RefPtr ref;
    unsigned val32;
    unsigned short val16;
    __forceinline EquipEvent(char* r, unsigned v32, unsigned short v16) {
        ref.p = r;
        if (r) {
            _InterlockedIncrement((volatile long*)(r + 0x28));
        }
        val32 = v32;
        val16 = v16;
    }
};

}
struct PackageTargetCriteria;
struct TESForm;
struct TESKey;
namespace {
// Struct_140714c60_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140714c60_p {
    unsigned char _pad_0[0x14];
    int formID;  // 14  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_18[0x28];
    long long baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140714c60_p) == 0x48, "Struct_140714c60_p layout");
}
extern "C" PackageProcedureNodeState* AIProcess_GetActorPackage(AIProcess*);  // 1407220d0
extern "C" int dword_14219E55C;
namespace {
struct Ref {
    long long p;
    Ref() : p(0) {}
    ~Ref() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((void (*)(long long))(*(const BSHandleRefObject_vtbl**)(p + 0x20))->DeleteThis)(p + 0x20);  // class: GUESS (confidence: medium) (read, not recorded)
    }
};
}
extern "C" void NiPoint3_Unitize(void* v);  // 1402b6540
extern "C" void* MovementParameters_delete(void* self, char deleteFlags);  // 1404726d0
extern "C" float Actor_GetNormalizedAcceleration(Actor* self);  // 1406861a0
extern "C" float Actor_GetNormalizedAngleAcceleration(Actor* self);  // 140686220
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
extern "C" float* AIProcess_GetActorMountEntryPosition(char* self);  // 140725be0
extern "C" void AIProcess_SetHorseMountEntryPosition(char* a, char* b);  // 140725d80
extern "C" float DAT_1417f7cf0;
extern "C" char vtbl_1418cc528[];
extern "C" float DAT_1419216bc;
extern "C" float DAT_1419216c4;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5bfac;
extern "C" float DAT_141b5bffc;
extern "C" Pathing* DAT_1431df208;
namespace {

struct Vec3_1407152c0 {
    float x, y, z;
};

struct RefPtr_1407152c0 {
    char* p;
    __forceinline RefPtr_1407152c0() : p(nullptr) {}
    __forceinline ~RefPtr_1407152c0() {
        if (p) {
            char* r = p + 0x20;
            if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)r)->_refCount) & 0x3FF) == 0) {
                ((NiRefObject*)r)->DeleteThis();
            }
        }
    }
};

struct IntrusiveObj {
    void** vftable;
    volatile long refCount;
    unsigned char _pad_C[0xEC];
    void* unkF8;  // F8
};

struct SmartPtr {
    IntrusiveObj* p;
    __forceinline SmartPtr(IntrusiveObj* obj) : p(obj) {
        if (p) _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

}
namespace {
// Struct_140715850_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140715850_old {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140715850_old) == 0xC, "Struct_140715850_old layout");
}
namespace {
// Struct_140715850_oldF8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140715850_oldF8 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140715850_oldF8) == 0xC, "Struct_140715850_oldF8 layout");
}
namespace {
// Struct_140715850_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140715850_unk00 {
    unsigned char _pad_0[0x520];
    unsigned char unk520[0x8];  // 520  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140715850_unk00) == 0x528, "Struct_140715850_unk00 layout");
}
namespace {
// Struct_140715850_f1f8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140715850_f1f8 {
    unsigned char _pad_0[0x108];
    unsigned int flags;  // 108  src: GUESS (low)
    unsigned char _pad_10C[0x4];
};
static_assert(sizeof(Struct_140715850_f1f8) == 0x110, "Struct_140715850_f1f8 layout");
}
namespace {
// Struct_140715850_ref: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140715850_ref {
    Struct_140715850_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x1F0];
    Struct_140715850_f1f8* raceData;  // 1F8  src: GUESS (low)
};
static_assert(sizeof(Struct_140715850_ref) == 0x200, "Struct_140715850_ref layout");
}
namespace {
// Struct_140715850_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140715850_v8 {
    unsigned char _pad_0[0x8];
    long refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char start[0x2B];          // 10  src: GUESS (low) (field of PathingRequestFlee)
    unsigned char isFleeing;                // 3B  src: GUESS (low)
    unsigned char _pad_3C[0x4];
    float heading;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x3E];
    unsigned char optionBits;  // 82  src: GUESS (low)
    unsigned char _pad_83[0x9];
    unsigned int goalRadius;  // 8C  src: GUESS (low)
    unsigned char _pad_90[0x40];
    unsigned int requestFlags;  // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x24];
    Struct_140715850_oldF8* defaultParameters;      // F8  src: GUESS (low) (field of PathingRequestFlee)
    unsigned int minFleeDistance;                // 100  src: GUESS (low) (field of PathingRequestFlee)
    unsigned char _pad_104[0x4];
};
static_assert(sizeof(Struct_140715850_v8) == 0x108, "Struct_140715850_v8 layout");
}
namespace {
struct Self;
struct T {
    char pad[56];
};
struct Rec {
    char pad[56];
};
}
extern "C" void* Pathing_MakePathingLocation_d71a0(Self* self, T* out, char* key);  // 1404d71a0
extern "C" PathingRequestFlee* PathingRequestFlee_ctor_f4e80(char* s);  // 1404f4e80
extern "C" void Actor_GetCurrentPathingRequest(void* self, void* b);  // 1406a5bc0
extern "C" unsigned char Actor_IsPathing(void* self);  // 1406a6980
extern "C" void Actor_ClearLookAtTarget(void* self);  // 1406a6c90
// 1406a6c90
struct MemoryManager;
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" float DAT_14209eea0;
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
    char pad[0x108 - 0x10];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline RefObj() {
        PathingRequestFlee_ctor_f4e80((char*)this);
    }
};

struct RefPtr_140715850 {
    char* p;
    __forceinline RefPtr_140715850() : p(nullptr) {}
    __forceinline explicit RefPtr_140715850(char* ptr) : p(ptr) {
        if (p)
            _InterlockedIncrement((volatile long*)(p + 8));
    }
    __forceinline ~RefPtr_140715850() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);  // FIX vcall0: retail `mov rax,[p]; call [rax]` = vtable slot 0, was calling the vtable pointer
        }
    }
};

struct HandleGuard {
    char* p;
    __forceinline HandleGuard() : p(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)rc)->DeleteThis();
        }
    }
};

struct TempT {
    T data;
    __forceinline ~TempT() {
        BSPathingLocation_dtor_b6ab0(&data);
    }
};

}
// Opaque_1406a5a40_rot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a5a40_rot;
namespace {
// Struct_140716bf0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140716bf0_v6 {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
    unsigned char _pad_48[0x8];
    float unk50;                        // 50
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
};
static_assert(sizeof(Struct_140716bf0_v6) == 0x60, "Struct_140716bf0_v6 layout");
}
extern "C" void Actor_SetPathfindingGoalAndAngle_a5a40(Actor* t, TESObjectREFR* a, float b, float c, void* d);  // 1406a5a40
extern "C" unsigned short AIProcess_CalculateMoveMode(AIProcess* self, long long* param_2, float param_3, float param_4, float param_5, char forceFlag, char param_7);  // 1406f59a0
extern "C" float DAT_1417ff7dc;
extern "C" float DAT_141b5be68;
extern "C" float DAT_141b5be80;
extern "C" float DAT_141b5bf14;
namespace {
struct RefGuard_140716bf0 {
    char* p;
    __forceinline RefGuard_140716bf0(unsigned* h) : p(nullptr) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(h, &p);
    }
    __forceinline ~RefGuard_140716bf0() {
        char* v = p;
        if (v) {
            volatile long* rc = (volatile long*)(v + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* obj = v + 0x20;
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)obj)->DeleteThis)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};
}
namespace {
// Struct_140717eb0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140717eb0_target {
    unsigned char _pad_0[0xC0];
    unsigned char actorState[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140717eb0_target) == 0xC8, "Struct_140717eb0_target layout");
}
namespace {
// Struct_140717eb0_aiProcess: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140717eb0_aiProcess {
    unsigned char _pad_0[0x22];
    unsigned char packageFlags;  // 22  src: GUESS (low)
};
static_assert(sizeof(Struct_140717eb0_aiProcess) == 0x23, "Struct_140717eb0_aiProcess layout");
}
extern "C" bool TESObjectREFR_HasObjectId(TESObjectREFR* self, int x);  // 1402e8440
extern "C" int TESPackage_GetEscortFollowDistance(long long self);  // 14049cf90
extern "C" void ActorState_DoSetMoveMode(char* self, unsigned int val);  // 1406e1490
extern "C" unsigned short ActorState_DoGetMoveMode(char* a);  // 1406e14f0
extern "C" void* AIProcess_GetCurrentDestinationCell(AIProcess* self, TESObjectREFR* target);  // 1406e8e30
extern "C" float DAT_141b5bf7c;
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct HandleGuard_140717eb0 {
    char* p;
    __forceinline HandleGuard_140717eb0(unsigned* h) : p(nullptr) {
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(h, &p);
    }
    __forceinline ~HandleGuard_140717eb0() {
        char* v = p;
        if (v) {
            volatile long* rc = (volatile long*)(v + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* obj = v + 0x20;
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)obj)->DeleteThis)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};
}
namespace {
// Struct_140718dd0_high: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140718dd0_high {
    unsigned char _pad_0[0x2CC];
    unsigned int evaluateAcquireTimer;  // 2CC  // src: FO4_PDB (confidence: medium) (HighProcessData::fEvaluateAcquireTimer)
};
static_assert(sizeof(Struct_140718dd0_high) == 0x2D0, "Struct_140718dd0_high layout");
}
namespace {
// Struct_140718dd0_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140718dd0_h {
    unsigned char _pad_0[0x2CC];
    float evaluateAcquireTimer;  // 2CC  // src: FO4_PDB (confidence: medium) (HighProcessData::fEvaluateAcquireTimer)
};
static_assert(sizeof(Struct_140718dd0_h) == 0x2D0, "Struct_140718dd0_h layout");
}
namespace {
// Struct_140718dd0_h2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140718dd0_h2 {
    unsigned char _pad_0[0x2C0];
    float delayTimer;  // 2C0  // src: FO4_PDB (confidence: high) (HighProcessData::fDelayTimer)
};
static_assert(sizeof(Struct_140718dd0_h2) == 0x2C4, "Struct_140718dd0_h2 layout");
}
namespace {
// Struct_140718dd0_targetRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140718dd0_targetRef {
    unsigned char _pad_0[0x40];
    void* baseObject;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    float angleZ;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140718dd0_targetRef) == 0x58, "Struct_140718dd0_targetRef layout");
}
struct Pathing;
struct TESPackage;
struct PackageLocation;
struct ActorMover;
struct Rec_140718dd0;
extern "C" TESObjectCELL* TESDataHandler_GetCellFromWorldCoord(TESDataHandler* mgr, float x, float y, TESWorldSpace* zone, char flag);  // 1401bb480
extern "C" float TESObjectREFR_GetDistanceSqFromPoint(char* a, char* b);  // 1402f40e0
extern "C" unsigned char TESObjectREFR_GetMarkerUsed(TESObjectREFR* self, unsigned a, unsigned char flag);  // 1402ff030
extern "C" float AiFormulas_ComputeTimeTillNextWander(int n);  // 14041d990
extern "C" void* Pathing_MakePathingLocation_d7300(void* a1, void* out, void* a3, TESObjectCELL* obj);  // 1404d7300
extern "C" BSPathfindingTemporary* BSPathfindingTemporary_PathingRequestClosePoint_delete(void* self, char freeFlags);  // 1404def70
extern "C" void PathingRequest_dtor(void** a);  // 1404e3290
extern "C" PathingRequestClosePoint* PathingRequestClosePoint_ctor_f2240(char* self);  // 1404f2240
extern "C" bool Actor_IsInSittingSleepingState(Actor* self, char force);  // 140679460
extern "C" unsigned int Actor_GetActorBaseEnergyLevel(TESObjectREFR* self);  // 140679c80
extern "C" void* Actor_GetBestFood(TESObjectREFR* self);  // 14068be20
extern "C" float NiPoint3_Normalize_c2d40(float* v);  // 1406c2d40
extern "C" void AIProcess_SetCurrentActionComplete(AIProcess* self, char flag);  // 1406e96b0
extern "C" unsigned char ActorMover_IsPathingComplete(ActorMover* self);  // 140791800
extern "C" float DAT_14182d624;
extern "C" float DAT_1418dbdc4;
extern "C" char vtbl_1418dcf48[];
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be90;
extern "C" float DAT_141b5be9c;
extern "C" float DAT_141b5beb4;
extern "C" float DAT_141b5bec8;
extern "C" float DAT_141b5bf68;
extern "C" float DAT_141b5bf84;
extern "C" float DAT_141b5bfe8;
extern "C" float DAT_1420a0e50;
extern "C" TESDataHandler* DAT_14219ded8;
namespace {

struct Vec3_140718dd0 {
    float x, y, z;
};

struct TempRec {
    char data[48];
    ~TempRec() {
        BSPathingLocation_dtor_b6ab0(data);
    }
};

struct PathRequestTemp {
    void* vtbl;
    volatile long refCount;
    int pad0C;
    char rec[240];
    char sub100[48];
    float f130;
    float f134;
    long long pad138;

    __forceinline PathRequestTemp() {
        PathingRequestClosePoint_ctor_f2240((char*)this);
        vtbl = vtbl_1418dcf48;
        _InterlockedIncrement(&refCount);
    }
    __forceinline ~PathRequestTemp() {
        vtbl = vtbl_1418dcf48;
        _InterlockedDecrement(&refCount);
        BSPathingLocation_dtor_b6ab0(sub100);
        PathingRequest_dtor(&vtbl);
    }
};

struct SmartPtr_140718dd0 {
    PathRequestTemp* p;
    __forceinline SmartPtr_140718dd0(PathRequestTemp* ptr) : p(ptr) {
        _InterlockedIncrement(&ptr->refCount);
    }
    __forceinline ~SmartPtr_140718dd0() {
        PathRequestTemp* c = p;
        if (c && _InterlockedExchangeAdd(&c->refCount, -1) == 1) {
            ((PolymorphicObject*)c)->DeletingDtor(1);
        }
    }
};

struct RefGuard_140718dd0 {
    char* p;
    __forceinline RefGuard_140718dd0() : p(0) {}
    __forceinline ~RefGuard_140718dd0() {
        if (p) {
            char* rc = p + 0x20;
            if ((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

typedef unsigned char(__fastcall* PkgCheckFn)(long long, char*, long long, float, char);

}
namespace {
// Struct_1407199e0_mid: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407199e0_mid {
    unsigned char _pad_0[0xA0];
    void* chairBedList;                        // A0  src: GUESS (medium)
    void* next;                        // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_1407199e0_mid) == 0xB0, "Struct_1407199e0_mid layout");
}
struct BSFaceGenAnimationData;
typedef void (*Callback)(void*, void*);
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess* self, Actor* actor, int newState, unsigned* handle, unsigned a5);  // 1407246a0
// 1415a743c
namespace {
struct ListNode {
    char* item;
    ListNode* next;
};

struct RefGuard_1407199e0 {
    char* p;
    __forceinline RefGuard_1407199e0() : p(nullptr) {}
    __forceinline ~RefGuard_1407199e0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

__forceinline unsigned GetRefHandle(char* ref, unsigned* outSlot) {
    if (!ref || (*(unsigned*)(ref + 0x28) & 0x3FF) != 0) {
        CreateRefHandle(outSlot, (TESObjectREFR*)ref);
        return *outSlot;
    }
    return (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
}
}
namespace {
// Struct_14071a2d0_stateBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071a2d0_stateBlock {
    unsigned char _pad_0[0x2D8];
    short stateWord;  // 2D8  src: GUESS (low)
    unsigned char _pad_2DA[0x6];
};
static_assert(sizeof(Struct_14071a2d0_stateBlock) == 0x2E0, "Struct_14071a2d0_stateBlock layout");
}
extern "C" bool ReturnFalse_9fa30(void*, int);  // 14069fa30
extern "C" unsigned char sub_1407216a0(void* a);
extern "C" unsigned char sub_1407216c0(void* a);
extern "C" unsigned long long AIProcess_GetAutomaticShotsToFire(void* self, Actor* target);  // 140724450
extern "C" void sub_1407245a0(void* a, void* b);
extern "C" void sub_1407274a0(AIProcess* a, void* b);
namespace {
// Struct_1407202f0_pkgRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407202f0_pkgRef {
    unsigned char _pad_0[0x24];
    unsigned int packageFlags;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_1407202f0_pkgRef) == 0x28, "Struct_1407202f0_pkgRef layout");
}
// Opaque_1407202f0_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407202f0_r;
extern "C" void TESNPC_InitDefaultWorn(TESNPC*, Actor*, unsigned char, unsigned char, unsigned char, unsigned char);  // 1403c4440
namespace {
struct Owner;
struct Obj_140720740;
}
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void ReleaseRefCountedBuffer(char* self);  // 140222700
extern "C" bool RemoveScabbard_237f0(long long* node);  // 1402237f0
extern "C" void InventoryEntryData_dtor(Owner* self);  // 140228110
extern "C" long long* IntrusivePtr_Assign(long long* self, long long* p);  // 1402b60c0
extern "C" void sub_14064e660(char* self, char** pp);
extern "C" void sub_14064e780(char* self, char** pp);
extern "C" void sub_140736230(void* self, void* arg);
extern "C" void GetWeaponDamageForDisplay(void* entry, float* out1, unsigned* out2);  // 140941c50
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void* QueuedFile_ctor(QueuedFile* self, unsigned char prio, QueuedReference* arg);  // 140fc7900
extern "C" void QueuedFile_QueueMe(char* self);  // 140fc7a60
extern "C" unsigned long long BSUtilities_GetObjectByName(Obj_140720740* obj, void* key, bool fallback);  // 140fddac0
extern "C" float DAT_143257cec;
extern "C" unsigned DAT_143257cf8;
extern "C" float DAT_143257ce8;
extern "C" unsigned DAT_143257cf4;
extern "C" char vtbl_1417f41d0[];
extern "C" char* DAT_14219e5d0;
extern "C" long long DAT_1432441b8;
namespace {

struct TagScope {
    unsigned old;
    __forceinline explicit TagScope(unsigned tag) : old(tls_memContext) { tls_memContext = tag; }
    __forceinline ~TagScope() { tls_memContext = old; }
};

// Files that are wanted together; they are put into the queue at the end.
struct QueuedFiles {
    const void* vtable = vtbl_1417f41d0;
    char* first = nullptr;
    void* parent;
    int priority;
    __forceinline QueuedFiles(void* itsParent, int itsPriority) : parent(itsParent), priority(itsPriority) {}
    __forceinline ~QueuedFiles() {
        vtable = vtbl_1417f41d0;
        if (!first) return;
        QueuedFile_QueueMe(first);
        if (first && _InterlockedExchangeAdd((volatile long*)&((QueuedFile*)first)->refCount, -1) == 1) ((PolymorphicObject*)first)->DeletingDtor(1);
    }
};

__forceinline InventoryEntryData*& EntryOf(AIProcess* process, bool isLeftHand) {
    return isLeftHand ? process->middleHigh->leftHand : process->middleHigh->rightHand;
}
__forceinline const TESObjectWEAP* WeaponOf(const InventoryEntryData* entry) { return entry ? *(const TESObjectWEAP* const*)entry : nullptr; }

__forceinline bool IsForBothHands(const TESObjectWEAP* weapon) {
    enum { kTwoHandSword = 5,
           kTwoHandAxe = 6,
           kBow = 7,
           kCrossbow = 9 };  // src: COMMONLIB (WEAPON_TYPE)
    if (!weapon || *(const unsigned char*)&weapon->formType != 0x29) return false;
    const unsigned char type = weapon->weaponData.animationType;  // weaponData.animationType
    return type >= kTwoHandSword && type <= kBow || type == kCrossbow;
}

__forceinline void AnimateHandAnew(AIProcess* process, bool isLeftHand) {
    struct {
        int unk00;
        bool isLeftHand;
    } what = {0, isLeftHand};
    if (process->middleHigh) sub_140736230(process->middleHigh, &what);
}

__forceinline void PrepareSound(BGSSoundDescriptorForm* sound, unsigned flags) {
    if (!sound) return;
    BSAudioManager* const audio = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();
    audio->PrecacheDescriptor((void**)&static_cast<BSISoundDescriptor&>(*(BGSSoundDescriptorForm*)sound), flags);  // its BSISoundDescriptor
}

// The model of what the weapon shoots, or of the weapon itself; src: GUESS (medium)
__forceinline void LoadModelAhead(AIProcess* process, const TESObjectWEAP* weapon) {
    const int kPriority = 5;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    QueuedFile* const memory = (QueuedFile*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x38, 0, false);
    void* const whole = memory ? QueuedFile_ctor(memory, kPriority, nullptr) : nullptr;
    IntrusivePtr_Assign((long long*)&process->middleHigh->bodyPartPreload, (long long*)whole);
    QueuedFiles files(whole, kPriority);
    void* const preloadable = &static_cast<BGSPreloadable&>(*(TESObjectWEAP*)weapon);  // its BGSPreloadable
    typedef void (*Preload)(void*, QueuedFiles*, unsigned, void*);
    ((Preload)(*(const BGSPreloadable_vtbl**)preloadable)->QueueModelsImpl)(preloadable, &files, kPriority, whole);  // class: GUESS (confidence: medium) (read, not recorded)
}

__forceinline void ForgetLoadedModel(MiddleHighProcessData* data) {
    QueuedFile* const old = data->bodyPartPreload;
    if (!old) return;
    data->bodyPartPreload = nullptr;
    if (_InterlockedExchangeAdd((volatile long*)&((BSTask*)old)->refCount, -1) == 1) ((PolymorphicObject*)old)->DeletingDtor(1);
}

void ChangeWeapon(AIProcess* process, InventoryEntryData* entry, bool isLeftHand, bool isPlayer) {
    InventoryEntryData* const old = EntryOf(process, isLeftHand);
    const bool freesOtherHand = !isLeftHand && IsForBothHands(WeaponOf(old));
    if (old) {
        InventoryEntryData_dtor((Owner*)old);
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(old, sizeof(InventoryEntryData));
    }
    EntryOf(process, isLeftHand) = entry;
    const TESObjectWEAP* const weapon = WeaponOf(entry);
    if (isPlayer) {
        if (isLeftHand)
            GetWeaponDamageForDisplay(entry, &g_AIProcess_float, &g_AIProcess_data);
        else
            GetWeaponDamageForDisplay(entry, &g_AIProcess_float_2, &g_AIProcess_data_2);
    }
    AnimateHandAnew(process, isLeftHand);
    if (freesOtherHand) AnimateHandAnew(process, !isLeftHand);
    process->middleHigh->weaponBone = nullptr;
    process->middleHigh->unk317 = false;
    process->middleHigh->pickPackIdle = false;
    sub_14064e660(g_pGarbageCollector, (char**)&process->middleHigh->bodyPartPreload);  // both take something out of a queue; src: GUESS (low)
    sub_14064e780(g_pGarbageCollector, (char**)&process->middleHigh->projectileClones);
    if (weapon) {
        PrepareSound(*(BGSSoundDescriptorForm* const*)&weapon->attackSound, 0x11);
        PrepareSound(*(BGSSoundDescriptorForm* const*)&weapon->attackSound2D, 0x12);
        PrepareSound(*(BGSSoundDescriptorForm* const*)&weapon->attackFailSound, 0x11);
        LoadModelAhead(process, weapon);
    } else {
        ForgetLoadedModel(process->middleHigh);
    }
    if (void* const buffer = process->middleHigh->projectileClones) {
        process->middleHigh->projectileClones = nullptr;
        ReleaseRefCountedBuffer((char*)buffer);
    }
}

__forceinline void SetModel(AIProcess* process, Obj_140720740* model, bool isPlayer) {
    if (!model) {
        process->middleHigh->weaponNode = nullptr;
        process->middleHigh->weaponBone = nullptr;
        if (isPlayer) p1stPersonWeaponBone = 0;
    } else if (process->middleHigh) {
        *(unsigned long long*)&process->middleHigh->weaponNode = BSUtilities_GetObjectByName(model, (char*)&FixedStrings_GetSingleton()->weapon, true);
        RemoveScabbard_237f0(*(long long**)&process->middleHigh->weaponNode);  // the scabbard goes
    }
}

}
struct QueuedFile;
struct TESBoundObject;
namespace {
// Struct_140720d90_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140720d90_node {
    void* link;                        // 00  src: GUESS (low)
    long long boundObject;                    // 08  src: GUESS (low)
    long long extraData;                    // 10  src: GUESS (low)
    unsigned int equipCount;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    long long equipSlot;                    // 20  src: GUESS (low)
    long long extraFlags;                    // 28  src: GUESS (low)
    unsigned char _pad_30[0x1];
    char queueEquip;                         // 31  src: GUESS (low)
    char forceEquip;                         // 32  src: GUESS (low)
    char playSound;                         // 33  src: GUESS (low)
    unsigned char _pad_34[0x4];
    void* queuedFile;                        // 38  src: GUESS (medium)
    char isEquip;                         // 40  src: GUESS (medium)
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_140720d90_node) == 0x48, "Struct_140720d90_node layout");
}
extern "C" bool ReturnFalse_9fa40();  // 14069fa40
extern "C" unsigned long long ActorEquipManager_UnequipObject(void* self, Actor* actor, TESBoundObject* item, BaseExtraList* list, unsigned count, long long handSlot, unsigned char queue, unsigned char force, unsigned char silent, unsigned char applyNow, long long slotToReplace);  // 1406dcb00
extern "C" bool QueuedFile_GetAllChildrenFinished(QueuedFile* obj);  // 140fc7a30
struct BSTask;
struct IOManager;
extern "C" IOManager* DAT_14331f570;
extern "C" unsigned long long IOManager_TryCancelTask(IOManager* ctx, BSTask* obj, void*);  // 140fc2f60
extern "C" long _InterlockedExchangeAdd(volatile long* addend, long value);
namespace {
// Struct_140721710_oldPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140721710_oldPtr {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140721710_oldPtr) == 0x10, "Struct_140721710_oldPtr layout");
}
namespace {
struct Struct_140721710_owner;
}
namespace {
// Struct_140721710_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140721710_owner {
    unsigned char _pad_0[0xF8];
    void* animResponse;  // F8  // src: FO4_PDB (confidence: medium) (MiddleHighProcessData::spAnimResponse)
};
static_assert(sizeof(Struct_140721710_owner) == 0x100, "Struct_140721710_owner layout");
}
namespace {
// Struct_140721710_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140721710_smartPtr {
    void* ptr;  // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<BSResponse<BSFixedString,Actor,BSFixedString,DoNothingUnhandledPolicy>,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_140721710_smartPtr) == 0x8, "Struct_140721710_smartPtr layout");
}
namespace {
// Struct_140721780_newManager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140721780_newManager {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140721780_newManager) == 0xC, "Struct_140721780_newManager layout");
}
namespace {
// Struct_140721780_oldManager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140721780_oldManager {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140721780_oldManager) == 0x10, "Struct_140721780_oldManager layout");
}
namespace {
struct Struct_140721780_target;
}
namespace {
// Struct_140721780_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140721780_newRef {
    void* ptr;  // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<BSResponse<BSFixedString,Actor,BSFixedString,DoNothingUnhandledPolicy>,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_140721780_newRef) == 0x8, "Struct_140721780_newRef layout");
}
namespace {
// Struct_140721780_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140721780_target {
    unsigned char _pad_0[0xF8];
    void* animResponse;  // F8  // src: FO4_PDB (confidence: medium) (MiddleHighProcessData::spAnimResponse)
};
static_assert(sizeof(Struct_140721780_target) == 0x100, "Struct_140721780_target layout");
}
struct IAnimationGraphManagerHolder;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_1432442d8;
extern "C" int DAT_1432442e8;
extern "C" int DAT_1432442f8;
extern "C" char DAT_1432442d0[];
extern "C" char DAT_1432442e0[];
extern "C" char DAT_1432442f0[];
extern "C" void BSFixedString_Release_On_9a6e0();  // 14179a6e0
extern "C" void BSFixedString_Release_On_9a6d0();  // 14179a6d0
extern "C" void BSFixedString_Release_On_9a8e0();  // 14179a8e0
extern "C" unsigned char sub_140547c60(IAnimationGraphManagerHolder* self, void* a);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*)());  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
namespace {
// Struct_140723ff0_v17_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140723ff0_v17::unk00; class not known)
struct Struct_140723ff0_v17_unk00 {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
};
static_assert(sizeof(Struct_140723ff0_v17_unk00) == 0xF8, "Struct_140723ff0_v17_unk00 layout");
}
namespace {
// Struct_140723ff0_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140723ff0_v17 {
    Struct_140723ff0_v17_unk00* geometry;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140723ff0_v17) == 0x8, "Struct_140723ff0_v17 layout");
}
namespace {
// Struct_140723ff0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140723ff0_v18 {
    unsigned char _pad_0[0xF4];
    unsigned int geometryBits;  // F4  src: GUESS (low)
};
static_assert(sizeof(Struct_140723ff0_v18) == 0xF8, "Struct_140723ff0_v18 layout");
}
namespace {
// Struct_140723ff0_g: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140723ff0_g {
    unsigned char _pad_0[0x118];
    void* weaponShape;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140723ff0_g) == 0x128, "Struct_140723ff0_g layout");
}
namespace {
// Struct_140723ff0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140723ff0_v6 {
    unsigned char _pad_0[0x40];
    int capacityFlags;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* graphs;                        // 48  src: GUESS (medium)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    unsigned char _pad_58[0x48];
    unsigned lock;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140723ff0_v6) == 0xA8, "Struct_140723ff0_v6 layout");
}
extern "C" void ExtraDataList_SetRagDollData(char* list, void* src);  // 140161fb0
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" void BipedAnim_dtor(char* self);  // 140217d30
extern "C" void BipedAnim_ClearDroppedWeapons(char* mgr);  // 14021aaa0
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" unsigned long long RagdollSystemUtils_RemoveRagdollFromWorldFunctor_call(char* flag, long long** pobj);  // 140555f80
extern "C" void Actor_TryMoveToMiddleLow_75b90(Actor* ref);  // 140675b90
extern "C" void IAnimationGraphManagerHolder_InitRagdoll(void* self, void* arg);  // 1406b8190
extern "C" void PlayerCamera_StopBleedoutMode(char* self, unsigned char flag);  // 1408f9eb0
extern "C" char* DAT_1431a5478;
extern "C" void* DAT_1431df300;
namespace {

struct RefObj_140723ff0 {
    void (**vtbl)(RefObj_140723ff0*, unsigned int);
    volatile long refCount;
};

struct RefPtr_140723ff0 {
    RefObj_140723ff0* p;
    __forceinline RefPtr_140723ff0() : p(nullptr) {}
    __forceinline ~RefPtr_140723ff0() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

struct MgrGuard {
    volatile long* p;
    __forceinline MgrGuard(volatile long* ptr) : p(ptr) {
        if (ptr) {
            _InterlockedIncrement(ptr);
        }
    }
    __forceinline ~MgrGuard() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            BipedAnim_dtor((char*)p);
            ((void (*)(void* p, size_t size))operator_delete_sized)((void*)p, 0x2778);
        }
    }
};

}
struct VATS;
namespace {
// Struct_140724450_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140724450_owner {
    unsigned char _pad_0[0x260];
    void* equippedWeapon;  // 260  src: GUESS (low)
    unsigned char _pad_268[0x3C];
    float shotTimer;  // 2A4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140724450_owner) == 0x2A8, "Struct_140724450_owner layout");
}
namespace {
// Struct_140724450_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140724450_unk08 {
    unsigned char _pad_0[0x2A4];
    float shotTimer;  // 2A4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140724450_unk08) == 0x2A8, "Struct_140724450_unk08 layout");
}
namespace {
// Struct_140724450_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140724450_DAT_1431a5720 {
    unsigned char _pad_0[0xA8];
    void* attacker;  // A8  src: GUESS (low) (field of VATS)
};
static_assert(sizeof(Struct_140724450_DAT_1431a5720) == 0xB0, "Struct_140724450_DAT_1431a5720 layout");
}
namespace {
// Struct_140724450_rateRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140724450_rateRecord {
    unsigned char _pad_0[0x4];
    float rate;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140724450_rateRecord) == 0x8, "Struct_140724450_rateRecord layout");
}
namespace {
// Struct_140724450_subRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140724450_subRecord {
    unsigned char _pad_0[0x168];
    Struct_140724450_rateRecord* rateRecord;  // 168  src: GUESS (low)
    unsigned char _pad_170[0x2E];
    unsigned char weaponFlags;  // 19E  src: GUESS (low)
    unsigned char _pad_19F[0x1];
};
static_assert(sizeof(Struct_140724450_subRecord) == 0x1A0, "Struct_140724450_subRecord layout");
}
extern "C" float DAT_14207b160;
extern "C" void* DAT_1431a5720;
extern "C" float VATS_GetPlayerUpdateMult(void* mgr);  // 1408082d0
extern "C" float VATS_GetTargetUpdateMult(VATS* mgr);  // 1408083d0
extern "C" char DAT_14331c458[];
// sub_140727130: update object mask at +0x2FC from a list walk, clear flag at +0x31A, return (mask & a3) != 0
struct ActiveEffect;
struct EffectSetting;
namespace {
// Struct_140727130_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140727130_list {
    void* effect;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140727130_list) == 0x10, "Struct_140727130_list layout");
}
namespace {
// Struct_140727130_self_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of AIProcess::unk08; class not known)
struct Struct_140727130_self_unk08 {
    unsigned char _pad_0[0x31A];
    unsigned char refreshFlareFlags[0x6];  // 31A  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (MiddleHighProcessData::bRefreshFlareFlags)
};
static_assert(sizeof(Struct_140727130_self_unk08) == 0x320, "Struct_140727130_self_unk08 layout");
}
namespace {
// Struct_140727130_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140727130_target {
    unsigned char _pad_0[0x2FC];
    int flags;  // 2FC  src: GUESS (medium)
    unsigned char _pad_300[0x1A];
    char refreshFlareFlags;  // 31A  // src: FO4_PDB (confidence: medium) (MiddleHighProcessData::bRefreshFlareFlags)
    unsigned char _pad_31B[0x5];
};
static_assert(sizeof(Struct_140727130_target) == 0x320, "Struct_140727130_target layout");
}
extern "C" int ReturnZero_539e0(void*);  // 1401539e0
extern "C" EffectSetting* ActiveEffect_QEffectSetting(ActiveEffect* a);  // 1405bb090
struct BGSBodyPartData;
namespace {
// Struct_1407272c0_slotEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407272c0_slotEntry {
    void* nodeName;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x75];
    char partIndex;  // 7D  src: GUESS (medium)
    unsigned char _pad_7E[0x2];
};
static_assert(sizeof(Struct_1407272c0_slotEntry) == 0x80, "Struct_1407272c0_slotEntry layout");
}
struct Obj_1407272c0;
extern "C" char* BGSBodyPartData_GetPartsAddress(BGSBodyPartData* a);  // 14038b6a0
struct NiAVObject;
struct NiNode;
namespace {
struct Struct_1407277f0_nextNode;
}
namespace {
// Struct_1407277f0_owner: a record only this function uses, as far as it is known; src: SHAPE (used as AIProcess by the code it comes from or goes to, field names from there)
struct Struct_1407277f0_owner {
    unsigned char _pad_0[0x8];
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(sizeof(Struct_1407277f0_owner) == 0x10, "Struct_1407277f0_owner layout");
}
// MiddleHighProcessData in sub_1407277f0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
namespace {
// Struct_1407277f0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407277f0_node {
    float decayedWeight;                        // 00  src: GUESS (low)
    unsigned int limbIndex;                 // 04  src: GUESS (low)
    unsigned char limbNode[0x8];           // 08  src: GUESS (medium)
    void* nodeRef;                        // 10  src: GUESS (low)
    void* nextNode;                        // 18  src: GUESS (low)
    char isCheap;                         // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1407277f0_node) == 0x28, "Struct_1407277f0_node layout");
}
extern "C" void Actor_SpawnExplosionSpecialDebris3D(Actor* self, unsigned int a2, NiNode* a3, NiAVObject* a4, char cheapFlag);  // 140697870
extern "C" char DAT_1420a6c98[];
extern "C" char DAT_1420a6c80[];
namespace {
// Struct_140727ae0_inner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140727ae0_inner {
    unsigned char _pad_0[0x170];
    void* lastHitData;  // 170  src: GUESS (medium)
};
static_assert(sizeof(Struct_140727ae0_inner) == 0x178, "Struct_140727ae0_inner layout");
}
namespace {
// Struct_140727c70_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140727c70_owner {
    unsigned char _pad_0[0x88];
    unsigned* deadBodyHandles;                    // 88; src: GUESS (confidence: low) (read off the code: owner->unk88 -> unsigned*); name src: GUESS (medium)
    unsigned int capacity;                 // 90  src: GUESS (medium)
    unsigned char _pad_94[0x4];
    unsigned count;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_140727c70_owner) == 0xA0, "Struct_140727c70_owner layout");
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
// MiddleHighProcessData in sub_1407282d0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
namespace {
// Struct_1407282d0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407282d0_entry {
    long long list;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1407282d0_entry) == 0x18, "Struct_1407282d0_entry layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (low) */, void* base /* src: GUESS (low) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980
struct BGSPerkRankArray;
namespace {
// Struct_140728490_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140728490_refObj {
    unsigned char _pad_0[0x138];
    unsigned char perkArray[0x8];  // 138  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140728490_refObj) == 0x140, "Struct_140728490_refObj layout");
}
extern "C" char DAT_141922858[];
extern "C" void BGSPerkRankArray_ForEachPerk(BGSPerkRankArray* self, void* obj);  // 1401db3d0
struct BGSSaveGameBuffer;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" unsigned int hkpCharacterContext_getState(void* a);  // 140b97880
// 140b97880
namespace {

struct NiPoint3_1407287b0 {
    float x;
    float y;
    float z;
    NiPoint3_1407287b0() : x(0.0f), y(0.0f), z(0.0f) {}
};

__forceinline void SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned total, unsigned elem, unsigned mode = 0) {
    reinterpret_cast<void (*)(BGSSaveGameBuffer*, const void*, unsigned, unsigned, unsigned)>(&BGSSaveGameBuffer_SaveDataEndian)(
        buf, src, total, elem, mode);
}

__forceinline void SaveByte(BGSSaveGameBuffer* buf, uint8_t val) {
    SaveDataEndian(buf, &val, 1, 1, 0);
}

__forceinline void SaveFloat(BGSSaveGameBuffer* buf, float val) {
    SaveDataEndian(buf, &val, 4, 4, 0);
}

}
extern "C" void Actor_SetMountDismount(Actor*, char);  // 140686420
extern "C" long long qword_143230778;
namespace {
struct Ref_140728ec0 {
    long long p;
    Ref_140728ec0() : p(0) {}
    ~Ref_140728ec0() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_Ref_140728ec0_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_Ref_140728ec0_p*)p)->unk20[0])->DeleteThis();
    }
};
}
namespace {
// Struct_14072a660_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14072a660_entry {
    unsigned char _pad_0[0x8];
    void* activeEffect;  // 08  // src: FO4_PDB (confidence: high) (CommandedActorData::pActiveEffect)
};
static_assert(sizeof(Struct_14072a660_entry) == 0x10, "Struct_14072a660_entry layout");
}
namespace {
// Struct_14072b7b0_primary: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14072b7b0_primary {
    unsigned char _pad_0[0x38];
    unsigned char graphManagerHolder[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14072b7b0_primary) == 0x40, "Struct_14072b7b0_primary layout");
}
extern "C" void BSAnimationGraphManager_AddDependentManager_c0e60(void* a, void* b, void* c);  // 140bc0e60
// 140bc0e60
namespace {
struct RefObj_14072b7b0 {
    void** vtbl;
    volatile long refCount;
};

struct PtrGuard {
    RefObj_14072b7b0* p;
    __forceinline PtrGuard() : p(nullptr) {}
    __forceinline ~PtrGuard() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};
}
extern "C" float DAT_1420b7140;
// MiddleHighProcessData in sub_14072b9f0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
// 140686420
namespace {
struct RefGuard_14072b9f0 {
    char* ref;  // src: GUESS (low) (holds the ref whose refcount is released on exit)
    __forceinline RefGuard_14072b9f0() : ref(nullptr) {}
    __forceinline ~RefGuard_14072b9f0() {
        if (ref) {
            char* base = ref + 0x20;  // src: GUESS (low) (refcounted object at ref+0x20)
            if ((_InterlockedDecrement((volatile long*)(base + 8)) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_14072bb00_v18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14072bb00_v18 {
    unsigned char _pad_0[0x22];
    unsigned char waitingFlags;  // 22  src: GUESS (low)
};
static_assert(sizeof(Struct_14072bb00_v18) == 0x23, "Struct_14072bb00_v18 layout");
}
namespace {
// Struct_14072bb00_v44: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14072bb00_v44 {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
};
static_assert(sizeof(Struct_14072bb00_v44) == 0x9, "Struct_14072bb00_v44 layout");
}
namespace {
// Struct_14072bb00_p50: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14072bb00_p50 {
    unsigned char _pad_0[0x8];
    int duration;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14072bb00_p50) == 0xC, "Struct_14072bb00_p50 layout");
}
// Opaque_14072bb00_v50: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14072bb00_v50;
struct TES;
extern "C" float DAT_141b5be00;
extern "C" int DAT_14209fdd0;
extern "C" float DAT_14209fe78;
extern "C" float DAT_14209fe90;
extern "C" int* DAT_1420b7dc0[];
extern "C" long long DAT_14219e5e8;
extern "C" char* DAT_1421a05d0;
extern "C" TES* DAT_1432303b8;
extern "C" void ModelLoader_QueueReference(Struct_140195980* self, TESObjectREFR* ref, unsigned lodLevel, char param_4);  // 140195c90
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" void TESPackage_SetWaiting(char* self, char on);  // 140496f30
extern "C" bool TESPackage_GetIsCreated(char* a);  // 140497360
extern "C" char* TESPackage_GetPatrolPackageData(TESPackage* self);  // 14049b360
extern "C" unsigned int PackageTarget_GetTargValue(char* a);  // 1404a5ba0
extern "C" int Calendar_GetDay(char* a);  // 140645fc0
extern "C" unsigned* Actor_GetCurrentTarget(Actor* self, unsigned* out);  // 14067f470
extern "C" void Actor_SetCurrentTarget(Actor* self, TESObjectREFR* form);  // 14067f510
extern "C" void Actor_AlertAccompanyToPackageChange(Actor* self, void*, void*, void*);  // 14068bf00
extern "C" void Actor_SetRunOnceExtraPackage(Actor* self, TESPackage* a2, unsigned long long a3);  // 14069fe70
extern "C" char* Actor_GetCurrentPackage_a15c0(char* a);  // 1406a15c0
extern "C" unsigned char Actor_IsWaitingOnPath(Actor* self);  // 1406a6960
extern "C" void Actor_UpdateExtraArrows3D(Actor* self, bool flag);  // 1406ac9c0
extern "C" void Actor_HandleFailedInteractionPackage(Actor* self);  // 1406d3ad0
extern "C" void ActorPackage_Clear(char* self, Actor* arg);  // 1406e0210
extern "C" bool AIProcess_CheckforNewPackage(long long* self, Actor* a, unsigned char force);  // 1406e8240
extern "C" unsigned int AIProcess_ComputeLastTimeProcessed(char* a);  // 1406e8370
extern "C" long long AIProcess_SetLocationForPackage(char* self, Actor* a2, unsigned char flag);  // 1406e84a0
extern "C" void AIProcess_ClearCurrentPackage(char* a, __int64 aw2);  // 1406e99e0
extern "C" void AIProcess_ProcessFollow(AIProcess* self, Actor* actor, bool useFallback, int a4, bool preferRun);  // 1406e9cd0
extern "C" void AIProcess_ProcessPursue(char* a, __int64 aw2, __int64 aw3);  // 1406e9d00
extern "C" void AIProcess_ProcessTravel(AIProcess* self, Actor* actor, unsigned char a3, bool a4, int a5, bool a6);  // 1406e9fd0
extern "C" bool AIProcess_TestLowProcessFlagsBit5(char* a);  // 1406eaab0
extern "C" void AIProcess_SetPackageDoneOnce(AIProcess* self, char on);  // 1406eaad0
extern "C" bool AIProcess_CanProcessPackage(AIProcess* self, Actor* obj, TESPackage* other);  // 1406eb500
extern "C" void AIProcess_ResetTarget(AIProcess* self, Actor* arg);  // 1406ebf20
extern "C" void AIProcess_ProcessLand_Low(char* a, char* b);  // 1406ed630
extern "C" void AIProcess_ProcessAvoidArea_Low(char* a, char* b);  // 1406eee40
extern "C" void AIProcess_SetupNewPackage(AIProcess* self);  // 1406f3ef0
extern "C" void AIProcess_ProcessRemoveWorn(AIProcess* self, Actor* child, unsigned char postHook);  // 1407202f0
extern "C" long long* AIProcess_ClearCurrentDataforProcess(Actor* self, Actor* actor, long long param_3, long long param_4);  // 140726820
extern "C" void AIProcess_UpdateTimers(AIProcess* self, Actor* a2, float deltaTime);  // 140728ec0
extern "C" void AIProcess_ProcessFleeNonCombat_MiddleHigh(AIProcess* self, Actor* actor);  // 14072f1c0
extern "C" bool AIProcess_ProcessActivate_MiddleHigh(AIProcess* self, float* actor, bool advances);  // 14072f420
extern "C" void AIProcess_ProcessAcquire_MiddleHigh(AIProcess* self, TESObjectREFR* target);  // 14072fa90
extern "C" char AIProcess_ProcessAlarm_MiddleHigh(AIProcess* self, Actor* actor);  // 14072fee0
extern "C" void AIProcess_ProcessEat_MiddleHigh(AIProcess* self, char* actor, char* refArg);  // 1407319d0
extern "C" void AIProcess_ProcessDialogue_MiddleHigh(AIProcess* self, Actor* actor);  // 140732460
extern "C" void AIProcess_ProcessDialogueActivate_MiddleHigh(AIProcess* self, TESObjectREFR* actor);  // 140732710
extern "C" void* BSSimpleList_delete_35990(long long* self, unsigned flags);  // 140735990
extern "C" unsigned long long PlayerCharacter_GetNumberOfFollowers(void* self);  // 1407553e0
extern "C" bool PlayerCharacter_IsPlayerFollower(void* unused, TESObjectREFR* form);  // 140755560
// 1415a743c
namespace {

struct TagScope_14072bb00 {
    unsigned old;
    __forceinline TagScope_14072bb00(unsigned tag) : old(tls_memContext) { tls_memContext = tag; }
    __forceinline ~TagScope_14072bb00() { tls_memContext = old; }
};

struct RefPtr_14072bb00 {
    char* p;
    __forceinline RefPtr_14072bb00() : p(nullptr) {}
    __forceinline ~RefPtr_14072bb00() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct ListNode_14072bb00 {
    void* item;
    ListNode_14072bb00* next;
};

}
namespace {
// Struct_14072eb90_subData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14072eb90_subData {
    unsigned char _pad_0[0x8];
    unsigned char dataList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14072eb90_subData) == 0x10, "Struct_14072eb90_subData layout");
}
namespace {
// Struct_14072eb90_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14072eb90_p {
    unsigned char _pad_0[0xF8];
    long long currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14072eb90_p) == 0x100, "Struct_14072eb90_p layout");
}
namespace {
// Struct_14072eb90_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14072eb90_target {
    unsigned char _pad_0[0xC0];
    unsigned char actorState[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14072eb90_target) == 0xC8, "Struct_14072eb90_target layout");
}
extern "C" TESPackage* TESNPC_ComputeEnterCombatOverrideInteruptPackage(TESNPC* self, Actor* obj);  // 1403bea80
extern "C" void BGSPackageDataList_RemapInterruptData(char* self, unsigned a, unsigned b, unsigned* c);  // 14044c3e0
extern "C" int TESPackage_QInterruptOverrideType(char* a);  // 140498840
extern "C" void TESPackage_SetInterruptOverrideType(char* a, unsigned char b);  // 140498850
extern "C" unsigned char CombatController_IsTarget(char* a);  // 1405610d0
extern "C" unsigned char Actor_SwimsOnly(char* a);  // 140673ac0
extern "C" unsigned char Actor_FightsInWater(Actor* a);  // 140673b60
extern "C" int Actor_GetCurrentProcessType(Actor* a);  // 140675520
extern "C" unsigned Actor_RequestDetectionLevel(char* self, Actor* b, int c);  // 1406a2520
extern "C" unsigned int AIProcess_GetIgnoringCombat(char* a);  // 1406e9330
extern "C" void AIProcess_SetCurrentPackage(char* self, TESPackage* a, Actor* b);  // 1406e9970
extern "C" void sub_1406ece00(char* a, char* b, char* c, char* d);
extern "C" void AIProcess_SetHigh_DetectAlert(char* a, char* b);  // 1406f22b0
extern "C" void AIProcess_ClearMovementStopped(char* a);  // 1406f6dc0
extern "C" void PlayerCharacter_AddActorToPlayerCombatList(char* self, TESObjectREFR* arg);  // 1407768b0
extern "C" int PlayerCharacter_GetNumberActorsInCombat(char* self);  // 140776fa0
extern "C" int DAT_14209fdb8;
namespace {
struct RefGuard_14072eb90 {
    char* p;
    __forceinline RefGuard_14072eb90() : p(nullptr) {}
    __forceinline ~RefGuard_14072eb90() {
        char* v = p;
        if (v) {
            char* rc = v + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
struct TESObjectCELL;
struct TESWorldSpace;
extern "C" unsigned int* BSPointerHandleManagerInterface_GetHandle(void* out, TESObjectREFR* obj);  // 140240f50
extern "C" unsigned char AIProcess_SetupPathFinding(AIProcess* unused, Actor* obj, void* a, TESObjectCELL* b, TESWorldSpace* c);  // 1406eb870
extern "C" void Actor_AddUniqueToFormArray(void* self, void* val);  // 1407baad0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char desc_1420de2e8[];
extern "C" char desc_14210bc30[];
namespace {
struct RefGuard_14072f1c0 {
    char* p;
    __forceinline RefGuard_14072f1c0() : p(nullptr) {}
    __forceinline ~RefGuard_14072f1c0() {
        if (p) {
            char* ref = p + 0x20;
            if ((_InterlockedDecrement((volatile long*)(ref + 8)) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_14072fa90_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14072fa90_p {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x6];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_1B[0x1];
};
static_assert(sizeof(Struct_14072fa90_p) == 0x1C, "Struct_14072fa90_p layout");
}
// Opaque_14072fa90_actor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14072fa90_actor;
extern "C" unsigned Actor_GetDesiredProcessLevel(char* self);  // 140688e40
extern "C" char AIProcess_CheckIfHasObject_LowOrMiddleHigh(AIProcess* self, long long a2, int a3);  // 140732930
namespace {

struct RefPtr_14072fa90 {
    char* p;
    __forceinline RefPtr_14072fa90() : p(nullptr) {}
    __forceinline ~RefPtr_14072fa90() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct Node {
    void* item;
    Node* next;
};

}
namespace {
// Struct_1407309b0_v10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407309b0_v10 {
    unsigned char _pad_0[0xF8];
    char* targetInfo;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_1407309b0_v10) == 0x100, "Struct_1407309b0_v10 layout");
}
namespace {
// Struct_1407309b0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407309b0_p {
    unsigned char _pad_0[0x14];
    int formID;  // 14  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1407309b0_p) == 0x18, "Struct_1407309b0_p layout");
}
namespace {
// Struct_1407309b0_v37: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407309b0_v37 {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1407309b0_v37) == 0x1B, "Struct_1407309b0_v37 layout");
}
namespace {
// Struct_1407309b0_v32: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407309b0_v32 {
    unsigned char _pad_0[0x40];
    void* baseObject;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0xC];
    unsigned char position[0x4];  // 54  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407309b0_v32) == 0x58, "Struct_1407309b0_v32 layout");
}
namespace {
struct Struct_1407309b0_v11;
}
// Opaque_1407309b0_v33: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407309b0_v33;
namespace {
// Struct_1407309b0_f8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407309b0_f8 {
    unsigned char _pad_0[0x20];
    Struct_1407309b0_v11* currentPackage;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407309b0_f8) == 0x28, "Struct_1407309b0_f8 layout");
}
namespace {
// Struct_1407309b0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407309b0_v11 {
    unsigned char _pad_0[0x24];
    unsigned char packageType;  // 24  src: GUESS (low)
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_1407309b0_v11) == 0x28, "Struct_1407309b0_v11 layout");
}
extern "C" unsigned* ExtraDataList_GetContainerReferenceHandle(void* a, unsigned* out);  // 140164c80
extern "C" bool TESPackage_IsInterruptPackage(void* a);  // 14049c4d0
extern "C" void Actor_PutItemInReference(TESObjectREFR* self, TESBoundObject* item, BaseExtraList* unused, TESObjectREFR* src, int count, int filter);  // 14068a6c0
extern "C" void* Actor_GetItemBeingEscorted(char* self);  // 14068a980
extern "C" TESPackage* AIProcess_GetPackageThatIsRunning(char* self);  // 1406e9a80
extern "C" void* DAT_1431df268;
namespace {

struct RefPtr_1407309b0 {
    char* p;
    __forceinline RefPtr_1407309b0() : p(nullptr) {}
    __forceinline ~RefPtr_1407309b0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

__forceinline float fast_sqrt(float x) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}

}
struct BGSLocation;
namespace {
// Struct_140732710_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140732710_unk00 {
    unsigned char _pad_0[0x1D8];
    unsigned char unk1D8[0x8];  // 1D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140732710_unk00) == 0x1E0, "Struct_140732710_unk00 layout");
}
namespace {
// Struct_140732710_package: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140732710_package {
    Struct_140732710_unk00* unk00;  // 00
    unsigned char _pad_8[0x1C];
    char packType;  // 24  src: GUESS (medium)
    unsigned char _pad_25[0xCF];
    float fAISocialTimerToWaitForEvent;  // F4  src: GUESS (low)
};
static_assert(sizeof(Struct_140732710_package) == 0xF8, "Struct_140732710_package layout");
}
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" long long* BGSDialogueEvent_ctor(void* s, BGSLocation* a, TESObjectREFR* o1, TESObjectREFR* o2);  // 140530450
extern "C" char* DialoguePackage_GetActorStartedConversation(const char* a, void* b);  // 1407b9430
extern "C" float DAT_14209f938;
extern "C" unsigned int DAT_1420b3a70;
namespace {
struct RefGuard_140732710 {
    char* p;
    __forceinline RefGuard_140732710() : p(nullptr) {}
    // releases the held ref on scope exit: refcount lives at +0x20, the object is freed via vfunc +8 at zero
    __forceinline ~RefGuard_140732710() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x20);
            if (((_InterlockedExchangeAdd(rc + 2, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_140732930_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140732930_p {
    unsigned char _pad_0[0x14];
    int formID;  // 14  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_18[0x28];
    long long baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140732930_p) == 0x48, "Struct_140732930_p layout");
}
// 14068be80
namespace {
struct Ref_140732930 {
    long long p;
    Ref_140732930() : p(0) {}
    ~Ref_140732930() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}

// sub_1407035e0  name: AIProcess::EvaluateOrderAcquireList_High  // src: LE_MAP (?EvaluateOrderAcquireList_High@AIProcess@@AAEXAAUEvaluateForAcquire_Results@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407035e0: decides for each item that an actor's Acquire package found near it how it can get it: take it, loot a body, buy it from its
// owner, steal it or pickpocket it, as the package allows. Items it can get go to the actor's list, sorted.
void AIProcess::EvaluateOrderAcquireList_High(void* found__p) {
    SKD_FN(1407035e0);
    Struct_1407035e0_found* found /* src: GUESS (high) */ = (Struct_1407035e0_found*)found__p;
    const Permissions allowed = PermissionsOf(this->GetPackageThatIsRunning());  // src: GUESS (high)
    for (unsigned int i = 0; i < found->objects.size; ++i) {
        Wish& wish = found->objects.items[i];  // src: GUESS (high)
        refhandle::ReferencePointer reference;  // src: GUESS (high)
        BSPointerHandleManagerInterface_GetSmartPointer(&wish.reference, &reference);
        TESBoundObject* object = wish.object;  // src: GUESS (high)
        if (!reference.object)
            continue;
        bool take = true;  // src: GUESS (high)
        if (object->formType != FormType::kNPC) {
            if (reference.object->IsAnOwner((long long*)found->actor, true, false) && !AsActor(reference.object))
                wish.distance = DistanceTo(found->actor, reference.object);
            else
                take = Decide(found->actor, reference.object, wish, allowed);
        }
        if (take)
            Add(this, reference.object, wish);
    }
    SortSimpleListByKey(this);
    BSSimpleList_SortByKeyAscending(this);
}

// sub_1407042a0  name: AIProcess::CheckForGreetingIdleChatter  // src: FO4_PDB (order: between 1407025a0 and 140707c70; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1643, here 1184)
// Reconstructed sub_1407042a0 (SkyrimSE.exe 1.7.104.0)
void AIProcess::CheckForGreetingIdleChatter(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(1407042a0);
    AIProcess* const aiProcess = this;  // src: GUESS (high) (cast of first param)
    if (actor->IsDead(0))
        goto LABEL_54;
    if (ActorState_DoGetMoveModeBits((char*)&static_cast<ActorState&>(*actor), (char*)0x400))
        goto LABEL_54;
    {
        HighProcessData* highCmd = aiProcess->high;  // src: GUESS (low)
        if (highCmd && *(unsigned char*)&highCmd->inCommandState != 0)
            goto LABEL_54;
    }
    if (PlayerCharacter_IsImportantConversationRunning((char*)g_pPlayer))
        goto LABEL_54;
    {
        HighProcessData* highTalk = aiProcess->high;  // src: GUESS (low)
        if (highTalk && *(unsigned char*)&highTalk->talkingToPC != 0)
            goto LABEL_54;
    }
    {
        PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium) (player ref used throughout)
        if ((*(unsigned char*)&player->playerFlags.greetingPlayer & 0x40) != 0 ||
            g_pPlayer->IsInCombat() ||
            Actor_IsAlarmed((char*)actor) ||
            actor->GetCurrentScene() != nullptr ||
            actor->IsInCombat() ||
            actor->IsFleeing() ||
            (actor->actorState1.lifeState & 0x1E00000) == 0x600000 ||
            Actor_IsKnockedDown((char*)actor)) {
            goto LABEL_54;
        }
    }
    {
        HighProcessData* highRaw = aiProcess->high;  // src: GUESS (low)
        int* soundHandle = highRaw ? (int*)&highRaw->soundHandles[0] : &BSSoundHandle_NullHandle;  // src: GUESS (medium) (BSSoundHandle at 0x2FC)
        HighProcessData* highRaw2;  // src: GUESS (low)
        if (BSSoundHandle_IsValid(soundHandle) ||
            ((highRaw2 = aiProcess->high) != nullptr && (unsigned char)highRaw2->greetingPlayer != 0) ||
            (g_pPlayer->playerFlags.greetingPlayer & 0x40) != 0) {
            goto LABEL_54;
        }
    }

    {
        int detectionLevel = actor->RequestDetectionLevel(g_pPlayer, 3);  // src: GUESS (medium) (RequestDetectionLevel)
        RefGuard guard((unsigned*)&this->target);
        float guardRadius = fAIMinGreetingDistance;  // src: GUESS (low)
        float distSq = g_pPlayer->GetDistanceSqFromReference(actor, false, false);
        bool withinRange = (guardRadius * guardRadius) >= distSq;  // src: GUESS (medium) (compare against squared distance)
        char* guardPtr = guard.p;  // src: GUESS (low)

        if ((g_pPlayer->flags & 2) == 0 &&
            detectionLevel > 0 &&
            Actor_Request360LOS(actor, g_pPlayer, 3) &&
            (actor->actorState1.lifeState & 0x3C000) != 0x1C000 &&
            ((g_pPlayer->boolFlags >> 12) & 1) == 0 &&
            (guardPtr != ((char*)g_pPlayer) || Actor_IsRunningRunOnce((char*)actor))) {
            char* highRaw3 = (char*)aiProcess->high;  // src: GUESS (low)
            if (highRaw3) {
                unsigned char flagFound = 0;  // src: GUESS (low)
                long long idx = 5;
                while (!flagFound) {
                    flagFound = ((Struct_1407042a0_highRaw3*)((char*)highRaw3 + idx))->headTracked;
                    --idx;
                    if (idx < 1) {
                        if (flagFound)
                            break;
                        if (withinRange) {
                            if (!actor->ShouldSkipFallOutBehavior(0) && guardPtr != (char*)g_pPlayer) {
                                HighProcessData* highForGreet = aiProcess->high;  // src: GUESS (low)
                                if (!highForGreet || 0.0f >= highForGreet->greetingTimer)
                                    Actor_StartGreetingPlayer(actor, nullptr);
                            }
                            return;
                        }
                        goto LABEL_41;
                    }
                }
            }
        }
        if (!withinRange) {
        LABEL_41:
            if (Main_iSceneIsComplex == 0 && !actor->ShouldSkipFallOutBehavior(7)) {
                HighProcessData* highTimers = aiProcess->high;  // src: GUESS (low)
                if (0.0f >= highTimers->idleChatterTimer &&
                    !AIProcess_GetRunOncePackage((long long)this) &&
                    !Actor_IsAlarmed((char*)actor)) {
                    TESPackage* pkg = aiProcess->currentPackage.package;  // src: GUESS (low)
                    if (!pkg || pkg->packData.packType == 0x12) {
                        AIProcess_ProcessGreet_f45c0(aiProcess, actor, 7, 0x5E, 0, nullptr, 0, 0, 1, 0);
                        float rate = GetRandomFloatInRange(fIdleChatterCommentTimer, fIdleChatterCommentTimerMax);  // src: GUESS (low)
                        aiProcess->high->idleChatterTimer = rate;
                    }
                }
                HighProcessData* highAfter = aiProcess->high;  // src: GUESS (low)
                highAfter->idleChatterTimer = highAfter->idleChatterTimer - appTimer_2;
            }
        }
        return;
    }

LABEL_54: {
    HighProcessData* highPost = aiProcess->high;  // src: GUESS (low)
    if (highPost) {
        if (*(unsigned char*)&highPost->greetingPlayer != 0) {
            char flagUnk45C = highPost->unequippedArmorToSwim != 0;  // src: GUESS (low) (passed as a flag to BeginProcess)
            Struct_1406f5f90* stateData = highPost->lipSynchAnimHandle;  // src: GUESS (low)
            char needsReset = 0;  // src: GUESS (low)
            if (stateData) {
                if ((((stateData->stateAndRefCount & 0x70000000) + 0xF0000000) & 0xEFFFFFFF) == 0) {
                    HighProcessData* highCheck = aiProcess->high;  // src: GUESS (low)
                    Struct_1406f5f90* highCheckData;  // src: GUESS (low)
                    unsigned int highCheckType;  // src: GUESS (low)
                    if (!highCheck ||
                        (highCheckData = highCheck->lipSynchAnimHandle) == nullptr ||
                        ((highCheckType = highCheckData->stateAndRefCount & 0x70000000) != 0x50000000 && highCheckType != 0)) {
                        needsReset = 1;
                    }
                }
            }
            aiProcess->ProcessGreet(actor, 0, 0, 0, flagUnk45C, needsReset, 0);  // src: GUESS (low)
            return;
        }
        if (highPost->queueofGreetings.size != 0) {
            AIProcess_PlayQueuedGreeting(aiProcess, (char*)actor);
            return;
        }
    }
    actor->boolBits &= 0xFEFFFFFFu;
}
}

// sub_140704aa0  name: AIProcess::ComputeIsAggroRadiusViolated  // src: LE_MAP (?ComputeIsAggroRadiusViolated@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140704aa0: gated sphere-distance check on actor bounds, then dispatch to 1406f5520/1406f5730.
char AIProcess::ComputeIsAggroRadiusViolated(TESObjectREFR* target /* src: GUESS (medium) */) {
    SKD_FN(140704aa0);
    char passed = TESAIForm_TestAiDataBit20(&static_cast<TESAIForm&>(*(TESActorBase*)target->data.objectReference));  // src: GUESS (medium)
    if (passed) {
        PlayerCharacter* playerActor = g_pPlayer;  // src: GUESS (medium)
        HighProcessData* aiData = (HighProcessData*)*(char**)((char*)playerActor->currentProcess + 0x10);  // src: GUESS (low)
        if (aiData) {
            float* procBounds = (float*)aiData->actorsGeneratedDetectionEvent;  // src: GUESS (low)
            if (procBounds) {
                if (AITimer_fTimer - procBounds[4] < kFloat_0p1) {
                    TESActorBase* targetBase = (TESActorBase*)target->data.objectReference;  // src: GUESS (medium) (actor base form; TESAIForm at +0xB0)
                    unsigned int radiusA = TESAIForm_GetAggroRadius(&static_cast<TESAIForm&>(*targetBase), (char*)2);  // src: GUESS (low)
                    unsigned int radiusB = TESAIForm_GetAggroRadius(&static_cast<TESAIForm&>(*targetBase), (char*)1);  // src: GUESS (low)
                    if (radiusB > radiusA)
                        radiusA = radiusB;
                    passed = radiusA * radiusA;
                    float dz = procBounds[3] - target->data.location.z;  // src: GUESS (low)
                    float dx = procBounds[2] - target->data.location.y;  // src: GUESS (low)
                    float dy = procBounds[1] - target->data.location.x;  // src: GUESS (low)
                    float sum = ((dx * dx) + (dy * dy)) + (dz * dz);  // src: GUESS (low)
                    if (sum < (float)(int)(radiusA * radiusA)) {
                        // Actor::IsInCombatWithActor
                        passed = ((Actor*)target)->IsInCombatWithActor(g_pPlayer);
                        if (!passed) {
                            // Actor::IsHostileToActorWithThreshold
                            passed = ((Actor*)target)->IsHostileToActorWithThreshold(g_pPlayer, 1);
                            if (passed) {
                                // Actor::GetActorAggression / Actor::GetActorConfidence select the activation path
                                if (Actor_GetActorAggression((Actor*)target) || Actor_GetActorConfidence((Actor*)target))
                                    return AIProcess_EnterCombat(this, (Actor*)target, g_pPlayer, 0LL);  // AIProcess::EnterCombat
                                else
                                    // Actor::ResolveCombatTargetAndDispatch
                                    return ((char (*)(long long, long long*, void*))AIProcess_StartCombatFleePackage)((long long)this, (long long*)target, g_pPlayer);
                            }
                        }
                    }
                }
            }
        }
    }
    return passed;  // src: GUESS (low)
}

// sub_14070f670  name: AIProcess::ProcessUseItemAt_High  // src: LE_MAP (?ProcessUseItemAt_High@AIProcess@@AAE_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14070f670: AIProcess package target evaluation, furniture selection, and heading alignment
char AIProcess::ProcessUseItemAt_High(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(14070f670);
    Struct_14070f670_pkg* pkg = (Struct_14070f670_pkg*)this->GetPackageThatIsRunning();
    TESPackage* pkg_home = (TESPackage*)pkg;

    HighProcessData* high = this->high;
    float dist = fAIIdleAnimationDistance;
    if (dist * dist < high->distanceSqFromPlayer) {
        return 1;
    }

    uint64_t itemForm = 0;
    TESObjectREFR* locRef = nullptr;
    PackageLocation* pkgLoc = (PackageLocation*)pkg->packLoc;

    RefGuard_14070f670 arrestRef;
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->arrestTarget, &arrestRef.p);

    char* pkgTarget = (char*)pkg->packTarg;
    unsigned int savedHandle114 = this->target;

    RefGuard_14070f670 targetRef;
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &targetRef.p);

    int stateFlags = (actor->actorState1.lifeState >> 14) & 0xF;

    if (!pkgLoc || !pkgLoc->GetLocReference() || (locRef = (TESObjectREFR*)pkgLoc->GetLocReference()) == nullptr) {
        if (!((void* (*)(char* a1))AIProcess_GetRunOncePackage)((char*)this)) {
            locRef = (TESObjectREFR*)arrestRef.p;
        }
    }

    float tol = kFloat_Neg1;
    bool vfuncRes = ((bool (*)(char*, char*, unsigned long long, float, char))(*(const TESPackage_vtbl**)pkg_home)->IsActorAtLocation)((char*)pkg_home, (char*)actor, 0, tol, 0);
    TESObjectREFR* currentTarget = (TESObjectREFR*)targetRef.p;
    if (!vfuncRes) {
        this->AddToProcedureIndexRunning(actor, -1);
        return 0;
    }

    float degToRad = kFloat_0p01745329;

    if (locRef && (uint64_t)locRef->data.objectReference == pXMarkerHeading && (*(char*)&this->middleHigh->aimingTarget) == 0) {
        float targetAngle = locRef->data.angle.z;
        float curAngle = ((float (*)(char*, uint64_t))(*(Actor_vtbl**)actor)->GetHeading)((char*)actor, 0);
        float diff = NormalizeAngleDiff(targetAngle - curAngle);
        float maxAngle = fIdleMarkerAngleTolerance * degToRad;
        if (AbsFloat(diff) > maxAngle) {
            Actor_RequestRotate_a5cc0(actor, targetAngle, maxAngle);
            HighProcessData* h = this->high;
            if (h) {
                (*(char*)&h->headTracked[1]) = 0;
                CreateRefHandle((unsigned*)&pkg_home, nullptr);
                h->headTrackTarget[1] = (unsigned int)(uintptr_t)pkg_home;
            }
            return 0;
        }
        actor->StopMoving(kFloat_1_copy10, nullptr, nullptr);
        char* h = (char*)this->high;
        if (h) {
            HighProcessData_ClearHeadtrackTarget(h, 1, 1);
        }
        TESObjectREFR_SetLocationOnReference(actor, (const float*)&locRef->data.location);
        actor->SetHeading(locRef->data.angle.z);
    }

    if (pkgTarget) {
        if (pkgLoc && pkgLoc->GetLocReference()) {
            locRef = (TESObjectREFR*)pkgLoc->GetLocReference();
        }
        if (!locRef) {
            if (!((void* (*)(char* a1))AIProcess_GetRunOncePackage)((char*)this)) {
                locRef = (TESObjectREFR*)arrestRef.p;
            }
        }
        if (!currentTarget) {
            unsigned int tmp = this->arrestTarget;
            this->SetTarget(actor, &tmp);
            goto CHECK_TARGET_TYPE;
        }
        if (PackageTarget_GetTargType(pkgTarget) == 0 || PackageTarget_GetTargType(pkgTarget) == 3) {
            itemForm = (uint64_t)currentTarget->data.objectReference;
            this->middleHigh->useItem = ((int (*)(long long* param_1))TESPackage_GetObjectTypeFromForm)((long long*)itemForm);
        } else {
        CHECK_TARGET_TYPE:
            if (PackageTarget_GetTargType(pkgTarget) == 1) {
                itemForm = PackageTarget_GetTargObject(pkgTarget);
                this->middleHigh->useItem = ((int (*)(long long* param_1))TESPackage_GetObjectTypeFromForm)((long long*)itemForm);
            } else if (PackageTarget_GetTargType(pkgTarget) == 2) {
                this->middleHigh->useItem = (int)PackageTarget_GetTargObjectType(pkgTarget);
            }
        }
        if (!currentTarget) {
            goto CHECK_14C60;
        }
        if ((this->middleHigh->useItem) == 0) {
            itemForm = (uint64_t)currentTarget->data.objectReference;
            this->middleHigh->useItem = ((int (*)(long long* param_1))TESPackage_GetObjectTypeFromForm)((long long*)itemForm);
            TESObjectREFR* arrestObject = (TESObjectREFR*)arrestRef.p;
            if (arrestObject) {
                unsigned int tmp = this->arrestTarget;
                this->SetTarget(actor, &tmp);
                itemForm = (uint64_t)arrestObject->data.objectReference;
                this->middleHigh->useItem = ((int (*)(long long* param_1))TESPackage_GetObjectTypeFromForm)((long long*)itemForm);
            } else {
                this->middleHigh->useItem = 0;
            }
        }
    } else {
        this->middleHigh->useItem = 0;
    }

    if (!currentTarget) {
    CHECK_14C60:
        if (!AIProcess_CheckIfHasObject_High(this, actor, 1)) {
            this->AddToProcedureIndexRunning(actor, 1);
            return 0;
        }
    }

    pkg = (Struct_14070f670_pkg*)pkg_home;
    if ((pkg->procedureBits & 2) != 0 && stateFlags != 3) {
        RefGuard_14070f670 furnitureRef;
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->middleHigh->occupiedFurniture, &furnitureRef.p);
        char* furniture = furnitureRef.p;
        if (!furniture || !TESFurniture_CanSitOn(((Struct_14070f670_v22*)furniture)->baseForm) || !TESObjectREFR_HasFreeMarker(furniture, false)) {
            this->FindBedChairs(actor, 1, nullptr);
            MiddleHighProcessData* mid = this->middleHigh;
            if (BSSimpleList_CountNonNullItems(&mid->refListChairBed)) {
                TESObjectREFR* firstItem = mid->refListChairBed.item;
                unsigned int hval;
                if (!firstItem || (firstItem->_refCount & 0x3ff) != 0) {
                    unsigned int tmpH;
                    CreateRefHandle(&tmpH, firstItem);
                    hval = tmpH;
                    mid = this->middleHigh;
                } else {
                    hval = BSUntypedPointerHandle_16_10_hNull;
                }
                mid->occupiedFurniture = hval;
                ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->middleHigh->occupiedFurniture, &furnitureRef.p);
                furniture = furnitureRef.p;
                if (furniture) {
                    while (!TESObjectREFR_HasFreeMarker(furniture, false)) {
                        MiddleHighProcessData* mid2 = this->middleHigh;
                        uint64_t* listHead = (uint64_t*)&mid2->refListChairBed;
                        if (furniture) {
                            Struct_14070f670_cur* nextNode = (Struct_14070f670_cur*)mid2->refListChairBed.next;
                            if (nextNode || *listHead) {
                                Struct_14070f670_cur* cur = (Struct_14070f670_cur*)listHead;
                                uint64_t* prev = listHead;
                                if (listHead) {
                                    while ((char*)cur->item != furniture) {
                                        prev = (uint64_t*)cur;
                                        cur = (Struct_14070f670_cur*)cur->next;
                                        if (!cur)
                                            goto AFTER_REMOVE;
                                    }
                                    if ((uint64_t*)cur == listHead) {
                                        if (!nextNode) {
                                            *listHead = 0;
                                            goto AFTER_REMOVE;
                                        }
                                        *(uint64_t*)&mid2->refListChairBed.next = nextNode->next;
                                        *listHead = nextNode->item;
                                        nextNode->next = 0;
                                        nextNode->item = 0;
                                        cur = nextNode;
                                    } else {
                                        prev[1] = cur->next;
                                        cur->next = 0;
                                        cur->item = 0;
                                    }
                                    operator_delete_sized((__int64)cur, 0x10);
                                }
                            }
                        }
                    AFTER_REMOVE:
                        MiddleHighProcessData* mid3 = this->middleHigh;
                        TESObjectREFR* headItem = mid3->refListChairBed.item;
                        unsigned int nextH;
                        if (!headItem || (headItem->_refCount & 0x3ff) != 0) {
                            unsigned int tmpH2;
                            CreateRefHandle(&tmpH2, headItem);
                            nextH = tmpH2;
                            mid3 = this->middleHigh;
                        } else {
                            nextH = BSUntypedPointerHandle_16_10_hNull;
                        }
                        mid3->occupiedFurniture = nextH;
                        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->middleHigh->occupiedFurniture, &furnitureRef.p);
                        furniture = furnitureRef.p;
                        if (!furniture)
                            goto CLEANUP_LIST;
                    }
                    if (furniture && !((TESObjectREFR*)furniture)->GetOwner()) {
                        unsigned int count = BSSimpleList_CountNonNullItems(&this->middleHigh->refListChairBed);
                        unsigned int* rng = (unsigned int*)GetSharedRandomGenerator();
                        unsigned int r = BSRandom_UnsignedInt(rng, 0xFFFFFFFF);
                        int idx = r % count;
                        if (idx >= (int)count)
                            idx = count;
                        Struct_14070f670_cur* node = (Struct_14070f670_cur*)&this->middleHigh->refListChairBed.item;
                        for (int k = idx; k > 0; --k) {
                            node = (Struct_14070f670_cur*)node->next;
                        }
                        TESObjectREFR* picked = (TESObjectREFR*)node->item;
                        unsigned int pickedH;
                        if (!picked || (picked->_refCount & 0x3ff) != 0) {
                            unsigned int tmpH3;
                            CreateRefHandle(&tmpH3, picked);
                            pickedH = tmpH3;
                        } else {
                            pickedH = BSUntypedPointerHandle_16_10_hNull;
                        }
                        this->middleHigh->occupiedFurniture = pickedH;
                        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->middleHigh->occupiedFurniture, &furnitureRef.p);
                        furniture = furnitureRef.p;
                    }
                }
            }
        CLEANUP_LIST:
            Struct_14070f670_cur* list = (Struct_14070f670_cur*)&this->middleHigh->refListChairBed.item;
            for (uint64_t* n = (uint64_t*)list->next; n; list->next = (uint64_t)n) {
                uint64_t* nextPtr = n + 1;
                n = (uint64_t*)*nextPtr;
                *nextPtr = 0;
                Opaque_14070f670_old* old = (Opaque_14070f670_old*)list->next;
                if (old) {
                    BSSimpleList_Clear_7f6b0((long long*)old, nullptr, nullptr);
                    operator_delete_sized((__int64)old, 0x10);
                }
            }
            list->item = 0;
            pkg = (Struct_14070f670_pkg*)pkg_home;
        }
        if (furniture) {
            unsigned int tmp = this->middleHigh->occupiedFurniture;
            this->SetTarget(actor, &tmp);
            this->ProcessActivate_High(actor, false);
            AIProcess_ClearTarget((char*)this);
        }
        if (Actor_DidPathingFail(actor)) {
            this->middleHigh->occupiedFurniture = 0;
            Struct_14070f670_h* h = (Struct_14070f670_h*)this->high;
            if (h) {
                h->idleTimer = 0;
            }
        }
        if (this->middleHigh->occupiedFurniture != 0) {
            return 0;
        }
        unsigned int tmp114 = savedHandle114;
        this->SetTarget(actor, &tmp114);
    }

    switch ((*(int*)&this->middleHigh->useItem)) {
    case 16: {
        char* packageTarget = (char*)pkg->packTarg;
        if (!AIProcess_CheckIfHasObject_High(this, actor, 1)) {
            this->AddToProcedureIndexRunning(actor, 2);
            return 0;
        }
        if (PackageTarget_GetTargType(packageTarget) == 1) {
            PackageTarget_GetTargObject(packageTarget);
        } else if (PackageTarget_GetTargType(packageTarget) == 0) {
            unsigned int tmpOut[2];
            unsigned int* hPtr = PackageTarget_GetTargReference(packageTarget, tmpOut);
            RefGuard_14070f670 packageRef;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hPtr, &packageRef.p);
        } else if (PackageTarget_GetTargType(packageTarget) == 3) {
            TESObjectREFR_GetLinkedRef((char*)actor, 0);
        }
        // fallthrough
    }
    case 1: {
        if ((*(short*)&this->high->procedureUseCount) >= 1 && Actor_GetAttackState((char*)actor) == 0xFFFFFFFF) {
            this->AddToProcedureIndexRunning(actor, 2);
            Actor_IsPathingComplete(actor);
            return 1;
        }
        bool doTurn = false;
        if (locRef && (uint64_t)locRef->data.objectReference == pXMarkerHeading) {
            doTurn = true;
        } else {
            char* packageLocation = (char*)pkg->packLoc;
            if (packageLocation && PackageLocation_GetLocType(packageLocation) == 3) {
                doTurn = true;
            }
        }
        float refAngle;
        if (doTurn && !Actor_DidPathingFail(actor) && stateFlags == 0 && (!this->high || (*(char*)&this->high->forceRotate) == 0)) {
            if (locRef) {
                Actor_RequestRotate_a5cc0(actor, locRef->data.angle.z, fIdleMarkerAngleTolerance * degToRad);
                refAngle = locRef->data.angle.z;
            } else {
                Vec3 angleBuffer;
                Vec3* startAngle = ((Vec3 * (*)(char*, Vec3*))(*(Actor_vtbl**)actor)->GetStartingAngle)((char*)actor, &angleBuffer);
                Actor_RequestRotate_a5cc0(actor, startAngle->z, tol);
                Vec3 refAngleBuffer;
                refAngle = ((Vec3 * (*)(char*, Vec3*))(*(Actor_vtbl**)actor)->GetStartingAngle)((char*)actor, &refAngleBuffer)->z;
            }
        } else {
            if (locRef) {
                refAngle = locRef->data.angle.z;
            } else {
                Vec3 refAngleBuffer;
                refAngle = ((Vec3 * (*)(char*, Vec3*))(*(Actor_vtbl**)actor)->GetStartingAngle)((char*)actor, &refAngleBuffer)->z;
            }
        }
        float curAngle = ((float (*)(char*, uint64_t))(*(Actor_vtbl**)actor)->GetHeading)((char*)actor, 0);
        float diff = NormalizeAngleDiff(refAngle - curAngle);
        float maxAngle = fIdleMarkerAngleTolerance * degToRad;
        if (AbsFloat(diff) > maxAngle) {
            Struct_14070f670_h* h = (Struct_14070f670_h*)this->high;
            if (h) {
                h->isHeadTracked = 0;
                unsigned int tmpH;
                CreateRefHandle(&tmpH, nullptr);
                h->headTrackHandle = tmpH;
            }
            Actor_RequestRotate_a5cc0(actor, refAngle, maxAngle);
            return 0;
        }
        actor->StopMoving(kFloat_1_copy10, nullptr, nullptr);
        if (this->ProcessActivate_High(actor, true)) {
            ++(*(short*)&this->high->procedureUseCount);
        }
        if (TESPackage_GetOncePerDay((char*)pkg) && pkg->packageCount == 0) {
            char* h = (char*)this->high;
            if (h) {
                HighProcessData_ClearHeadtrackTarget(h, 1, 1);
            }
            this->AddToProcedureIndexRunning(actor, 2);
        }
        if ((*(short*)&this->high->procedureUseCount) >= 1 && Actor_GetAttackState((char*)actor) == 0xFFFFFFFF) {
            this->AddToProcedureIndexRunning(actor, 2);
            MiddleHighUtil_ClearShootingAction((char*)this->middleHigh, actor);
            Actor_IsPathingComplete(actor);
            return 1;
        }
        *(float*)&this->high->actionDelayTimer -= appTimer_2;
        if (TESPackage_GetOncePerDay((char*)pkg) && pkg->packageCount == 0) {
            this->AddToProcedureIndexRunning(actor, 2);
            MiddleHighUtil_ClearShootingAction((char*)this->middleHigh, actor);
        }
        break;
    }
    case 11:
    case 12:
    case 18:
    case 19:
    case 20:
    case 25:
        break;
    default: {
        if (itemForm) {
            AIProcess_SetItemBeingUsed((char*)this, itemForm);
        }
        if (this->itemBeingUsed != nullptr && (*(short*)&this->high->procedureUseCount) >= 1 && Actor_GetAttackState((char*)actor) == 0xFFFFFFFF) {
            ActorEquipManager_EquipObject_dc310(ActorEquipManager_pInstance, actor, (TESBoundObject*)this->itemBeingUsed, 0, 1, 0, 1, 0, 1, 0);
            this->AddToProcedureIndexRunning(actor, 2);
            MiddleHighUtil_ClearShootingAction((char*)this->middleHigh, actor);
            Actor_IsPathingComplete(actor);
            return 1;
        }
        bool checkHeading = false;
        if (locRef && (uint64_t)locRef->data.objectReference == pXMarkerHeading) {
            checkHeading = true;
        } else {
            char* packageLocation = (char*)pkg->packLoc;
            if (packageLocation && PackageLocation_GetLocType(packageLocation) == 3) {
                checkHeading = true;
            }
        }
        if (checkHeading) {
            float targetAngle;
            if (locRef) {
                targetAngle = locRef->data.angle.z;
            } else {
                Vec3 targetAngleBuffer;
                targetAngle = ((Vec3 * (*)(char*, Vec3*))(*(Actor_vtbl**)actor)->GetStartingAngle)((char*)actor, &targetAngleBuffer)->z;
            }
            float curAngle = ((float (*)(char*, uint64_t))(*(Actor_vtbl**)actor)->GetHeading)((char*)actor, 0);
            float diff = NormalizeAngleDiff(targetAngle - curAngle);
            float maxAngle = fIdleMarkerAngleTolerance * degToRad;
            if (AbsFloat(diff) > maxAngle) {
                Actor_RequestRotate_a5cc0(actor, targetAngle, maxAngle);
                HighProcessData* h = this->high;
                if (h) {
                    (*(char*)&h->headTracked[1]) = 0;
                    unsigned int tmpH;
                    CreateRefHandle(&tmpH, nullptr);
                    h->headTrackTarget[1] = tmpH;
                }
                return 0;
            }
            actor->StopMoving(kFloat_1_copy10, nullptr, nullptr);
            char* h = (char*)this->high;
            if (h) {
                HighProcessData_ClearHeadtrackTarget(h, 1, 1);
            }
        }
        TESBoundObject* usedItem = (TESBoundObject*)(this->itemBeingUsed);
        if (usedItem) {
            ActorEquipManager_EquipObject_dc310(ActorEquipManager_pInstance, actor, usedItem, 0, 1, 0, 1, 0, 1, 0);
        } else if ((this->middleHigh->useItem) != 0) {
            this->AddToProcedureIndexRunning(actor, -2);
            return 0;
        }
        if (TESPackage_GetOncePerDay((char*)pkg) && pkg->packageCount == 0) {
            this->AddToProcedureIndexRunning(actor, 2);
            MiddleHighUtil_ClearShootingAction((char*)this->middleHigh, actor);
        }
        break;
    }
    }

    return 0;
}

// sub_140714090  name: AIProcess::ProcessBuyObject_High  // src: FO4_PDB (order: between 140714000 and 140715100; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1704, here 1605)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140714090: AIProcess item pickup / equip / container transfer handler
void AIProcess::ProcessBuyObject_High(Actor* actor) {
    SKD_FN(140714090);
    AIProcess* const self_ = this;
    TESPackage* currentPackage = this->GetPackageThatIsRunning();
    RefPtr refPtr;
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &refPtr.p);
    if (!refPtr.p) {
        this->SetTargetForPackage(actor);
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &refPtr.p);
        if (!refPtr.p) {
            this->AddToProcedureIndexRunning(actor, 1);
            return;
        }
    }
    TESForm* reference = (TESForm*)(refPtr.p);
    unsigned formFlags = reference->formFlags;
    if (((unsigned char)(formFlags >> 5) & 1) || ((unsigned char)(formFlags >> 11) & 1)) {
        this->AddToProcedureIndexRunning(actor, 1);
        return;
    }

    AIPackageProcedureSlot* acquireObject = (AIPackageProcedureSlot*)self_->acquireObject;
    if (!acquireObject) {
        return;
    }

    unsigned price = (unsigned)((int (*)(void* f))TESValueForm_GetFormValue)(acquireObject->data) * (unsigned int)acquireObject->procedureType;
    RefPtr acquireRef;
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)((unsigned*)acquireObject, &acquireRef.p);

    bool inRange;
    if (TESObjectREFR_GetTeleport((char*)reference)) {
        float* linkedDoorTeleportPosition = (float*)TESObjectREFR_GetLinkedDoorTeleportPosition((TESObjectREFR*)reference);
        float dz = linkedDoorTeleportPosition[2] - actor->data.location.z;
        float dy = linkedDoorTeleportPosition[1] - actor->data.location.y;
        float dx = linkedDoorTeleportPosition[0] - actor->data.location.x;
        float r = fAIDistanceRadiusMinLocation;
        float dist2 = dx * dx + dy * dy + dz * dz;
        float radiusSq = r * r;
        int cmp = (dist2 < radiusSq) ? -1 : ((dist2 > radiusSq) ? 1 : 0);
        inRange = (cmp <= 0);
    } else {
        inRange = ((bool (*)(long long, char*, void*))(*(const TESPackage_vtbl**)(currentPackage))->IsActorAtRefTarget)((long long)currentPackage, (char*)actor, nullptr);
    }

    if (!inRange && !Actor_DidPathingFail(actor)) {
        if ((actor->actorState1.lifeState & 0x3C000) != 0) {
            actor->InitiateGetUpPackage();
            return;
        }
        if (Actor_IsPathingComplete(actor)) {
            TESObjectREFR* refr = (TESObjectREFR*)(refPtr.p);
            void* arg_rdx;
            TESObjectCELL* arg_r8;
            TESWorldSpace* arg_r9;
            if (TESObjectREFR_GetTeleport((char*)refr)) {
                TESObjectREFR* doorRef = (TESObjectREFR*)(refPtr.p);
                TESObjectCELL* parentCell = doorRef->parentCell;
                TESWorldSpace* worldSpace = doorRef->GetWorldSpace();
                arg_rdx = TESObjectREFR_GetLinkedDoorTeleportPosition(doorRef);
                arg_r9 = worldSpace;
                arg_r8 = parentCell;
            } else {
                TESObjectCELL* parentCell = refr->parentCell;
                arg_r9 = refr->GetWorldSpace();
                arg_rdx = &refr->data.location;
                arg_r8 = parentCell;
            }
            if (!Actor_SetPathfindingGoal_a57e0(actor, arg_rdx, arg_r8, arg_r9, 0.0f, nullptr)) {
                return;
            }
        }
        if (!Actor_IsPathingComplete(actor)) {
            self_->SetActorsAnimation(actor, 0x41, 1);
        }
        return;
    }

    Actor_IsPathingComplete(actor);
    if (Actor_DidPathingFail(actor) && !inRange) {
        AIProcess_ClearTarget((char*)this);
    } else {
        RefPtr secondAcquireRef;
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)((unsigned*)self_->acquireObject, &secondAcquireRef.p);
        unsigned targetHandle = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
        RefPtr sellerRef;
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&targetHandle, &sellerRef.p);

        Opaque_140714090_v22* buyerActor = (Opaque_140714090_v22*)((secondAcquireRef.p && ((Struct_140714090_p*)secondAcquireRef.p)->formType == 0x3E) ? secondAcquireRef.p : nullptr);
        if (buyerActor) {
            Opaque_140714090_v23* sellerActor = (Opaque_140714090_v23*)((((Struct_140714090_p*)refPtr.p)->formType == 0x3E) ? refPtr.p : nullptr);
            sellerRef.assign((char*)sellerActor);
            if (sellerRef.p) {
                unsigned procedureResult;
                AIPackageProcedureSlot* r8_ptr = (AIPackageProcedureSlot*)self_->acquireObject;
                (*(void (**)(char*, unsigned*, void*, long long, int, void*, char*, void*, void*))(*(uintptr_t*)sellerRef.p + 0x2B0))(
                    sellerRef.p,
                    &procedureResult,
                    r8_ptr->data,
                    1,
                    2,
                    nullptr,
                    (char*)actor,
                    nullptr,
                    nullptr);
                if (sellerRef.p != (char*)actor) {
                    Actor_PayGoldToActor(actor, sellerRef.p, price);
                }
            }
        } else {
            TESObjectREFR* refr = (TESObjectREFR*)(secondAcquireRef.p);
            TESForm* form = refr->GetOwner();
            if (form && form->formType == FormType::kNPC) {
                TESForm* ownerForm = refr->GetOwner();
                if (ownerForm) {
                    unsigned ownerHandle;
                    unsigned* firstMatchingRefHandle = ((unsigned* (*)(char* self, unsigned* out, long long target, int a4))ProcessLists_GetActorRefInHigh_7fb90)((*(char**)&ProcessLists_pInstance), &ownerHandle, (long long)ownerForm, 0);
                    RefPtr ownerRef;
                    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(firstMatchingRefHandle, &ownerRef.p);
                    sellerRef.assign(ownerRef.p);
                }
            }
            TESForm* levCreaOriginalBase = ExtraDataList_GetLevCreaOriginalBase(((Struct_140714090_a2*)actor)->extraList);  // src: GUESS (confidence: low) (read off the code: v31 -> TESForm)
            if (!levCreaOriginalBase) {
                levCreaOriginalBase = (TESForm*)*(void**)&actor->data.objectReference;
            }
            ExtraDataList_SetOwnership(secondAcquireRef.p + 0x70, levCreaOriginalBase);
            AIPackageProcedureSlot* reloadedAcquireObject = (AIPackageProcedureSlot*)self_->acquireObject;
            BaseExtraList* target = (BaseExtraList*)reloadedAcquireObject->target;
            TESObjectREFR_ActivateRef(secondAcquireRef.p, (char*)actor, 0, (long long)reloadedAcquireObject->data, 1, false);
            if (sellerRef.p) {
                if (target) {
                    unsigned uniqueId = 0;
                    unsigned short shortId = 0;
                    ExtraDataList_GetUniqueID(target, &shortId, &uniqueId);
                    if (shortId != 0) {
                        unsigned targetOutHandle;
                        unsigned* handle = ((TESObjectREFR*)sellerRef.p)->GetHandle(&targetOutHandle);
                        RefPtr targetCopyRef;
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &targetCopyRef.p);
                        unsigned short idLow = shortId;
                        unsigned idHigh = uniqueId;
                        Struct_140714090_v40* eventSource = (Struct_140714090_v40*)ScriptEventSourceHolder::GetSingleton();
                        {
                            EquipEvent ev(targetCopyRef.p, idHigh, idLow);
                            BSTEventSource_SendEvent_41620((char*)&eventSource->unkD10, &ev);
                        }
                    }
                }
                if (sellerRef.p != (char*)actor) {
                    Actor_PayGoldToActor(actor, sellerRef.p, price);
                }
            }
        }
    }

    AIPackageProcedureSlot* aiPackageProcedureSlot = (AIPackageProcedureSlot*)self_->acquireObject;
    if (aiPackageProcedureSlot) {
        ((void (*)(void* p, size_t size))operator_delete_sized)(aiPackageProcedureSlot, 0x28);
    }
    self_->acquireObject = nullptr;
}

// sub_140714c60  name: AIProcess::CheckIfHasObject_High  // src: FO4_PDB (order: between 140714000 and 140715100; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 674, here 663)
// sub_140714c60 - resolve a form/handle chosen by the entry's kind and invoke sub_14068be80 on it.
// Looks up the object's type (sub_1404a5b10); kinds 1/2 forward directly, kinds 0/3 look the
// handle up in a ref table (sub_14017ed00) with a fallback built from the owner's data, then
// call with the held ref and release it.
char AIProcess::CheckIfHasObject_High(Actor* target /* src: GUESS (low) */, int mode /* src: GUESS (low) */) {
    SKD_FN(140714c60);
    int refId;  // src: GUESS (medium) key passed to the ref-table lookup
    int refKey;  // src: GUESS (medium) key built from the owner's data
    char keyBuf[8];  // src: GUESS (medium) scratch buffer for sub_1404a6610
    TESPackage* pkg = this->GetPackageThatIsRunning();  // src: GUESS (medium)
    long long packTarg;  // src: GUESS (medium) package target record
    if (pkg)
        packTarg = (long long)pkg->packTarg;
    else
        packTarg = 0;
    if (!packTarg)
        return 0;

    int kind = ((unsigned int (*)(void*))PackageTarget_GetTargType)((void*)packTarg);  // src: GUESS (medium) target kind selecting the branch
    char result = 0;  // src: GUESS (low) return value, stays 0 for unknown kinds
    switch (kind) {
    case 1: {
        long long ownerCtx = (long long)&this->middleHigh->useItem;  // src: GUESS (medium) owner context
        TESKey* form = (TESKey*)((TESForm * (*)(void*)) PackageTarget_GetTargObject)((void*)packTarg);  // src: GUESS (medium) form resolved from the target
        return ((unsigned char (*)(Actor*, TESKey*, unsigned int, unsigned int, unsigned int, void*))Actor_HasObjects)(target, form, 0, mode, 0, (void*)ownerCtx);
    }
    case 2: {
        long long ownerCtx = (long long)&this->middleHigh->useItem;  // src: GUESS (medium) owner context
        int id = ((unsigned int (*)(PackageTargetCriteria*))PackageTarget_GetTargObjectType)((PackageTargetCriteria*)packTarg);  // src: GUESS (low) form id
        return ((unsigned char (*)(Actor*, TESKey*, unsigned int, unsigned int, unsigned int, void*))Actor_HasObjects)(target, 0, id, mode, 0, (void*)ownerCtx);
    }
    case 0:
    case 3:
        break;
    default:
        return result;
    }

    refKey = *(int*)(((char*)AIProcess_GetActorPackage(this)) + 0x18);
    Ref h;  // src: GUESS (medium) held reference, released by the destructor
    ((bool (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&refKey, &h.p);
    if (!h.p) {
        if (kind) {
            TESObjectREFR* refr = ((TESObjectREFR * (*)(TESObjectREFR*, void*)) TESObjectREFR_GetLinkedRef)(target, 0);  // src: GUESS (medium)
            if (!refr || (refr->_refCount & 0x3FF) != 0)
                ((unsigned int* (*)(void*, TESObjectREFR*))CreateRefHandle)(&refId, refr);
            else
                refId = dword_14219E55C;
            Ref t;  // src: GUESS (medium) temporary ref from the table lookup
            ((bool (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&refId, &t.p);
            if (t.p) {
                _InterlockedIncrement((volatile long*)(t.p + 0x28));
                h.p = t.p;
            }
        } else {
            long long handle = ((long long (*)(long long, void*))PackageTarget_GetTargReference)(packTarg, keyBuf);  // src: GUESS (low)
            Ref t;  // src: GUESS (medium) temporary ref from the table lookup
            ((bool (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)((void*)handle, &t.p);
            if (t.p) {
                _InterlockedIncrement((volatile long*)(t.p + 0x28));
                h.p = t.p;
            }
        }
    }
    if (h.p)
        result = ((unsigned char (*)(Actor*, TESKey*, unsigned int, unsigned int, unsigned int, void*))Actor_HasObjects)(target, (TESKey*)(((Struct_140714c60_p*)h.p)->baseObject), 0, 1, ((Struct_140714c60_p*)h.p)->formID, &this->middleHigh->useItem);
    return result;
}

// sub_1407152c0  name: AIProcess::ProcessClearMountPosition_High  // src: LE_MAP (?ProcessClearMountPosition_High@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407152c0: actor movement/pathing target setup and MovementParameters initialization
void AIProcess::ProcessClearMountPosition_High(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(1407152c0);
    bool ok = Actor_IsPathingComplete(actor);
    unsigned int flags = actor->boolFlags;
    if (ok) {
        if ((flags >> 2) & 1) {
            float f = kFloat_1_copy10;
            actor->StopMoving(f, nullptr, nullptr);
            RefPtr_1407152c0 ref;
            if (actor->GetMountedBy(&ref.p)) {
                ((Actor*)ref.p)->StopMoving(f, nullptr, nullptr);
            }
            this->AddToProcedureIndexRunning(actor, 1);
        } else {
            Vec3_1407152c0 pos;
            pos.x = 0.0f;
            pos.y = 0.0f;
            pos.z = 0.0f;
            if (Actor_DidPathingFail(actor)) {
                float* target = AIProcess_GetActorMountEntryPosition((char*)this);
                float x = actor->data.location.x;
                float y = actor->data.location.y;
                float z = actor->data.location.z;
                pos.x = target[0] - x;
                pos.y = target[1] - y;
                pos.z = target[2] - z;
                NiPoint3_Unitize(&pos);
                pos.x = x;
                pos.y = y;
                pos.z = z;
            } else {
                unsigned int randomX = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFF);
                float scaledX = (float)(int64_t)randomX;
                float vx = scaledX * kFloat_2p328306em10;

                unsigned int randomY = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFF);
                float scaledY = (float)(int64_t)randomY;
                float vy = scaledY * kFloat_2p328306em10;

                float lenSq = ((scaledY * scaledY) + (scaledX * scaledX)) * kFloat_5p421011em20;
                float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));
                if (len > kFloat_1em6_copy2) {
                    float inv = kFloat_1_copy10 / len;
                    vy *= inv;
                    vx *= inv;
                } else {
                    vy = 0.0f;
                    vx = 0.0f;
                }

                unsigned int randomDist = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFF);
                float dist = (float)(int64_t)randomDist * kFloat_4p656613em7;
                dist = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(dist), _mm_set_ss(kFloat_1000)));

                float z = actor->data.location.z;
                vy = (vy * dist) + actor->data.location.y;
                vx = (vx * dist) + actor->data.location.x;
                pos.x = vx;
                pos.y = vy;
                pos.z = z;

                TESObjectCELL* cell = (TESObjectCELL*)(*(void**)&actor->parentCell);
                Pathing* nav = Pathing_pInstance;
                TESWorldSpace* ws = actor->GetWorldSpace();
                nav->FindPointOnNavMesh(ws, cell, &pos.x, kFloat_500, &pos.x);
            }

            AIProcess_SetHorseMountEntryPosition((char*)this, (char*)&pos);

            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            PathingRequest* mem1 = (PathingRequest*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x100, 0, false);
            PathingRequest* obj1 = (PathingRequest*)(mem1 ? (IntrusiveObj*)mem1->Construct_1404e3260() : nullptr);
            SmartPtr sp1(((IntrusiveObj*)obj1));

            {
                SmartPtr sp1_arg(((IntrusiveObj*)obj1));
                void* cell = actor->parentCell;
                TESForm* ws = actor->GetWorldSpace();
                actor->BuildRequest(&sp1_arg.p, &pos, (TESObjectCELL*)cell, ws, kFloat_Neg1, nullptr);
            }

            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MovementParameters* mem2 = (MovementParameters*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, false);
            MovementParameters* obj2;
            if (mem2) {
                float v_20 = Actor_GetNormalizedAngleAcceleration(actor);
                float v_1c = actor->GetNormalizedSpeedFromMoveMode(0, 0);
                float v_18 = actor->GetNormalizedDeceleration();
                float v_14 = Actor_GetNormalizedAcceleration(actor);
                float v_10 = actor->GetNormalizedSpeedFromMoveMode(0, 0);
                mem2->_refCount = 0;
                *(void**)mem2 = vtbl_1418cc528;
                mem2->maxSpeed = v_10;
                mem2->acceleration = v_14;
                mem2->deceleration = v_18;
                mem2->maxRotationSpeed = v_1c;
                mem2->angleAcceleration = v_20;
                obj2 = mem2;
            } else {
                obj2 = nullptr;
            }

            SmartPtr sp2(((IntrusiveObj*)obj2));
            if (obj2) {
                _InterlockedIncrement(&*(volatile long*)&obj2->_refCount);
            }

            IntrusiveObj* old = ((IntrusiveObj*)(*(void**)&obj1->defaultParameters));
            if ((IntrusiveObj*)obj2 != old) {
                if (obj2) {
                    _InterlockedIncrement(&*(volatile long*)&obj2->_refCount);
                }
                obj1->defaultParameters = obj2;
                if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                    ((PolymorphicObject*)old)->DeletingDtor(1);
                }
            }
            if (obj2 && _InterlockedExchangeAdd(&*(volatile long*)&obj2->_refCount, -1) == 1) {
                ((PolymorphicObject*)obj2)->DeletingDtor(1);
            }

            {
                SmartPtr sp1_arg2(((IntrusiveObj*)obj1));
                Actor_SetPathfindingGoal_a56b0(actor, (char**)&sp1_arg2.p);
            }
        }
    } else {
        if ((flags >> 2) & 1) {
            float f = kFloat_1_copy10;
            actor->StopMoving(f, nullptr, nullptr);
            RefPtr_1407152c0 ref;
            if (actor->GetMountedBy(&ref.p)) {
                ((Actor*)ref.p)->StopMoving(f, nullptr, nullptr);
            }
            this->AddToProcedureIndexRunning(actor, 1);
        }
    }
}

// sub_140715850  name: AIProcess::ProcessAvoidArea_High  // src: LE_MAP (order: between 1407152c0 and 140716530, callees or strings agree)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140715850: AIProcess target distance / combat movement procedure setup
void AIProcess::ProcessAvoidArea_High(TESObjectREFR* subjectRef /* src: GUESS (medium) */) {
    SKD_FN(140715850);
    Struct_140715850_ref* ref = (Struct_140715850_ref*)subjectRef;

    HandleGuard targetGuard;
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &targetGuard.p);

    if (targetGuard.p) {
        float dist = fAvoidPlayerDistance;
        float distSq = ((TESObjectREFR*)targetGuard.p)->GetDistanceSqFromReference(subjectRef, false, false);
        if (distSq >= dist * dist) {
            if (!Actor_IsPathing(subjectRef) || Actor_DidPathingFail(subjectRef)) {
                HighProcessData* high = this->high;
                float t = high->avoidWaitTimer;
                if (t > 0.0f) {
                    high->avoidWaitTimer = t - appTimer_2;
                } else {
                    this->AddToProcedureIndexRunning((Actor*)subjectRef, 1);
                    Actor_ClearLookAtTarget(subjectRef);
                }
            }
            return;
        }
    }

    this->SetTargetForPackage((Actor*)subjectRef);
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &targetGuard.p);

    RefPtr_140715850 currentRequest;
    Actor_GetCurrentPathingRequest(subjectRef, &currentRequest.p);

    if (targetGuard.p && ((char*)this->high->request) != currentRequest.p) {
        RefObj* raw = new RefObj();
        Struct_140715850_v8* newRequest = (Struct_140715850_v8*)raw;
        RefPtr_140715850 guard8(((char*)newRequest));

        HighProcessData* high = this->high;
        Struct_140715850_old* old = (Struct_140715850_old*)(*(char**)&high->request);
        if (newRequest)
            _InterlockedIncrement(&newRequest->refCount);
        (*(char**)&high->request) = (char*)newRequest;
        if (old) {
            if (_InterlockedExchangeAdd((volatile long*)&old->refCount, -1) == 1)
                ((PolymorphicObject*)old)->DeletingDtor(1);  // FIX vcall0: retail `mov rax,[p]; call [rax]` = vtable slot 0, was calling the vtable pointer
        }

        {
            TempT pathBuffer;
            void* r = Pathing_MakePathingLocation_d71a0((*(Self**)&Pathing_pInstance), &pathBuffer.data, (char*)ref);
            BSPathingLocation_assign((Rec*)&newRequest->start, (const Rec*)r);
        }

        newRequest->heading = (*(float (**)(void*, unsigned))(ref->vtbl)->unk520)(ref, 0);
        newRequest->isFleeing = 1;

        Struct_140715850_f1f8* f1f8 = ref->raceData;
        unsigned flags = f1f8->flags;
        unsigned bit = ((~(flags >> 20)) & 1u) * 4u + 8u;
        newRequest->requestFlags = (newRequest->requestFlags & 0xFFFFFFF3u) | bit;

        newRequest->goalRadius = 0x41A00000u;
        newRequest->minFleeDistance = 0x42480000u;
        newRequest->optionBits |= 2u;

        Struct_140715850_oldF8* oldF8 = newRequest->defaultParameters;
        if (oldF8) {
            newRequest->defaultParameters = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&oldF8->refCount, -1) == 1)
                ((PolymorphicObject*)oldF8)->DeletingDtor(1);  // FIX vcall0: retail `mov rax,[p]; call [rax]` = vtable slot 0, was calling the vtable pointer
        }

        float v = (*(float (**)(void*, unsigned))(ref->vtbl)->unk520)(ref, 0);
        float c = kFloat_1_copy10;
        ((Actor*)subjectRef)->SetLookAtTarget(v, kFloat_Neg1, c, c);

        {
            HighProcessData* high2 = this->high;
            RefPtr_140715850 goalRef;
            goalRef.p = (char*)high2->request;
            PathingRequestFlee* cur = high2->request;
            if (cur)
                _InterlockedIncrement((volatile long*)&cur->_refCount);
            ((bool (*)(char* self, char** param_2))Actor_SetPathfindingGoal_a56b0)((char*)ref, &goalRef.p);
        }
    } else {
        HighProcessData* high = this->high;
        float t = high->avoidWaitTimer;
        if (t > 0.0f) {
            high->avoidWaitTimer = t - appTimer_2;
        } else {
            this->AddToProcedureIndexRunning((Actor*)subjectRef, 1);
            Actor_ClearLookAtTarget(subjectRef);
        }
    }
}

// sub_140716bf0  name: AIProcess::ProcessUseIdleMarker_High  // src: LE_MAP (?ProcessUseIdleMarker_High@AIProcess@@AAEXPAVActor@@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140716bf0: AI process target furniture / angle / distance update
void AIProcess::ProcessUseIdleMarker_High(Actor* actor /* src: GUESS (medium) */, TESObjectREFR* furnitureRef /* src: GUESS (medium) */) {
    SKD_FN(140716bf0);
    unsigned int hTmp;
    RefGuard_140716bf0 ref((unsigned*)&this->target);
    TESObjectREFR* markerRef;

    if (furnitureRef) {
        if ((furnitureRef->_refCount & 0x3FF) != 0) {
            ((unsigned int* (*)(void* param_1, TESObjectREFR* param_2))CreateRefHandle)(&hTmp, furnitureRef);
        } else {
            hTmp = BSUntypedPointerHandle_16_10_hNull;
        }
        this->SetTarget(actor, &hTmp);
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &ref.p);
        markerRef = (TESObjectREFR*)ref.p;
    } else {
        markerRef = (TESObjectREFR*)ref.p;
        if (!markerRef) {
            this->SetTargetForPackage(actor);
            ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &ref.p);
            markerRef = (TESObjectREFR*)ref.p;
            if (!markerRef)
                return;
            TESBoundObject* markerBase = markerRef->data.objectReference;
            if (!markerBase || markerBase->formType != 0x2F)
                return;
        }
    }

    if (((bool (*)(Actor* self))Actor_DidPathingFail)(actor)) {
        this->AddToProcedureIndexRunning(actor, -1);
    } else if (actor->IsPathing()) {
        TESPackage* runningPackage = this->GetPackageThatIsRunning();
        float distanceSq = actor->GetDistanceSqFromReference(furnitureRef, false, false);
        int moveMode = 0x41;
        bool cond = distanceSq > kFloat_4096;
        if (cond) {
            float r = runningPackage->GetPackageRadiusActorToLocation(actor, 0);
            float radiusSq = r * r;
            moveMode = AIProcess_CalculateMoveMode(this, (long long*)actor, distanceSq, radiusSq, radiusSq * kFloat_4, 0, 0);
        }
        this->SetActorsAnimation(actor, moveMode, cond);
    } else {
        float dz = markerRef->data.location.z - actor->data.location.z;
        float dy = markerRef->data.location.y - actor->data.location.y;
        float dx = markerRef->data.location.x - actor->data.location.x;
        if ((dx * dx + dy * dy) > kFloat_100 || fabsf(dz) > kFloat_100) {
            Actor_SetPathfindingGoalAndAngle_a5a40(actor, markerRef, kFloat_10, fIdleMarkerAngleTolerance * kFloat_0p01745329, nullptr);
        } else {
            if (markerRef && !((bool (*)(Actor* self))Actor_DidPathingFail)(actor) && (actor->actorState1.lifeState & 0x3C000) == 0) {
                float targetAngle = markerRef->data.angle.z;
                float diff = targetAngle - actor->data.angle.z;
                if (diff != 0.0f) {
                    if (diff < 0.0f) {
                        if (diff <= kFloat_Neg3p141593)
                            diff = diff + kFloat_6p283185;
                    } else {
                        if (diff > kFloat_3p141593)
                            diff = kFloat_6p283185 - diff;
                    }
                }
                if (fabsf(diff) > kFloat_0p1) {
                    Actor_RequestRotate_a5cc0(actor, targetAngle, fIdleMarkerAngleTolerance * kFloat_0p01745329);
                    return;
                }
            }
            HighProcessData* highData = this->high;
            if (highData) {
                highData->headTrackTarget[0] = BSUntypedPointerHandle_16_10_hNull;
                this->high->headTrackTarget[1] = BSUntypedPointerHandle_16_10_hNull;
                this->high->headTrackTarget[2] = BSUntypedPointerHandle_16_10_hNull;
                this->high->headTrackTarget[3] = BSUntypedPointerHandle_16_10_hNull;
                this->high->headTrackTarget[4] = BSUntypedPointerHandle_16_10_hNull;
                this->high->headTrackTarget[5] = BSUntypedPointerHandle_16_10_hNull;
                this->high->headTracked[0] = 0;
                this->high->headTracked[1] = 0;
                this->high->headTracked[2] = 0;
                this->high->headTracked[3] = 0;
                this->high->headTracked[4] = 0;
                this->high->headTracked[5] = 0;
                this->high->RefreshHeadTrackTarget();
            }
        }
    }
}

// sub_140717eb0  name: AIProcess::ProcessAccompany_High  // src: FO4_PDB (?ProcessAccompany_High@AIProcess@@AEAAXPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140717eb0: AI package / combat target distance and state update
void AIProcess::ProcessAccompany_High(TESObjectREFR* target /* src: GUESS (medium) */) {
    SKD_FN(140717eb0);
    Struct_140717eb0_aiProcess* aiProcess = (Struct_140717eb0_aiProcess*)this->GetPackageThatIsRunning();  // src: GUESS (medium) (AIProcess of this)
    HandleGuard_140717eb0 guard((unsigned*)&this->target);  // src: GUESS (medium) (handle at +0x114)

    if (!aiProcess || (aiProcess->packageFlags & 1) != 0) {
        return;
    }

    TESObjectREFR* targetRef = (TESObjectREFR*)guard.p;  // src: GUESS (medium) (handle-resolved ref)
    TESObjectREFR* validTarget = (TESObjectREFR*)((targetRef && targetRef->formType == 0x3E) ? (char*)targetRef : nullptr);  // src: GUESS (low)
    if (!validTarget) {
        this->SetTargetForPackage((Actor*)target);
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &guard.p);
        targetRef = (TESObjectREFR*)guard.p;
        if (!targetRef) {
            this->AddToProcedureIndexRunning((Actor*)target, 1);
            Actor_IsPathingComplete((Actor*)target);
            return;
        }
        TESObjectREFR* validTarget2 = (TESObjectREFR*)((targetRef->formType == 0x3E) ? (char*)targetRef : nullptr);  // src: GUESS (low)
        if (!validTarget2 && !TESObjectREFR_HasObjectId(target, targetRef->formID)) {
            this->AddToProcedureIndexRunning((Actor*)target, 1);
            Actor_IsPathingComplete((Actor*)target);
            return;
        }
    }

    Actor* combatTarget = (Actor*)((targetRef->formType == 0x3E) ? (char*)targetRef : nullptr);  // src: GUESS (medium) (this-type 0x3E target)
    if (combatTarget) {
        AIProcess* targetProcess = combatTarget->currentProcess;  // src: GUESS (low)
        if (targetProcess) {
            if (targetProcess->GetPackageThatIsRunning()) {
                NiPoint3 targetPos;  // src: GUESS (medium) (target position out-param)
                targetProcess->GetCurrentDestinationCoordinate(&targetPos.x, combatTarget, true);
                TESObjectCELL* pathRefA = (TESObjectCELL*)AIProcess_GetCurrentDestinationCell(targetProcess, combatTarget);  // src: GUESS (low)
                TESWorldSpace* pathRefB = targetProcess->GetCurrentDestinationWorldSpace(combatTarget);  // src: GUESS (low)
                if (!combatTarget->IsDead(0) &&
                    ((combatTarget->formFlags >> 11) & 1) == 0) {
                    NiPoint3 offsetVec;  // src: GUESS (low) (constant offset vector)
                    offsetVec.x = NiPoint3_INFINITY_POINT3;
                    offsetVec.y = g_ConstructElem34Range_float;
                    offsetVec.z = g_ConstructElem34Range_float_2;

                    float dzToRef = targetPos.z - target->data.location.z;  // src: GUESS (low)
                    float dyToRef = targetPos.y - target->data.location.y;  // src: GUESS (low)
                    float dxToRef = targetPos.x - target->data.location.x;  // src: GUESS (low)

                    float savedZ = combatTarget->data.location.z;  // src: GUESS (low)
                    float dzSaved = targetPos.z - savedZ;  // src: GUESS (low)
                    float savedY = combatTarget->data.location.y;  // src: GUESS (low)
                    float dySaved = targetPos.y - savedY;  // src: GUESS (low)
                    float savedX = combatTarget->data.location.x;  // src: GUESS (low)
                    float dxSaved = targetPos.x - savedX;  // src: GUESS (low)

                    float dzSavedToRef = savedZ - target->data.location.z;  // src: GUESS (low)
                    float dySavedToRef = savedY - target->data.location.y;  // src: GUESS (low)
                    float dxSavedToRef = savedX - target->data.location.x;  // src: GUESS (low)

                    float radius = TESPackage_GetEscortFollowDistance((long long)aiProcess);  // src: GUESS (medium)
                    float radiusSq = radius * radius;  // src: GUESS (medium)

                    float distSqPos = (dxToRef * dxToRef + dyToRef * dyToRef) + dzToRef * dzToRef;  // src: GUESS (low)
                    float distSqSaved = (dySaved * dySaved + dxSaved * dxSaved) + dzSaved * dzSaved;  // src: GUESS (low)
                    float distSqSavedRef = (dySavedToRef * dySavedToRef + dxSavedToRef * dxSavedToRef) + dzSavedToRef * dzSavedToRef;  // src: GUESS (low)

                    if (Actor_IsPathingComplete((Actor*)target) && (distSqPos < distSqSaved || distSqSavedRef < radiusSq)) {
                        float reach = radius + kFloat_300;  // src: GUESS (low)
                        if (target->GetDistanceSqFromReference(combatTarget, false, false) > (reach * reach)) {
                            this->AddToProcedureIndexRunning((Actor*)target, -1);
                        }
                    } else if (!((Actor*)target)->IsPathing() && 0.0f > radiusSq) {
                        unsigned short packedVal = ActorState_DoGetMoveMode((char*)&static_cast<ActorState&>(*combatTarget));  // src: GUESS (low)
                        ActorState_DoSetMoveMode((char*)((Struct_140717eb0_target*)target)->actorState, packedVal);
                        ((unsigned char (*)(char* self, void* a, TESObjectCELL* b, TESWorldSpace* c, float d, void* e))Actor_SetPathfindingGoal_a57e0)((char*)target, &offsetVec, pathRefA, pathRefB, radius, nullptr);
                    }
                } else {
                    this->AddToProcedureIndexRunning((Actor*)target, 1);
                    Actor_IsPathingComplete((Actor*)target);
                }
            }
        }
    }
}

// sub_140718dd0  name: AIProcess::ProcessWander_High  // src: LE_MAP (?ProcessWander_High@AIProcess@@AAEXPAVActor@@PBVNiPoint3@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140718dd0: AI package travel / pathfinding request update
void AIProcess::ProcessWander_High(Actor* actor /* src: GUESS (medium) */, float* destination /* src: GUESS (medium) */, float searchRadius /* src: GUESS (medium) */) {
    SKD_FN(140718dd0);
    HighProcessData* high = this->high;
    if ((char)high->greetingPlayer != 0)
        return;

    bool flag0 = true;
    bool flag1 = false;
    TESPackage* pkg = this->GetPackageThatIsRunning();
    float radius = searchRadius;
    if (radius <= 0.0f) {
        radius = (float)(unsigned int)pkg->GetLocationRadius(actor);
    }

    bool doCheck = true;
    unsigned int state = (actor->actorState1.lifeState >> 14) & 0xF;
    float negOne = kFloat_Neg1;

    if (pkg->procedureType != 1) {
        doCheck = false;
        switch (*(signed char*)&pkg->packData.packType) {
        case 0:
        case 17: {
            PkgCheckFn fn = *(PkgCheckFn*)(*(long long*)pkg + 0x1D8);
            if (!fn((long long)pkg, (char*)actor, 0, negOne, 0)) {
                this->AddToProcedureIndexRunning(actor, -2);
                return;
            }
            break;
        }
        case 3: {
            Struct_140464650* furn = (Struct_140464650*)Actor_GetBestFood(actor);
            PkgCheckFn fn = *(PkgCheckFn*)(*(long long*)pkg + 0x1D8);
            if (!fn((long long)pkg, (char*)actor, 0, negOne, 0)) {
                this->AddToProcedureIndexRunning(actor, -2);
                return;
            }
            if (furn) {
                if (state == 3) {
                    this->itemBeingUsed = furn->item;
                    AIProcess_SetCurrentActionComplete(this, 1);
                    this->AddToProcedureIndexRunning(actor, -1);
                    return;
                }
                this->AddToProcedureIndexRunning(actor, -1);
                return;
            }
            if (state == 3)
                return;
            break;
        }
        case 4: {
            PkgCheckFn fn = *(PkgCheckFn*)(*(long long*)pkg + 0x1D8);
            if (!fn((long long)pkg, (char*)actor, 0, negOne, 0)) {
                this->AddToProcedureIndexRunning(actor, -2);
                return;
            }
            if (state == 7) {
                this->AddToProcedureIndexRunning(actor, -1);
                return;
            }
            break;
        }
        case 12:
        case 14:
            doCheck = true;
            flag0 = false;
            break;
        default:
            break;
        }
    }

    Struct_140718dd0_targetRef* targetRef = 0;
    PointCopy targetPos;
    pkg->GetLocationCoord((unsigned*)&targetPos, (long long*)actor, 0);
    PackageLocation* loc = pkg->packLoc;

    RefGuard_140718dd0 ref1;
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->arrestTarget, &ref1.p);

    if (loc) {
        targetRef = (Struct_140718dd0_targetRef*)loc->GetLocReference();
        if (!targetRef) {
            if (PackageLocation_GetLocType((char*)loc) == 1) {
                flag1 = true;
                targetPos = actor->data.location;
            }
            targetRef = (Struct_140718dd0_targetRef*)ref1.p;
        }
    }

    char* arrestPtr = ref1.p;
    if (arrestPtr && !((TESPackage * (*)(char* a1)) AIProcess_GetRunOncePackage)((char*)this)) {
        targetRef = (Struct_140718dd0_targetRef*)arrestPtr;
    }

    if (destination) {
        targetPos.x = destination[0];
        targetPos.y = destination[1];
        targetPos.z = destination[2];
    }

    if (radius < kFloat_60) {
        if (!doCheck)
            goto check_timer;
        if (!flag1 && flag0) {
            PkgCheckFn fn = *(PkgCheckFn*)(*(long long*)pkg + 0x1D8);
            if (!fn((long long)pkg, (char*)actor, 0, negOne, 0)) {
                this->AddToProcedureIndexRunning(actor, -1);
                return;
            }
            if (targetRef && targetRef->baseObject == (*(void**)&pXMarkerHeading)) {
                Actor_RequestRotate_a5cc0(actor, targetRef->angleZ, fHeadingMarkerAngleTolerance * kFloat_0p01745329);
            }
            return;
        }
    }

    if (!doCheck) {
    check_timer:
        if (flag0) {
            Struct_140718dd0_h* h = (Struct_140718dd0_h*)this->high;
            if (h->evaluateAcquireTimer <= 0.0f && Actor_IsPathingComplete(actor)) {
                this->AddToProcedureIndexRunning(actor, -1);
                ((Struct_140718dd0_high*)this->high)->evaluateAcquireTimer = 0x41A00000;
                return;
            }
            h->evaluateAcquireTimer = h->evaluateAcquireTimer - appTimer_2;
        }
    }

    if (!Actor_IsPathingComplete(actor)) {
        this->SetActorsAnimation(actor, 0x41, 1);
        return;
    }

    if (ActorMover_IsPathingComplete(actor->actorMover) && (state == 3 || state == 0 || state == 7)) {
        PointCopy curPos = actor->data.location;
        TESObjectCELL* cell = actor->parentCell;

        Vec3_140718dd0 diff;
        diff.x = targetPos.x - curPos.x;
        diff.y = targetPos.y - curPos.y;
        diff.z = targetPos.z - curPos.z;
        float dist = NiPoint3_Normalize_c2d40(&diff.x);

        if (radius + kFloat_250 < dist && flag0) {
            this->SetProcedureIndexRunning(0);
            return;
        }

        if ((*(unsigned char*)&cell->cellFlags & 1) != 0) {
            if (flag1) {
                radius = kFloat_800;
            }
            if (TESObjectREFR_GetDistanceSqFromPoint((char*)actor, (char*)&curPos) <= kFloat_400) {
                PathRequestTemp req1;
                {
                    TempRec tmp1;
                    void* r = Pathing_MakePathingLocation_d7300(Pathing_pInstance, &tmp1, &targetPos, cell);
                    ((Rec_140718dd0 * (*)(Rec_140718dd0 * self, const Rec_140718dd0* src)) BSPathingLocation_assign)((Rec_140718dd0*)req1.rec, (const Rec_140718dd0*)r);
                }
                float scaled = radius * kFloat_0p75;
                float minVal = kFloat_32;
                req1.f130 = scaled < minVal ? scaled : minVal;
                req1.f134 = radius;
                {
                    SmartPtr_140718dd0 pathSlotFirst(&req1);
                    Pathing_pInstance->FindClosePoint((PathingQueryObject**)&pathSlotFirst.p, &curPos.x);
                }
            }
        } else {
            TESDataHandler* mgr = g_pTESDataHandler;
            TESWorldSpace* zone = actor->GetWorldSpace();
            TESObjectCELL* foundCell = TESDataHandler_GetCellFromWorldCoord(mgr, targetPos.x, targetPos.y, zone, 0);
            if (foundCell) {
                PathRequestTemp req2;
                {
                    TempRec tmp2;
                    void* r = Pathing_MakePathingLocation_d7300(Pathing_pInstance, &tmp2, &targetPos, foundCell);
                    ((Rec_140718dd0 * (*)(Rec_140718dd0 * self, const Rec_140718dd0* src)) BSPathingLocation_assign)((Rec_140718dd0*)req2.rec, (const Rec_140718dd0*)r);
                }
                float scaled = radius * kFloat_0p75;
                float minVal = kFloat_32;
                req2.f130 = scaled < minVal ? scaled : minVal;
                req2.f134 = radius;
                {
                    SmartPtr_140718dd0 pathSlotSecond(&req2);
                    Pathing_pInstance->FindClosePoint((PathingQueryObject**)&pathSlotSecond.p, &curPos.x);
                }
            }
        }

        if (TESObjectREFR_GetDistanceSqFromPoint((char*)actor, (char*)&curPos) <= kFloat_25) {
            *(unsigned int*)&this->high->unk2C0 = 0;
        }

        Struct_140718dd0_h2* waypointState = (Struct_140718dd0_h2*)this->high;
        float timer = waypointState->delayTimer;
        if (timer > kFloat_10) {
            waypointState->delayTimer = timer - appTimer_2;
            return;
        }

        if ((*(unsigned char*)((char*)actor->parentCell + 0x40) & 1) == 0) {
            float dx = curPos.x - targetPos.x;
            float dy = curPos.y - targetPos.y;
            float dz = curPos.z - targetPos.z;
            float d = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));
            if (d > radius) {
                PathRequestTemp req3;
                {
                    TempRec tmp3;
                    void* r = Pathing_MakePathingLocation_d7300(Pathing_pInstance, &tmp3, &targetPos, (TESObjectCELL*)(*(char**)&actor->parentCell));
                    ((Rec_140718dd0 * (*)(Rec_140718dd0 * self, const Rec_140718dd0* src)) BSPathingLocation_assign)((Rec_140718dd0*)req3.rec, (const Rec_140718dd0*)r);
                }
                req3.f130 = radius * kFloat_0p5_copy3;
                req3.f134 = radius;
                {
                    SmartPtr_140718dd0 pathSlotThird(&req3);
                    Pathing_pInstance->FindClosePoint((PathingQueryObject**)&pathSlotThird.p, &curPos.x);
                }
            }
            if (state == 0)
                goto do_raycast;
        }

        if (!Actor_IsInSittingSleepingState(actor, 0))
            return;
        actor->InitiateGetUpPackage();

    do_raycast:
        TESObjectCELL* c = (TESObjectCELL*)(*(void**)&actor->parentCell);
        TESWorldSpace* z = actor->GetWorldSpace();
        if (Actor_SetPathfindingGoal_a57e0(actor, &curPos, c, z, kFloat_50, 0)) {
            if (TESObjectREFR_GetDistanceSqFromPoint((char*)actor, (char*)&curPos) < kFloat_2500) {
                *(unsigned int*)&this->high->unk2C0 = 0;
            } else {
                unsigned int v = Actor_GetActorBaseEnergyLevel(actor);
                *(float*)&this->high->unk2C0 = AiFormulas_ComputeTimeTillNextWander(v);
            }
        }
    } else {
        if (!Actor_IsPathingComplete(actor)) {
            RefGuard_140718dd0 ref2;
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->middleHigh->occupiedFurniture, &ref2.p);
            TESObjectREFR* furnitureRef = (TESObjectREFR*)(ref2.p);
            if (furnitureRef && TESObjectREFR_GetMarkerUsed(furnitureRef, this->middleHigh->currentFurnitureMarkerID, 1)) {
                *(unsigned int*)&this->high->unk2C0 = 0;
                this->ClearFurniture(actor);
            } else {
                this->SetActorsAnimation(actor, 0x41, 1);
            }
        }
    }
}

// sub_1407199e0  name: AIProcess::ProcessSleep_High  // src: LE_MAP (?ProcessSleep_High@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407199e0: AIProcess furniture/interaction target handle update and list management
void AIProcess::ProcessSleep_High(Actor* actor) {
    SKD_FN(1407199e0);
    Actor* sleeper = actor;

    RefGuard_1407199e0 ref;
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)((unsigned*)((char*)this->middleHigh + 0x208), &ref.p);
    char* cur = ref.p;

    if (!cur && (sleeper->actorState1.lifeState & 0x3C000) != 0) {
        actor->StopInteractingQuick(1);
    }

    unsigned flags = sleeper->actorState1.lifeState;
    if ((flags & 0x3C000) == 0 && !cur) {
        Struct_1407199e0_mid* mid = (Struct_1407199e0_mid*)*(char**)&this->middleHigh;
        if (mid->next == nullptr && mid->chairBedList == nullptr) {
            this->FindBedChairs(sleeper, 0, nullptr);
            flags = sleeper->actorState1.lifeState;
        }
    }

    if ((flags & 0x3C000) != 0x1C000) {
        if (Actor_IsInSittingSleepingState(sleeper, 1)) {
            sleeper->InitiateGetUpPackage();
            return;
        }

        if (!cur) {
            int count = 0;
            Struct_1407199e0_mid* mid = (Struct_1407199e0_mid*)*(char**)&this->middleHigh;
            ListNode* head = (ListNode*)&mid->chairBedList;
            ListNode* node = head;
            if (head) {
                do {
                    int nextCount = count + 1;
                    if (!node->item)
                        nextCount = count;
                    count = nextCount;
                    node = node->next;
                } while (node);

                if (count) {
                    unsigned hTmp1;
                    unsigned h = GetRefHandle(head->item, &hTmp1);
                    *(unsigned*)((char*)this->middleHigh + 0x208) = h;
                    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)((unsigned*)((char*)this->middleHigh + 0x208), &ref.p);
                    cur = ref.p;

                    while (cur) {
                        if (TESObjectREFR_HasFreeMarker(cur, false)) {
                            if (cur && !((TESObjectREFR*)cur)->GetOwner()) {
                                unsigned listLen = ((unsigned (*)(void* list))BSSimpleList_CountNonNullItems)((char*)this->middleHigh + 0xA0);
                                unsigned* rng = (unsigned*)GetSharedRandomGenerator();
                                unsigned r = BSRandom_UnsignedInt(rng, 0xFFFFFFFFu);
                                int idx = r % listLen;
                                if (idx >= (int)listLen)
                                    idx = listLen;
                                ListNode* pick = (ListNode*)((char*)this->middleHigh + 0xA0);
                                if (idx > 0) {
                                    u64 rem = (unsigned)idx;
                                    do {
                                        pick = pick->next;
                                        --rem;
                                    } while (rem);
                                }
                                unsigned hTmp3;
                                unsigned hPick = GetRefHandle(pick->item, &hTmp3);
                                *(unsigned*)((char*)this->middleHigh + 0x208) = hPick;
                                ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)((unsigned*)((char*)this->middleHigh + 0x208), &ref.p);
                            }
                            break;
                        }

                        MiddleHighProcessData* mid2 = this->middleHigh;
                        ListNode* listHead = (ListNode*)&mid2->refListChairBed;
                        if (cur) {
                            ListNode* second = listHead->next;
                            if (second || listHead->item) {
                                ListNode* it = listHead;
                                ListNode* prev = listHead;
                                if (listHead) {
                                    while (it->item != cur) {
                                        prev = it;
                                        it = it->next;
                                        if (!it)
                                            goto after_remove;
                                    }
                                    if (it == listHead) {
                                        if (!second) {
                                            listHead->item = nullptr;
                                            goto after_remove;
                                        }
                                        listHead->next = second->next;
                                        listHead->item = second->item;
                                        second->next = nullptr;
                                        second->item = nullptr;
                                        it = second;
                                    } else {
                                        prev->next = it->next;
                                        it->next = nullptr;
                                        it->item = nullptr;
                                    }
                                    operator_delete_sized((__int64)it, 0x10);
                                }
                            }
                        }
                    after_remove:
                        MiddleHighProcessData* mid3 = this->middleHigh;
                        TESObjectREFR* firstItem = mid3->refListChairBed.item;
                        unsigned hTmp2;
                        unsigned hNext;
                        if (!firstItem || (firstItem->_refCount & 0x3FF) != 0) {
                            CreateRefHandle(&hTmp2, firstItem);
                            hNext = hTmp2;
                            mid3 = this->middleHigh;
                        } else {
                            hNext = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
                            hTmp2 = hNext;
                        }
                        mid3->occupiedFurniture = hNext;
                        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)((unsigned*)((char*)this->middleHigh + 0x208), &ref.p);
                        cur = ref.p;
                    }
                }
            }
        }

        unsigned curHandle = *(unsigned*)((char*)this->middleHigh + 0x208);
        if (curHandle) {
            if (this->target == 0) {
                unsigned hCopy = curHandle;
                this->SetTarget(sleeper, &hCopy);
            }
            this->ProcessActivate_High(sleeper, false);
        }
    }

    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)((unsigned*)((char*)this->middleHigh + 0x208), &ref.p);
    cur = ref.p;
    if ((sleeper->actorState1.lifeState & 0x3C000) == 0x1C000) {
        AIProcess_SetCurrentActionComplete(this, 1);
        Struct_1407199e0_mid* mid = (Struct_1407199e0_mid*)*(char**)&this->middleHigh;
        ListNode* n = (ListNode*)mid->next;
        while (n) {
            ListNode* next = n->next;
            n->next = nullptr;
            ListNode* old = (ListNode*)mid->next;
            if (old) {
                BSSimpleList_Clear_7f6b0((long long*)old, nullptr, nullptr);
                operator_delete_sized((__int64)old, 0x10);
            }
            mid->next = next;
            n = next;
        }
        mid->chairBedList = nullptr;
    } else {
        if (!cur) {
            Struct_1407199e0_mid* mid = (Struct_1407199e0_mid*)*(char**)&this->middleHigh;
            if ((char*)mid->next == cur && (char*)mid->chairBedList == cur) {
                *(unsigned*)((char*)this->high + 0x2CC) = 0x41A00000;
                this->AddToProcedureIndexRunning(sleeper, 1);
                return;
            }
        }
        if (Actor_DidPathingFail(sleeper)) {
            this->ClearFurniture(sleeper);
            unsigned nullHandle = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
            SitSleepIdleHandlerHelper_SetActorSitSleepState(this, sleeper, 0, &nullHandle, 0xFFFFFFFFu);
            this->AddToProcedureIndexRunning(sleeper, 1);
            return;
        }
    }

    if ((sleeper->actorState1.lifeState & 0x3C000) == 0x1C000) {
        BSFaceGenAnimationData* fg = sleeper->GetFaceGenAnimationData();
        if (fg && fg->dead == 0) {
            fg->ToggleCompositeEffect(1, 0);
        }
    }
}

// sub_14071a2d0  name: AIProcess::FireAtObject  // src: LE_MAP (?FireAtObject@AIProcess@@AAEXPAVActor@@PAVTESObjectWEAP@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 5.0)
// sub_14071a2d0: dispatches on this->+0x10 actor state (word +0x2d8) and a3 flag bit 1 (+0x19e), returning a status byte.
char AIProcess::FireAtObject(Actor* ctx /* src: GUESS (low) */, char* state /* src: GUESS (low) */) {
    SKD_FN(14071a2d0);
    Struct_14071a2d0* self /* src: GUESS (medium) */ = (Struct_14071a2d0*)this;
    Struct_14071a2d0_stateBlock* stateBlock = (Struct_14071a2d0_stateBlock*)self->unk10;  // src: GUESS (low) (pointer at +0x10)
    unsigned status = 0;  // src: GUESS (medium) (returned status byte)
    if (stateBlock) {
        int stateWord = stateBlock->stateWord;  // src: GUESS (medium) (actor state word)
        if (stateWord != -1) {
            status = stateWord - 2;
            if (status > 5) return status;
        }
    }
    if ((state[0x19e] & 2) != 0) {
        // AIProcess_UpdateWeaponUseCooldown (known name, comment only)
        unsigned char resultByte = AIProcess_GetAutomaticShotsToFire(self, ctx);  // src: GUESS (low)
        status = resultByte;
        if (!resultByte) return status;
        sub_1407245a0(self, (char*)(uintptr_t)resultByte);
    } else if (stateBlock) {
        int stateWord2 = stateBlock->stateWord;  // src: GUESS (medium) (actor state word)
        status = stateWord2;
        if (stateWord2 != -1 && stateWord2 != 4) return status;
    }
    unsigned code = 0xff;  // src: GUESS (low) (default code passed on)
    if (sub_1407216a0(self)) {
        code = 0x6d;
    } else {
        if (sub_1407216c0(self)) code = 0x61;
    }
    bool ok = ((bool (*)(char*, unsigned))ReturnFalse_9fa30)((char*)ctx, code);  // src: GUESS (low)
    status = ok;
    if (ok) {
        unsigned char flagBit = (unsigned char)((unsigned char)state[0x19e] >> 1) & 1;  // src: GUESS (medium) (flag bit 1)
        sub_1407274a0((AIProcess*)self, (char*)(uintptr_t)flagBit);
    }
    return status;
}

// sub_1407202f0  name: AIProcess::ProcessRemoveWorn  // src: LE_MAP (?ProcessRemoveWorn@AIProcess@@QAEXPAVActor@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1407202f0: attach/refresh a child object p2 (its type must be '+') under self; optional post-hook when p3 is set.
void AIProcess::ProcessRemoveWorn(Actor* child /* src: GUESS (medium) */, unsigned char postHook /* src: GUESS (medium) */) {
    SKD_FN(1407202f0);
    AIProcess* const self_ = this;
    if (child == 0) return;
    TESNPC* childForm = (TESNPC*)(child->data.objectReference);  // src: GUESS (medium)
    if (childForm == 0 || ((char*)childForm)[0x1a] != '+') return;
    if (self_->middleHigh == nullptr) {
        Opaque_1407202f0_r* r = (Opaque_1407202f0_r*)((void* (*)(void*))(((void**)(*(void**)child)))[127])(child);  // retail passes the full rax
        childForm->InitParts(child, (Opaque_1403c2ae0_biped__p*)r, 1);
    } else {
        TESPackage* pkg = self_->currentPackage.package;  // src: GUESS (medium)
        unsigned char allowWeapons = 1, uVar6 = 1, uVar7 = 0;
        Struct_1407202f0_pkgRef* pkgRef = (Struct_1407202f0_pkgRef*)&this->currentPackage;  // src: GUESS (low)
        if (pkg == 0) pkgRef = 0;
        if (pkg != 0) {
            if ((char)pkg->packData.packType == 4) {
                uVar7 = 1;
                allowWeapons = 0;
                uVar6 = 0;
            } else if (pkgRef != 0) {
                uVar6 = 1;
                if (((pkgRef->packageFlags) >> 0x15) & 1) uVar6 = 0;
            }
        }
        TESNPC_InitDefaultWorn(childForm, child, allowWeapons, uVar6, uVar7, 1);
        MiddleHighProcessData* extraData = (MiddleHighProcessData*)(*(char**)&child->currentProcess->middleHigh);  // src: GUESS (low)
        if (extraData != 0) {
            extraData->update3DModel |= 1;
        }
    }
    if (postHook != 0) self_->AddToProcedureIndexRunning(child, 1);
}

// sub_140720740  name: AIProcess::SetCurrentWeapon  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; AIProcess::SetCurrentWeapon: in the exe behind GetCurrentWeapon as in the .obj; stores an inventory entry for the left or the right hand; callers pass GetCurrentWeapon(0) and (1) again after a change of the 3D)
// sub_140720740: somebody takes another weapon (or none) into one of their hands: the old entry goes, the animations for this hand start anew, sounds and
// projectile of the new weapon are loaded ahead. `model` is the weapon as it hangs on the skeleton. False for somebody who is too far away to have hands.
// locals: src: GUESS (confidence: high) (named from their use)
bool AIProcess::SetCurrentWeapon(long long* weaponEntry /* src: GUESS (high) */, bool isLeftHand /* src: GUESS (high) */, void* model__p) {
    SKD_FN(140720740);
    Obj_140720740* model /* src: GUESS (high) */ = (Obj_140720740*)model__p;
    InventoryEntryData* const entry = (InventoryEntryData*)weaponEntry;
    const bool isPlayer = g_pPlayer && g_pPlayer->currentProcess == this;
    if (!this->middleHigh) return false;
    TagScope tag(0x71);
    if (EntryOf(this, isLeftHand) != entry) ChangeWeapon(this, entry, isLeftHand, isPlayer);
    SetModel(this, model, isPlayer);
    return true;
}

// sub_140720d90  name: AIProcess::ResolveEquipmentQueue  // src: LE_MAP (?ResolveEquipmentQueue@AIProcess@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Drains the node list at a1->+0x8+0x188: unlinks idle nodes, runs their release calls, refcount-releases +0x38 and frees each node.
void AIProcess::ResolveEquipmentQueue(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(140720d90);
    TESForm* manager /* src: GUESS (low) */ = (TESForm*)this;
    char* owner = (char*)manager->sourceFiles.array;  // src: GUESS (medium)
    if (owner) {
        void** link = (void**)(owner + 0x188);  // src: GUESS (medium)
        Struct_140720d90_node* node = (Struct_140720d90_node*)*link;  // src: GUESS (medium)
        for (node = (Struct_140720d90_node*)*link; (char*)*link; node = (Struct_140720d90_node*)*link) {
            if (!node->queuedFile || QueuedFile_GetAllChildrenFinished((QueuedFile*)node->queuedFile)) {  // retail 0x140720dd0: rcx = node+0x38
                *link = node->link;
                if (node->isEquip) {
                    if (((unsigned int (*)(void* a))Actor_GetAttackState)(actor) == 7 && !actor->GetCurrentWeapon(0))
                        ReturnFalse_9fa40();
                    unsigned char byte33 = node->playSound;  // src: GUESS (low)
                    ((void (*)(void* param_1, Actor* param_2, TESBoundObject* param_3, void* param_4, unsigned int param_5, long long param_6, unsigned char param_7, unsigned char param_8, unsigned char param_9, unsigned char param_10))ActorEquipManager_EquipObject_dc310)(ActorEquipManager_pInstance, actor, (TESBoundObject*)node->boundObject, (void*)node->extraData, node->equipCount, node->equipSlot, 0, node->queueEquip, node->forceEquip, byte33);
                } else {
                    BaseExtraList* extraData = (BaseExtraList*)node->extraData;  // src: GUESS (low)
                    TESBoundObject* boundObject = (TESBoundObject*)node->boundObject;  // src: GUESS (low)
                    long long extraFlags = node->extraFlags;  // src: GUESS (low)
                    unsigned char byte33 = node->playSound;  // src: GUESS (low)
                    unsigned char byte32 = node->forceEquip;  // src: GUESS (low)
                    unsigned char byte31 = node->queueEquip;  // src: GUESS (low)
                    long long equipSlot = node->equipSlot;  // src: GUESS (low)
                    unsigned equipCount = node->equipCount;  // src: GUESS (low)
                    node->extraData = 0;
                    ActorEquipManager_UnequipObject(ActorEquipManager_pInstance, actor, boundObject, extraData, equipCount, equipSlot, 0, byte31, byte32, byte33, extraFlags);
                }
                QueuedFile* refObj = (QueuedFile*)node->queuedFile;  // src: GUESS (low) [retyped refObj -> QueuedFile: GUESS (confidence: medium), read off the code]
                if (refObj) {
                    if (_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
                        ((void (*)(char*, int))(*(QueuedFile_vtbl**)refObj)->__vecDelDtor)((char*)refObj, 1);
                }
                ((void (*)(void* block, unsigned long long size))operator_delete_sized)(node, 0x48);  // retail frees (p, size); this was sub_1415a743c() with no arguments
            } else {
                link = (void**)node;
            }
        }
    }
}

// sub_1407211e0  name: AIProcess::RemoveAllQueuedItems  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; AIProcess::RemoveAllQueuedItems: deletes all entries of itemstoEquipUnequip; called on death, on revert and when the middle-high data goes)
// sub_1407211e0: drain the list at owner+0x188. Each node (0x48 bytes) has its
// payload at +0x38 released via sub_140fc2f60 (when set), its next link at +0,
// and an intrusive refcount at payload+8 that drops to zero -> vtbl[0] delete.
// The node itself is freed through thunk sub_14010ba70 (ptr, 0x48).
void AIProcess::RemoveAllQueuedItems() {
    SKD_FN(1407211e0);
    MiddleHighProcessData* taskManager = this->middleHigh;  // src: GUESS (low)
    if (taskManager == 0)
        return;

    Struct_1407211e0* node = (Struct_1407211e0*)taskManager->itemstoEquipUnequip;  // src: GUESS (medium)
    while (node != 0) {
        if (node->queuedFiles != 0)
            IOManager_TryCancelTask(pIOManager, (BSTask*)node->queuedFiles, 0);
        *(unsigned long long*)&taskManager->itemstoEquipUnequip = (unsigned long long)node->next;
        unsigned long long* payload = (unsigned long long*)node->queuedFiles;  // src: GUESS (medium)
        if (payload != 0) {
            long prevRefCount = _InterlockedExchangeAdd((volatile long*)(payload + 1), -1);  // src: GUESS (high)
            if (prevRefCount == 1)
                ((PolymorphicObject*)payload)->DeletingDtor(1);
        }
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(node, 0x48);
        node = (Struct_1407211e0*)taskManager->itemstoEquipUnequip;
    }
}

// sub_140721710  name: AIProcess::GetAnimationEventResponse  // src: LE_MAP (?GetAnimationEventResponse@AIProcess@@QBE_NAAV?$BSTSmartPointer@V?$BSResponse@VBSFixedStringCI@@VActor@@V1@VDoNothingUnhandledPolicy@@@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140721710: refcounted smart-pointer retarget from a1->+8->+0xF8 into *a2; returns non-null
bool AIProcess::GetAnimationEventResponse(void* smartPtr__p) {
    SKD_FN(140721710);
    AIProcess* holder /* src: GUESS (low) */ = this;
    Struct_140721710_smartPtr* smartPtr /* src: GUESS (medium) */ = (Struct_140721710_smartPtr*)smartPtr__p;
    Struct_140721710_owner* owner = (Struct_140721710_owner*)holder->middleHigh;  // src: GUESS (medium)
    if (!owner)
        return false;
    BSResponse* newPtr = (BSResponse*)owner->animResponse;  // src: GUESS (medium)
    void* oldPtr = smartPtr->ptr;  // src: GUESS (medium)
    if (newPtr != oldPtr) {
        // AddRef the new target before publishing it, so it cannot be freed under us
        if (newPtr)
            _InterlockedIncrement((volatile long*)&newPtr->_refCount);
        smartPtr->ptr = newPtr;
        // Release the old target; call its destructor slot when the count hits zero
        if (oldPtr) {
            if (_InterlockedExchangeAdd((volatile long*)((Struct_140721710_oldPtr*)oldPtr)->refCount, -1) == 1)
                ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
        }
    }
    return smartPtr->ptr != 0;
}

// sub_140721780  name: AIProcess::SetAnimationEventResponse  // src: LE_MAP (?SetAnimationEventResponse@AIProcess@@QAE_NABV?$BSTSmartPointer@V?$BSResponse@VBSFixedStringCI@@VActor@@V1@VDoNothingUnhandledPolicy@@@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
char AIProcess::SetAnimationEventResponse(void* newRef__p) {
    SKD_FN(140721780);
    AIProcess* holder /* src: GUESS (low) */ = this;
    Struct_140721780_newRef* newRef /* src: GUESS (medium) */ = (Struct_140721780_newRef*)newRef__p;
    Struct_140721780_target* target = (Struct_140721780_target*)holder->middleHigh;  // src: GUESS (medium)
    if (!target) return 0;
    Struct_140721780_newManager* newManager = (Struct_140721780_newManager*)newRef->ptr;  // src: GUESS (medium)
    Struct_140721780_oldManager* oldManager = (Struct_140721780_oldManager*)target->animResponse;  // src: GUESS (medium)
    if ((char*)newManager != (char*)oldManager) {
        // AddRef the incoming object before storing it.
        if (newManager) _InterlockedIncrement((volatile long*)&newManager->refCount);
        target->animResponse = newManager;
        // Release the previous object; call its vfunc 0 when the count hits zero.
        if (oldManager) {
            if (_InterlockedExchangeAdd((volatile long*)&oldManager->refCount, -1) == 1)
                ((PolymorphicObject*)oldManager)->DeletingDtor(1);
        }
    }
    return 1;
}

// sub_140722bf0  name: AIProcess::RemoveQueuedAnimationGetupEvents  // src: LE_MAP (?RemoveQueuedAnimationGetupEvents@AIProcess@@QAEXABVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 5.3)
// sub_140722bf0: lazily builds three thread-safe-static BSFixedString-like keys ("idleChairGetUp", "idleBedGetUp",
// "idleSleepGetUp" at DAT_1432442d0/e0/f0, guards d8/e8/f8, atexit dtors), then looks the object's state up:
// if (a2->+0xC8 & 0x3C000) is in [0x4000, 0x10000] tail-calls sub_140547c60(a2+0x38, chair), else calls it with
// bed and then tail-calls it with sleep.
unsigned char AIProcess::RemoveQueuedAnimationGetupEvents(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(140722bf0);
    try {
        if (PlayFurnitureAnimation_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&PlayFurnitureAnimation_guard);
            if (PlayFurnitureAnimation_guard == -1) {
                BSFixedString_ctor_b0f90(g_stridleChairGetUp, "idleChairGetUp");
                crt_atexit(BSFixedString_Release_On_9a6e0);
                crt_Init_thread_footer(&PlayFurnitureAnimation_guard);
            }
        }
        if (PlayFurnitureAnimation_guard_2 > _Init_thread_epoch) {
            crt_Init_thread_header(&PlayFurnitureAnimation_guard_2);
            if (PlayFurnitureAnimation_guard_2 == -1) {
                BSFixedString_ctor_b0f90(g_stridleBedGetUp, "idleBedGetUp");
                crt_atexit(BSFixedString_Release_On_9a6d0);
                crt_Init_thread_footer(&PlayFurnitureAnimation_guard_2);
            }
        }
        if (PlayFurnitureAnimation_guard_3 > _Init_thread_epoch) {
            crt_Init_thread_header(&PlayFurnitureAnimation_guard_3);
            if (PlayFurnitureAnimation_guard_3 == -1) {
                BSFixedString_ctor_b0f90(g_stridleSleepGetUp, "idleSleepGetUp");
                crt_atexit(BSFixedString_Release_On_9a8e0);
                crt_Init_thread_footer(&PlayFurnitureAnimation_guard_3);
            }
        }
        unsigned int stateFlags = *(unsigned int*)(&actor->actorState1);  // src: GUESS (medium)
        // bits 14..17 of the state word select the get-up idle: chair range vs. bed/sleep
        unsigned int stateBits = stateFlags & 0x3C000u;  // src: GUESS (medium)
        if (stateBits >= 0x4000u && stateBits <= 0x10000u)
            return sub_140547c60((IAnimationGraphManagerHolder*)&static_cast<IAnimationGraphManagerHolder&>(*actor), g_stridleChairGetUp);
        sub_140547c60((IAnimationGraphManagerHolder*)&static_cast<IAnimationGraphManagerHolder&>(*actor), g_stridleBedGetUp);
        return sub_140547c60((IAnimationGraphManagerHolder*)&static_cast<IAnimationGraphManagerHolder&>(*actor), g_stridleSleepGetUp);
    } catch (...) {
        throw;
    }
}

// sub_1407233d0  name: AIProcess::GetPitch  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; AIProcess::GetPitch: gives rotation.z of the middle-high data, 0 without it; the player's aim help takes it for the target)
// sub_1407233d0 -- float at (*(a1+8)) + 0xb8, or 0.0f when the pointer at +8 is null.
float AIProcess::GetPitch() {
    SKD_FN(1407233d0);
    MiddleHighProcessData* middleHigh = this->middleHigh;
    if (!middleHigh) return 0.0f;
    return middleHigh->rotation.z;
}

// sub_140723ff0  name: AIProcess::ClearKnockState  // src: LE_MAP (?ClearKnockState@AIProcess@@QAEXAAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140723ff0: actor/reference unload state cleanup and animation/Havok detachment
void AIProcess::ClearKnockState(Actor* knockedActor /* src: GUESS (medium) */) {
    SKD_FN(140723ff0);
    if (!this->middleHigh)
        return;
    if ((knockedActor->actorState1.lifeState & 0x0e000000) == 0)
        return;
    if ((knockedActor->boolBits >> 31) != 0)
        return;

    NiAVObject* havokObj = TESObjectREFR_Get3D2(knockedActor);  // src: GUESS (medium) (3D/Havok object of ref)
    char hasActiveEntry = 0;  // src: GUESS (low) (set by sub_140555f80 scan)
    unsigned int entryIndex = 0;  // src: GUESS (medium) (loop index over list)

    {
        RefPtr_140723ff0 animGraphRef;
        char* prop = (char*)&static_cast<IAnimationGraphManagerHolder&>(*knockedActor);
        if (((IAnimationGraphManagerHolder*)prop)->GetAnimationGraphManagerImpl((void*)&animGraphRef.p)) {  // class: GUESS (confidence: medium) (read, not recorded)
            Struct_140723ff0_v6* animGraphMgr = (Struct_140723ff0_v6*)animGraphRef.p;  // src: GUESS (confidence: medium)
            unsigned* tlsSlot = &tls_memContext;
            unsigned oldTag = *tlsSlot;
            *tlsSlot = 0x3a;

            {
                SpinLockGuard lockGuard((unsigned*)&animGraphMgr->lock);
                int continueScan = 1;  // src: GUESS (low) (loop continue flag)
                if (animGraphMgr->graphCount > entryIndex) {
                    do {
                        if (continueScan != 1)
                            break;
                        char* arr = (char*)&animGraphMgr->graphs;
                        if (animGraphMgr->capacityFlags >= 0)
                            arr = (char*)animGraphMgr->graphs;
                        continueScan = RagdollSystemUtils_RemoveRagdollFromWorldFunctor_call(&hasActiveEntry, &((long long**)arr)[(size_t)entryIndex]);
                        ++entryIndex;
                    } while (entryIndex < animGraphMgr->graphCount);
                }
            }

            *tlsSlot = oldTag;
        }
    }

    if (hasActiveEntry) {
        bhkUtilFunctions::SetLayer(havokObj, 8);
        bhkWorld::SetMotion(havokObj, 4, 1, 0, 1);
    } else {
        havokObj->UpdateRigidConstraints(0, 1, 1);
        char clearFlag = 0;  // src: GUESS (low) (out-param for sub_1406b8190)
        IAnimationGraphManagerHolder_InitRagdoll(&static_cast<IAnimationGraphManagerHolder&>(*knockedActor), &clearFlag);
    }

    volatile long** pMgr = (volatile long**)(((volatile long*** (*)(char*, void*))(*(const Actor_vtbl**)(knockedActor))->GetBiped1)((char*)knockedActor, nullptr));
    MgrGuard mgr(*pMgr);
    volatile long* mgrObj = mgr.p;  // src: GUESS (medium) (manager from guard)
    if (mgrObj) {
        BipedAnim_ClearDroppedWeapons((char*)mgrObj);
    }

    ExtraDataList_SetRagDollData((char*)&knockedActor->extraList, nullptr);
    knockedActor->RemoveChange(4);

    BSFaceGenAnimationData* faceData = knockedActor->GetFaceGenAnimationData();  // src: GUESS (medium) (face gen data of actor)
    if (faceData) {
        faceData->ToggleCompositeEffect(0, 0);
    }

    knockedActor->actorState1.lifeState &= 0xf1ffffff;
    if (((char*)knockedActor) == TESObjectREFR_pPlayerRefr) {
        PlayerCamera_StopBleedoutMode(PlayerCamera_pInstance, 1);
    }

    MiddleHighProcessData* midHighData = this->middleHigh;  // src: GUESS (low) (AIProcess sub-object)
    if (midHighData->rightHand) {
        Struct_140723ff0_g* weaponBone = (Struct_140723ff0_g*)midHighData->weaponNode;
        if (weaponBone && (char)midHighData->unk317 != 0 && weaponBone->childCount > 0) {
            Struct_140723ff0_v17* weaponShape = (Struct_140723ff0_v17*)weaponBone->weaponShape;
            if (weaponShape->geometry) {
                weaponShape->geometry->unkF4 &= ~1u;
                if (((char*)knockedActor) == TESObjectREFR_pPlayerRefr) {
                    Struct_140723ff0_g* g = (Struct_140723ff0_g*)(*(char**)&p1stPersonWeaponBone);
                    if (g && g->childCount > 0) {
                        Struct_140723ff0_v18* playerWeaponShape = (Struct_140723ff0_v18*)*(char**)g->weaponShape;
                        if (playerWeaponShape) {
                            playerWeaponShape->geometryBits &= ~1u;
                        }
                    }
                }
            }
        }
    }

    unsigned int flagBits = knockedActor->actorState2.weaponState;  // src: GUESS (medium) (actor state bits)
    if ((uint8_t)(flagBits & 0xe0) == 0x40) {
        knockedActor->actorState2.weaponState = (flagBits & 0xffffff3f) | 0x20;
    } else if ((flagBits & 0xe0) == 0xa0) {
        knockedActor->actorState2.weaponState = (flagBits & 0xffffff9f) | 0x80;
    }

    Actor_TryMoveToMiddleLow_75b90(knockedActor);
}

// sub_140724450  name: AIProcess::GetAutomaticShotsToFire  // src: LE_MAP (?GetAutomaticShotsToFire@AIProcess@@QAEEPAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 4.1)
// sub_140724450 -- per-tick decay of the actor-state float at +0x2a4 of the object at p1+8: when its
// sub-record (+0x260 -> flag byte at +0x19e bit 1) is active, the value is reduced by a scaled step (sub_1408082d0 /
// sub_1408083d0 for the two known targets, else a flat DAT_143275608), then nudged back up by 1/rate while it is
// non-positive. Returns the (pointer & ~0xff) value as retail. Partial: transcribed from the decompiled flow.
unsigned long long AIProcess::GetAutomaticShotsToFire(Actor* target /* src: GUESS (medium) */) {
    SKD_FN(140724450);
    Struct_14071a2d0* self /* src: GUESS (medium) */ = (Struct_14071a2d0*)this;
    float scale = appTimer_2;  // src: GUESS (medium)
    Struct_140724450_owner* owner = (Struct_140724450_owner*)self->middleHighProcess;  // src: GUESS (medium)
    if (owner != 0 && owner->equippedWeapon != 0) {
        Struct_140724450_subRecord* subRecord = (Struct_140724450_subRecord*)*(char**)owner->equippedWeapon;  // src: GUESS (medium)
        if ((subRecord->weaponFlags & 2) != 0) {
            if (target == (*(void**)&g_pPlayer)) {
                float value = owner->shotTimer;  // src: GUESS (medium)
                float step = VATS_GetPlayerUpdateMult(VATS_pInstance);  // retail 0x140724492: rcx = DAT_1431a5720 (src: GUESS (low))
                ((Struct_140724450_unk08*)self->middleHighProcess)->shotTimer = value - step * scale;
            } else if (target == ((Struct_140724450_DAT_1431a5720*)VATS_pInstance)->attacker) {
                float value = owner->shotTimer;  // src: GUESS (medium)
                float step = VATS_GetTargetUpdateMult((VATS*)VATS_pInstance);  // retail 0x140724492: rcx = DAT_1431a5720 (src: GUESS (low))
                ((Struct_140724450_unk08*)self->middleHighProcess)->shotTimer = value - step * scale;
            } else {
                owner->shotTimer = owner->shotTimer - appTimer_2;
            }
            Struct_140724450_rateRecord* rateRecord = subRecord->rateRecord;  // src: GUESS (low)
            float rate = g_TESFile_LoadDNAMData_float;  // src: GUESS (low)
            if (rateRecord != 0) rate = rateRecord->rate;
            owner = (Struct_140724450_owner*)self->middleHighProcess;
            while (owner->shotTimer <= 0.0f && owner->shotTimer != 0.0f) {
                ((Struct_140724450_unk08*)self->middleHighProcess)->shotTimer = 1.0f / rate + ((Struct_140724450_unk08*)self->middleHighProcess)->shotTimer;
                owner = (Struct_140724450_owner*)self->middleHighProcess;
            }
        }
        return (unsigned long long)owner & 0xffffffffffffff00ull;
    }
    return (unsigned long long)owner & 0xffffffffffffff00ull;
}

// sub_140725be0  name: AIProcess::GetActorMountEntryPosition  // src: FO4_PDB (order: between 140725330 and 140727420; same size, bytes alike, no other candidate close; FO4 size 24, here 24)
// sub_140725be0: returns p + 0xC8 from *(p) at [this + 8], or fallback global DAT_14331c458.
void* AIProcess::GetActorMountEntryPosition() {
    SKD_FN(140725be0);
    MiddleHighProcessData* p = this->middleHigh;
    if (p)
        return &p->actorMountPosition;
    return NiPoint3_ZERO;
}

// sub_140726fc0  name: AIProcess::GetLastBoundWeapon  // src: FO4_PDB (?GetLastBoundWeapon@AIProcess@@QEAAPEAVTESObjectWEAP@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 2.1 above the next one)
// sub_140726fc0: returns *(void**)(*(char**)(a1 + 8) + 0x248) if *(void**)(a1 + 8) is non-null, else 0.
void* AIProcess::GetLastBoundWeapon() {
    SKD_FN(140726fc0);
    MiddleHighProcessData* p = this->middleHigh;
    if (p)
        return (void*)p->lastBoundWeapon;
    return p;
}

// sub_140727130  name: AIProcess::ShouldCheckFlare  // src: LE_MAP (?ShouldCheckFlare@AIProcess@@QAE_NPAV?$BSSimpleList@PAVActiveEffect@@@@W4FlareType@MagicSystem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140727130: update object mask at +0x2FC from a list walk, clear flag at +0x31A, return (mask & a3) != 0
char AIProcess::ShouldCheckFlare(void* list__p, int mask /* src: GUESS (medium) */) {
    SKD_FN(140727130);
    AIProcess* self /* src: GUESS (medium) */ = this;
    Struct_140727130_list* list /* src: GUESS (medium) */ = (Struct_140727130_list*)list__p;
    Struct_140727130_target* target = (Struct_140727130_target*)self->middleHigh;  // src: GUESS (medium) object at self+8
    if (!target)
        return 0;
    int flags = target->flags;  // src: GUESS (medium) mask stored at +0x2FC
    if (target->refreshFlareFlags) {  // src: GUESS (low) pending flag at +0x31A
        if (list) {
            char** next;  // src: GUESS (high)
            do {
                next = (char**)&list->next;
                if (!list->next && !list->effect)
                    break;
                char* key = (char*)ActiveEffect_QEffectSetting((ActiveEffect*)list->effect);  // src: GUESS (low)
                int bits = ReturnZero_539e0(key);  // src: GUESS (low)
                list = (Struct_140727130_list*)*next;
                flags |= bits;
            } while (*next);
        }
        *(char*)&self->middleHigh->refreshFlareFlags = 0;  // clear the pending flag
        target = (Struct_140727130_target*)self->middleHigh;  // src: GUESS (medium) reload after clear
    }
    target->flags = flags;
    return (flags & mask) != 0;
}

namespace {
// Struct_1407272c0_middleHigh_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1407272c0_middleHigh_a {
    unsigned char _pad_0[0x118];
    unsigned long long damageRootNode[1];  // 118  src: GUESS (low) (field of MiddleHighProcessData)
};
}

// sub_1407272c0  name: AIProcess::StoreDamageNodes  // src: LE_MAP (?StoreDamageNodes@AIProcess@@QAEXPAVNiNode@@PAVBGSBodyPartData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 8.4)
// sub_1407272c0: fills 6 slot pointers at +0x118 and two fields (+0x158, +0x160) of a1->[8] via sub_140fddac0.
void AIProcess::StoreDamageNodes(BSFadeNode* refr /* src: GUESS (low) */, BGSBodyPartData* source /* src: GUESS (low) */) {
    SKD_FN(1407272c0);
    if (this->middleHigh) {
        char** slotPtrs = (char**)BGSBodyPartData_GetPartsAddress(source);  // 6 slot entries from source (src: GUESS (low))
        int remaining = 6;  // src: GUESS (high)
        do {
            Struct_1407272c0_slotEntry* slotEntry = (Struct_1407272c0_slotEntry*)*slotPtrs;  // src: GUESS (medium)
            if (slotEntry) {
                unsigned long long value;  // src: GUESS (medium)
                if (slotEntry->nodeName) {
                    value = ((unsigned long long (*)(Obj_1407272c0* obj, void* key, bool fallback))BSUtilities_GetObjectByName)((Obj_1407272c0*)refr, slotEntry, true);
                } else {
                    value = 0;
                }
                ((Struct_1407272c0_middleHigh_a*)this->middleHigh)->damageRootNode[(unsigned long long)(unsigned char)slotEntry->partIndex] = value;
            }
            ++slotPtrs;
            --remaining;
        } while (remaining);
        if (source) {
            Struct_14067f1d0* entry = (Struct_14067f1d0*)source->GetBodyPart(1);  // src: GUESS (medium)
            if (entry && entry->targetNodeName) {
                *(unsigned long long*)&this->middleHigh->headNode = ((unsigned long long (*)(Obj_1407272c0* obj, void* key, bool fallback))BSUtilities_GetObjectByName)((Obj_1407272c0*)refr, &entry->targetNodeName, true);
            }
            Struct_14067f1d0* altEntry = (Struct_14067f1d0*)source->GetBodyPart(0);  // src: GUESS (medium)
            if (altEntry) {
                if (altEntry->targetNodeName) {
                    *(unsigned long long*)&this->middleHigh->torsoNode = ((unsigned long long (*)(Obj_1407272c0* obj, void* key, bool fallback))BSUtilities_GetObjectByName)((Obj_1407272c0*)refr, &altEntry->targetNodeName, true);
                }
            }
        }
    }
}

// sub_1407273d0  name: AIProcess::StoreDismemberedLimbNode  // src: FO4_PDB (order: between 140725330 and 140727420; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 62, here 61)
// sub_1407273d0: set indexed slot at +0x118 on sub-object at +0x8 and invalidate +0x158/+0x160
void AIProcess::StoreDismemberedLimbNode(int slotIndex /* src: GUESS (high) */, NiNode* limbNode /* src: GUESS (high) */) {
    SKD_FN(1407273d0);
    char* sub = (char*)this->middleHigh;
    if (sub) {
        *(void**)(sub + (int64_t)slotIndex * 8 + 0x118) = limbNode;
        _ReadWriteBarrier();
        if (slotIndex == 1) {
            *(void**)((char*)this->middleHigh + 0x158) = nullptr;
        } else if (slotIndex == 0) {
            *(void**)((char*)this->middleHigh + 0x160) = nullptr;
        }
    }
}

// sub_140727420  name: AIProcess::GetDamageNode  // src: FO4_PDB (order: between 1407246a0 and 1407276d0; same size, bytes alike, no other candidate close; FO4 size 24, here 24)
// Returns the pointer at index index in the array at offset 0x118 of *(a1 + 8), or 0 if null.
NiNode* AIProcess::GetDamageNode(int index /* src: GUESS (high) */) {
    SKD_FN(140727420);
    char* p = (char*)this->middleHigh;
    if (p)
        return (NiNode*)(((void**)((Struct_140727420_p_h*)p)->damageRootNode)[(intptr_t)index]);
    return nullptr;
}

// sub_1407277f0  name: AIProcess::UpdateDeferredHideDismemberedLimbs  // src: FO4_PDB (?UpdateDeferredHideDismemberedLimbs@AIProcess@@QEAAXPEAVActor@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 7.1)
void* AIProcess::UpdateDeferredHideDismemberedLimbs(Actor* ctx /* src: GUESS (low) */, float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(1407277f0);
    Struct_1407277f0_owner* owner /* src: GUESS (low) */ = (Struct_1407277f0_owner*)this;
    void* result = 0;
    MiddleHighProcessData* ownerData = owner->middleHigh;  // src: GUESS (low)
    if (!ownerData)
        return result;
    Struct_1405574f0* settings = (Struct_1405574f0*)(*(char**)&VATS_pInstance);  // src: GUESS (low)
    float threshold = ((int)settings->unk20 == 4) ? *(float*)fExplodeLimbRemovalDelayVATS : *(float*)fExplodeLimbRemovalDelay;  // src: GUESS (low)
    Struct_1407277f0_node* prevNode = 0;  // src: GUESS (medium)
    Struct_1407277f0_node* node = (Struct_1407277f0_node*)ownerData->headDeferredHideLimb;  // src: GUESS (medium)
    if (!node)
        return result;
loop: {
    Struct_1407277f0_node* expiredNode = node;  // src: GUESS (medium)
    char unlink = 0;  // src: GUESS (medium)
    void** refSlot = (void**)(&node->limbNode);  // src: GUESS (medium)
    NiRefObject* refObj = (NiRefObject*)(*refSlot);  // src: GUESS (medium)
    if (!refObj || refObj->_refCount <= 1u ||
        ((result = node->nodeRef) != 0 && *((unsigned*)result + 2) <= 1u)) {
        unlink = 1;
    }
    float decayedWeight = deltaTime + node->decayedWeight;  // src: GUESS (medium)
    node->decayedWeight = decayedWeight;
    if (!unlink) {
        if (decayedWeight > threshold) {
            ctx->CollectNodeSubtree((NiNode*)refObj, 0);
            Actor_SpawnExplosionSpecialDebris3D(ctx, node->limbIndex, (NiNode*)*refSlot, (NiAVObject*)node->nodeRef, node->isCheap);
        } else {
            prevNode = node;
            node = (Struct_1407277f0_node*)node->nextNode;
            if (!node)
                return result;
            goto loop;
        }
    }
    char** nextSlot = (char**)&node->nextNode;  // src: GUESS (medium)
    char* nextNode = *nextSlot;  // src: GUESS (medium)
    if (prevNode)
        prevNode->nextNode = nextNode;
    else
        owner->middleHigh->headDeferredHideLimb = (DeferredHideLimb*)nextNode;  // src: GUESS (confidence: low) (read off the code: member Struct_1407277f0_nextNode*)
    node = (Struct_1407277f0_node*)*nextSlot;
    // release the node's own ref object, freeing it when the last ref drops
    NiRefObject* nodeRef = (NiRefObject*)expiredNode->nodeRef;  // src: GUESS (low)
    if (nodeRef && _InterlockedExchangeAdd((volatile long*)&nodeRef->_refCount, -1) == 1)
        nodeRef->DeleteThis();
    NiRefObject* slotRef = (NiRefObject*)*refSlot;  // src: GUESS (low)
    if (slotRef) {
        if (_InterlockedExchangeAdd((volatile long*)&slotRef->_refCount, -1) == 1)
            slotRef->DeleteThis();
    }
    result = ((void* (*)(void*, unsigned))operator_delete_sized)(expiredNode, 0x28);
}
    if (!node)
        return result;
    goto loop;
}

// sub_140727ae0  name: AIProcess::GetLastHitData  // src: FO4_PDB (AIProcess::GetLastHitData, Diaphora partial match (Local affinity, ratio 0.752), agrees with candidate rank 1)
// sub_140727ae0: returns *(void**)(*(char**)((char*)self + 0x8) + 0x170) if the +0x8 pointer is non-null, else null.
void* AIProcess::GetLastHitData() {
    SKD_FN(140727ae0);
    Actor* self /* src: GUESS (high) */ = (Actor*)this;
    Struct_140727ae0_inner* inner = (Struct_140727ae0_inner*)*(char**)&self->sourceFiles.array;  // src: GUESS (low) (pointer at +0x8, not Actor::sourceFiles)
    if (inner)
        return inner->lastHitData;
    return inner;  // src: GUESS (low)
}

// sub_140727c70  name: AIProcess::AddActorToDeadBodyArray  // src: FO4_PDB (order: between 140727ae0 and 140728620; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 104, here 110)
// sub_140727c70: BSTArray<unsigned> find/grow at obj+0x88 via sub_140ce0a20, then store *a2 at slot.
__int64 AIProcess::AddActorToDeadBodyArray(unsigned int* value /* src: GUESS (medium) */) {
    SKD_FN(140727c70);
    __int64 result = (long long)this->middleHigh;  // src: GUESS (medium)
    if (result) {
        Struct_140727c70_owner* owner = (Struct_140727c70_owner*)result;  // src: GUESS (medium)
        void* allocInfo[4];  // src: GUESS (medium)
        unsigned idx;  // src: GUESS (high)
        allocInfo[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocInfo[1] = &owner->deadBodyHandles;
        try {
            idx = BSTArrayBase_AddUninitialized(&owner->count, allocInfo, owner->capacity, 4);
        } catch (...) {
            throw;
        }
        result = idx;
        // 0xFFFFFFFF means not found; nothing is stored in that case
        if (idx != 0xFFFFFFFFu) {
            unsigned* slot = owner->deadBodyHandles + idx;  // src: GUESS (medium)
            result = *value;
            *slot = result;
        }
    }
    return result;
}

// sub_1407282d0  name: AIProcess::RemovePerkEntry  // src: FO4_PDB (order: between 140727ae0 and 140728620; position, no other candidate close, 2 direct neighbours paired; FO4 size 158, here 245)
// sub_1407282d0: virtual-checked lookup of a2 in a 24-byte-stride table; on hit, removes the element and decrements its count.
long long AIProcess::RemovePerkEntry(unsigned char* form /* src: GUESS (medium) */) {
    SKD_FN(1407282d0);
    AIProcess* self /* src: GUESS (medium) */ = this;
    MiddleHighProcessData* ret = (MiddleHighProcessData*)self->middleHigh;  // src: GUESS (low)
    if (ret) {
        if (ret->perkData) {
            if (form) {
                // virtual call at slot 4 returns a type code; only code 2 is handled here
                ret = (MiddleHighProcessData*)((long long (*)(unsigned char*))(*(const BGSPerkEntry_vtbl**)form)->GetType)(form);
                if ((int)(long long)ret == 2) {
                    unsigned char formKey = form[0x10];  // src: GUESS (low)
                    if (formKey < 0x5C) {
                        s64 bucketIdx = 3LL * formKey;  // src: GUESS (low)
                        ret = (MiddleHighProcessData*)self->middleHigh;
                        unsigned int foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
                        long long table = (long long)ret->perkData;  // src: GUESS (medium)
                        unsigned int count = *(unsigned int*)(table + 8 * bucketIdx + 0x10);  // src: GUESS (medium)
                        Struct_1407282d0_entry* entry = (Struct_1407282d0_entry*)(table + 8 * bucketIdx);  // src: GUESS (medium)
                        unsigned int i = 0;  // src: GUESS (medium)
                        while (i < count) {
                            if (foundIdx != 0xFFFFFFFF)
                                break;
                            ret = (MiddleHighProcessData*)entry->list;
                            foundIdx = i;
                            unsigned int prev = i++;  // src: GUESS (low)
                            if (*(unsigned char**)(entry->list + 8 * (long long)prev) != form)
                                foundIdx = 0xFFFFFFFF;
                        }
                        if (foundIdx < count) {
                            long long list = entry->list;  // src: GUESS (medium)
                            if (count == 1) {
                                if (list)
                                    entry->entryCount = 0;
                            } else {
                                unsigned int* countField = &entry->entryCount;  // src: GUESS (medium)
                                // shift the tail down over the removed element, then drop the count
                                BSTArrayBase_MoveItems(countField, (char*)list, foundIdx, foundIdx + 1, count - foundIdx - 1, 8);
                                --*countField;
                            }
                        }
                    }
                }
            }
        }
    }
    return (long long)ret;  // src: GUESS (low)
}

// sub_140728490  name: AIProcess::ApplyPerksFromBase  // src: LE_MAP (?ApplyPerksFromBase@AIProcess@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void AIProcess::ApplyPerksFromBase(TESObjectREFR* eventRef /* src: GUESS (low) */) {
    SKD_FN(140728490);
    AIProcess* self /* src: GUESS (medium) */ = this;
    if (self->middleHigh) {
        Struct_140728490_refObj* refObj = (Struct_140728490_refObj*)*(char**)&eventRef->data.objectReference;  // src: GUESS (low)
        if (refObj) {
            void* args[2];  // src: GUESS (low)
            args[1] = eventRef;
            args[0] = BGSPerk_ApplyPerksVisitor_vftable;
            BGSPerkRankArray_ForEachPerk((BGSPerkRankArray*)&refObj->perkArray, args);
        }
    }
}

// sub_1407287b0  name: AIProcess::SaveCharController  // src: LE_MAP (?SaveCharController@AIProcess@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407287b0: serializes character controller state to BGSSaveGameBuffer
void AIProcess::SaveCharController(BGSSaveGameBuffer* saveBuffer /* src: GUESS (medium) */) {
    SKD_FN(1407287b0);
    Actor* owner = saveBuffer->GetActor();  // src: GUESS (confidence: medium)
    MiddleHighProcessData* middleHighData = this->middleHigh;  // src: GUESS (confidence: medium)
    if (!middleHighData) {
        return;
    }
    bhkCharacterController* charCtrl = middleHighData->charController;  // src: GUESS (confidence: medium)
    if (!charCtrl) {
        return;
    }

    uint8_t charState = hkpCharacterContext_getState(&charCtrl->context);
    SaveDataEndian(saveBuffer, &charState, 1, 1, 0);

    SaveByte(saveBuffer, (*(uint8_t*)&charCtrl->wantState));

    uint32_t flags = charCtrl->flags;
    SaveDataEndian(saveBuffer, &flags, 4, 4, 0);

    const float scale = 69.991249f;
    if ((flags & 0x800) != 0) {
        NiPoint3_1407287b0 controllerPos;
        __m128 positionVec;
        charCtrl->GetPositionImpl(&positionVec, true);
        controllerPos.x = _mm_cvtss_f32(positionVec) * scale;
        controllerPos.y = _mm_cvtss_f32(_mm_shuffle_ps(positionVec, positionVec, 0x55)) * scale;
        controllerPos.z = _mm_cvtss_f32(_mm_shuffle_ps(positionVec, positionVec, 0xAA)) * scale;
        SaveDataEndian(saveBuffer, &controllerPos, 0xC, 4, 0);
    }

    SaveDataEndian(saveBuffer, &charCtrl->outVelocity, 0x10, 4, 0);
    SaveDataEndian(saveBuffer, &charCtrl->initialVelocity, 0x10, 4, 0);
    SaveDataEndian(saveBuffer, &charCtrl->cachedLinearVelocityX, 0xC, 4, 0);

    NiPoint3_1407287b0 velocityCopy;
    __m128 v17_2;
    charCtrl->GetLinearVelocityImpl(&v17_2);
    velocityCopy.x = _mm_cvtss_f32(v17_2) * scale;
    velocityCopy.y = _mm_cvtss_f32(_mm_shuffle_ps(v17_2, v17_2, 0x55)) * scale;
    velocityCopy.z = _mm_cvtss_f32(_mm_shuffle_ps(v17_2, v17_2, 0xAA)) * scale;
    SaveDataEndian(saveBuffer, &velocityCopy, 0xC, 4, 0);

    if (owner) {
        SaveFloat(saveBuffer, charCtrl->jumpHeight);
        SaveFloat(saveBuffer, charCtrl->fallStartHeight);
    } else {
        SaveFloat(saveBuffer, charCtrl->gravity);
    }

    SaveFloat(saveBuffer, charCtrl->fallTime);
    SaveFloat(saveBuffer, charCtrl->pitchAngle);
    SaveFloat(saveBuffer, charCtrl->pitchMult);
    SaveFloat(saveBuffer, charCtrl->rollAngle);
    SaveByte(saveBuffer, charCtrl->useBumper);
}

// sub_140728ec0  name: AIProcess::UpdateTimers  // src: FO4_PDB (?UpdateTimers@AIProcess@@QEAAXAEAVActor@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 7.9)
// sub_140728ec0 - per-frame countdown of the timers held in a record (a1+8).
// Ticks down the +0x2d4 timer (clearing +0x2f8/+0x332 state and notifying via sub_1406779c0 on
// expiry), the +0x2d8 and +0x2dc timers (clearing flag bits on the target), and the +0x204 timer
// (unless the held ref has flags 0x1c0000), resetting it to -FLT_MAX and calling sub_140686420.
void AIProcess::UpdateTimers(Actor* self /* src: GUESS (high) */, float deltaTime /* src: GUESS (high) */) {
    SKD_FN(140728ec0);
    MiddleHighProcessData* timerData = this->middleHigh;  // src: GUESS (medium)
    MiddleHighProcessData* cursor;  // src: GUESS (medium)
    MiddleHighProcessData* curData;  // src: GUESS (medium)
    if (timerData && timerData->deferredKill) {
        curData = timerData;
        cursor = timerData;
        if ((self->actorState1.lifeState & 0x1C0000) == 0 && !timerData->inDeferredKill) {
            timerData->deferredKillTimer = timerData->deferredKillTimer - deltaTime;
            curData = this->middleHigh;
            cursor = curData;
            if (curData->deferredKillTimer <= 0.0f) {
                *(unsigned int*)&curData->deferredKillTimer = 0;
                MiddleHighProcessData* nextData = this->middleHigh;  // src: GUESS (medium)
                cursor = nextData;
                curData = nextData;
                if (nextData) {
                    if (!nextData->inDeferredKill) {
                        bool noNotify = nextData->deferredKill <= 1u;  // src: GUESS (low)
                        nextData->deferredKill = 0;
                        if (!noNotify)
                            self->Kill((Actor*)qword_143230778, 0.0f, true, false);
                        this->middleHigh->inDeferredKill = 0;
                        curData = this->middleHigh;
                        cursor = curData;
                    }
                }
            }
        }
    } else {
        curData = this->middleHigh;
        cursor = timerData;
    }
    if (curData) {
        float remainingA = curData->killMoveTimer;  // src: GUESS (medium)
        if (remainingA > 0.0f) {
            curData->killMoveTimer = remainingA - deltaTime;
            cursor = this->middleHigh;
            if (cursor->killMoveTimer <= 0.0f) {
                *(unsigned int*)&cursor->killMoveTimer = 0;
                self->boolFlags &= ~0x4000u;
                cursor = this->middleHigh;
            }
        }
    }
    if (cursor) {
        float remainingB = cursor->staggerMaxDuration;  // src: GUESS (medium)
        if (remainingB > 0.0f) {
            cursor->staggerMaxDuration = remainingB - deltaTime;
            cursor = this->middleHigh;
            if (cursor->staggerMaxDuration <= 0.0f) {
                *(unsigned int*)&cursor->staggerMaxDuration = 0;
                self->actorState2.weaponState &= ~0x2000u;
                cursor = this->middleHigh;
            }
        }
        if (cursor && cursor->headHeightOffset > 0.0f) {
            Ref_140728ec0 held;
            // Held ref with flags 0x1c0000 pauses this timer.
            if (!self->GetMount((char**)&held.p) || (*(unsigned*)&static_cast<ActorState&>(*(Actor*)held.p).actorState1 & 0x1C0000) == 0) {
                this->middleHigh->headHeightOffset = ((MiddleHighProcessData*)this->middleHigh)->headHeightOffset - deltaTime;
            }
            MiddleHighProcessData* timer204 = this->middleHigh;  // src: GUESS (medium)
            if (timer204->headHeightOffset <= 0.0f) {
                *(unsigned int*)&timer204->headHeightOffset = 0xFF7FFFFF;
                Actor_SetMountDismount(self, 0);
            }
        }
    }
}

// sub_14072a660  name: AIProcess::DispelCommandedActor  // src: FO4_PDB (AIProcess::DispelCommandedActor, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.781), agrees with candidate rank 1)
// calls sub_1405bb3b0 on a2->field8 if set, then tail-calls sub_14072a5b0(a1, a2)
void AIProcess::DispelCommandedActor(void* arCommandedActorData__p) {
    SKD_FN(14072a660);
    MagicTargetEffectContainer* container /* src: GUESS (low) */ = (MagicTargetEffectContainer*)this;
    Struct_14072a660_entry* arCommandedActorData /* name src: FO4_PDB */ = (Struct_14072a660_entry*)arCommandedActorData__p;
    // entry+8 holds an optional ActiveEffect to dispel before removal
    ActiveEffect* activeEffect = (ActiveEffect*)arCommandedActorData->activeEffect;  // src: GUESS (medium)
    if (activeEffect)
        activeEffect->Dispel(0);
    container->RemoveEntryByKey16((unsigned*)arCommandedActorData);
}

// sub_14072b7b0  name: AIProcess::SetupAnimationForSitSleep  // src: LE_MAP (?SetupAnimationForSitSleep@AIProcess@@AAEXAAVActor@@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14072b7b0: queries two interfaces and forwards them to sub_140bc0e60
void AIProcess::SetupAnimationForSitSleep(Actor* secondary /* src: GUESS (low) */, void* primary__p) {
    SKD_FN(14072b7b0);
    Struct_14072b7b0_primary* primary /* src: GUESS (low) */ = (Struct_14072b7b0_primary*)primary__p;
    (void)((void*)this);
    PtrGuard firstRef;  // src: GUESS (low)
    PtrGuard secondRef;  // src: GUESS (low)
    if (primary) {
        IAnimationGraphManagerHolder* primaryIface = (IAnimationGraphManagerHolder*)&primary->graphManagerHolder;  // src: GUESS (low)
        if (primaryIface->GetAnimationGraphManagerImpl(&firstRef.p)) {
            IAnimationGraphManagerHolder* secondaryIface = &static_cast<IAnimationGraphManagerHolder&>(*secondary);  // src: GUESS (low)
            if (secondaryIface->GetAnimationGraphManagerImpl(&secondRef.p)) {
                BSAnimationGraphManager_AddDependentManager_c0e60(secondRef.p, &firstRef.p, (char*)(uintptr_t)1);
            }
        }
    }
}

// sub_14072b860  name: AIProcess::StartDeferredKillTimer  // src: FO4_PDB (?StartDeferredKillTimer@AIProcess@@AEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 4.3 above the next one)
// sub_14072b860: updates float at +0x2d4 on sub-object at +0x8 if count at +0x2f8 > 0
void AIProcess::StartDeferredKillTimer() {
    SKD_FN(14072b860);
    MiddleHighProcessData* p = this->middleHigh;
    if (p && p->deferredKill > 0u) {
        p->deferredKillTimer = fBetaDeferredKillTimer_General;
    }
}

// sub_14072b9f0  name: AIProcess::UpdateMountDismountTimer  // src: FO4_PDB (order: between 14072af70 and 14072dbf0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 213, here 234)
// sub_14072b9f0: decrements timer at [self+8]+0x204 and clears state when expired
void AIProcess::UpdateMountDismountTimer(Actor* actor /* src: GUESS (high) (passed to Actor::GetMount) */, float dt /* src: GUESS (medium) (subtracted from timer each call) */) {
    SKD_FN(14072b9f0);
    AIProcess* self = this;
    MiddleHighProcessData* timerOwner = (MiddleHighProcessData*)self->middleHigh;  // src: GUESS (medium)
    if (timerOwner && timerOwner->headHeightOffset > 0.0f) {
        RefGuard_14072b9f0 mountRefGuard;  // src: GUESS (low) (scoped ref release)
        // Timer only ticks down while the actor has no mount flags set in the ref.
        if (!actor->GetMount(&mountRefGuard.ref) || (*(unsigned int*)&static_cast<ActorState&>(*(Actor*)mountRefGuard.ref).actorState1 & 0x1C0000) == 0) {
            MiddleHighProcessData* owner = (MiddleHighProcessData*)self->middleHigh;  // src: GUESS (medium)
            owner->headHeightOffset = owner->headHeightOffset - dt;
        }
        MiddleHighProcessData* ownerAfter = (MiddleHighProcessData*)self->middleHigh;  // src: GUESS (medium)
        if (ownerAfter->headHeightOffset <= 0.0f) {
            // Timer expired: reset to -FLT_MAX and notify the actor.
            *(unsigned int*)&ownerAfter->headHeightOffset = 0xFF7FFFFFu;
            Actor_SetMountDismount(actor, 0);
        }
    }
}

// sub_14072bb00  name: AIProcess::UpdateMiddleHigh  // src: LE_MAP (?UpdateMiddleHigh@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14072bb00: AIProcess package step & state dispatcher
void AIProcess::UpdateMiddleHigh_14072bb00(Actor* actor) {
    SKD_FN(14072bb00);
    TagScope_14072bb00 tagScope(0x71);

    if (!actor)
        return;

    if (!((void* (*)(char*))(*(Actor_vtbl**)actor)->Get3D2)((char*)actor) || (actor->formFlags & 0x820) != 0 || !actor->parentCell || actor->parentCell->cellState != 4) {
        AIProcess_ComputeLastTimeProcessed((char*)this);
        return;
    }

    if ((actor->actorState1.lifeState & 0x1E00000) == 0xA00000) {
        unsigned hTmp;
        unsigned* pHandle = Actor_GetCurrentTarget(actor, &hTmp);
        RefPtr_14072bb00 ref;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(pHandle, &ref.p);
        Actor_SetCurrentTarget(actor, nullptr);
        TESObjectREFR* refr = (TESObjectREFR*)(ref.p);
        if (refr) {
            ((void (*)(char*, char*, bool))(*(Actor_vtbl**)actor)->SetPosition)((char*)actor, (char*)&refr->data.location, true);
            long long* targetCell = (long long*)refr->parentCell;
            long long* worldSpace = (long long*)refr->GetWorldSpace();
            ((TESObjectREFR*)actor)->MoveRefToNewSpace(targetCell, worldSpace);
        }
        ((void (*)(char*, unsigned, bool))(*(Actor_vtbl**)actor)->Resurrect)((char*)actor, 1, true);
        MiddleHighProcessData* middleHigh = this->middleHigh;
        if (middleHigh)
            middleHigh->update3DModel = 0;
        TESObjectCELL* parentCell = actor->parentCell;
        if (parentCell && TES_IsCellLoaded((long long)g_tes, parentCell, 0)) {
            DWORD tid = GetCurrentThreadId();
            _mm_lfence();
            bool locked = false;
            if ((DWORD)actor->referenceLock.owningThread == tid) {
                _InterlockedIncrement((volatile long*)&actor->referenceLock.lockCount);
                locked = true;
            } else if (_InterlockedCompareExchange((volatile long*)&actor->referenceLock.lockCount, 1, 0) == 0) {
                actor->referenceLock.owningThread = tid;
                _mm_sfence();
                locked = true;
            }
            if (locked) {
                ((void (*)(char*, void*, void*))(*(Actor_vtbl**)actor)->Set3D)((char*)actor, nullptr, nullptr);
                _mm_lfence();
                if ((DWORD)actor->referenceLock.owningThread == GetCurrentThreadId()) {
                    if ((DWORD)actor->referenceLock.lockCount == 1) {
                        actor->referenceLock.owningThread = 0;
                        _mm_mfence();
                        _InterlockedCompareExchange((volatile long*)&actor->referenceLock.lockCount, 0, 1);
                    } else {
                        _InterlockedDecrement((volatile long*)&actor->referenceLock.lockCount);
                    }
                }
            }
            Struct_140195980* modelLoader = (Struct_140195980*)ModelLoader_pInstance;  // src: GUESS (confidence: high)
            int objectGridDistanceBucket = g_tes->GetCellPriority(parentCell, nullptr);
            ModelLoader_QueueReference(modelLoader, actor, objectGridDistanceBucket, 0);
        }
        return;
    }

    bool needsNewPackage = AIProcess_CheckforNewPackage((long long*)this, actor, 0);  // src: GUESS (confidence: high)
    long long currentPackage = (long long)this->GetPackageThatIsRunning();
    if (needsNewPackage || (!currentPackage && !Actor_IsPathingComplete(actor)))
        AIProcess_ClearCurrentDataforProcess((Actor*)this, actor, 0, 0);

    TESPackage* package = this->GetPackageThatIsRunning();
    AIProcess_ResetTarget(this, actor);
    if (needsNewPackage) {
        Actor_AlertAccompanyToPackageChange(actor, nullptr, nullptr, nullptr);
        AIProcess_SetLocationForPackage((char*)this, actor, 0);
    }
    AIProcess_UpdateTimers(this, actor, appTimer_2);

    MiddleHighProcessData* reloadedMiddleHigh = this->middleHigh;
    if (reloadedMiddleHigh) {
        float unk2C0 = reloadedMiddleHigh->animGraphEventTimeout;
        if (unk2C0 > 0.0f) {
            float timeLeft = unk2C0 - appTimer_2;
            if (timeLeft <= 0.0f) {
                timeLeft = 0.0f;
                Actor_HandleFailedInteractionPackage(actor);
                uint32_t lifeState = actor->actorState1.lifeState;
                if ((lifeState & 0x3C000) == 0x8000 || (lifeState & 0x3C000) == 0x10000 || (lifeState & 0x3C000) == 0x18000 || (lifeState & 0x3C000) == 0x20000) {
                    actor->StopInteractingQuick(1);
                }
            }
            this->middleHigh->animGraphEventTimeout = timeLeft;
        }
    }

    if (package && *(int32_t*)&package->procedureType != -1 && (((Struct_14072bb00_v18*)package)->waitingFlags & 1) == 0 && AIProcess_CanProcessPackage(this, actor, package)) {
        intptr_t procedureType = *(int32_t*)&package->procedureType;
        intptr_t procedureIndexRunning = (int32_t)this->GetProcedureIndexRunning();
        switch (Procedure_Action[procedureType][procedureIndexRunning]) {
        case 0:
            AIProcess_ProcessTravel(this, actor, needsNewPackage, true, 0x41, false);
            break;
        case 2:
            AIProcess_ProcessActivate_MiddleHigh(this, (float*)actor, true);
            break;
        case 3:
            AIProcess_ProcessAcquire_MiddleHigh(this, actor);
            break;
        case 5:
            AIProcess_ProcessEat_MiddleHigh(this, (char*)actor, 0);
            break;
        case 6:
            AIProcess_ProcessFollow(this, actor, true, -1, false);
            break;
        case 8:
            AIProcess_ProcessAlarm_MiddleHigh(this, actor);
            break;
        case 9:
            this->ProcessFlee(actor);
            this->ProcessCustom(actor, needsNewPackage, false, appTimer_2);
            break;
        case 11:
            AIProcess_ProcessDialogue_MiddleHigh(this, actor);
            break;
        case 12: {
            RefPtr_14072bb00 ref35;
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &ref35.p);
            TESObjectREFR* refr = (TESObjectREFR*)ref35.p;
            if (!refr) {
                this->SetTargetForPackage(actor);
                ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &ref35.p);
                refr = (TESObjectREFR*)ref35.p;
            }
            if (!refr || (refr->formFlags & 0x20) != 0) {
                this->AddToProcedureIndexRunning(actor, 1);
            }
            if ((((Struct_14072bb00_v18*)package)->waitingFlags & 1) != 0) {
                if (!PlayerCharacter_IsPlayerFollower((*(char**)&g_pPlayer), actor)) {
                    int maxTargets = iNumberActorsAllowedToFollowPlayer;
                    if ((int)PlayerCharacter_GetNumberOfFollowers((*(char**)&g_pPlayer)) < maxTargets)
                        TESPackage_SetWaiting((char*)package, 0);
                }
            } else {
                float distanceSq, radiusSq;
                if (((TESPackage*)(Actor_GetCurrentPackage_a15c0((char*)actor)))->packData.packType == 1) {
                    float radius = (float)(int)PackageTarget_GetTargValue(((char*)this->currentPackage.package->packTarg));
                    distanceSq = actor->GetDistanceSqFromReference(refr, false, false);
                    radiusSq = radius * radius;
                } else {
                    int searchRadius = PackageTarget_GetTargValue((char*)package->packTarg);
                    if (searchRadius <= 0)
                        searchRadius = 200;
                    float scaledRadius;
                    if (((*(uint8_t*)&actor->parentCell->cellFlags) & 1) != 0)
                        scaledRadius = fAIEscortWaitDistanceInterior;
                    else
                        scaledRadius = (float)searchRadius * fAIEscortWaitDistanceExterior;
                    distanceSq = actor->GetDistanceSqFromReference(refr, false, false);
                    radiusSq = (scaledRadius * scaledRadius) * kFloat_0p25;
                }
                if (distanceSq <= radiusSq)
                    this->AddToProcedureIndexRunning(actor, 1);
            }
            break;
        }
        case 13:
            AIProcess_ProcessActivate_MiddleHigh(this, (float*)actor, false);
            break;
        case 14:
            AIProcess_ProcessPursue((char*)this, (__int64)actor, 0);
            break;
        case 16: {
            uint32_t target = this->target;
            if (!target) {
                this->SetTargetForPackage(actor);
                target = this->target;
            }
            if (!target) {
                this->AddToProcedureIndexRunning(actor, 1);
                Actor_IsPathingComplete(actor);
            }
            RefPtr_14072bb00 ref33;
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &ref33.p);
            if (ref33.p != (*(char**)&g_pPlayer))
                this->CreateFollowforEscort(actor, package);
            this->AddToProcedureIndexRunning(actor, 1);
            break;
        }
        case 21:
            this->ProcessGetUp(actor);
            if ((actor->actorState1.lifeState & 0x3C000) == 0)
                this->AddToProcedureIndexRunning(actor, 1);
            break;
        case 25:
            this->ProcessNotify(actor);
            break;
        case 26:
            this->ProcessFollow_MiddleHigh(actor, true, 0xFFFF);
            break;
        case 27:
        case 49:
            this->ProcessUseItem_Low_Generic(actor);
            break;
        case 29:
            this->ProcessAmbushWait_Low(actor);
            break;
        case 33:
            AIProcess_ProcessFleeNonCombat_MiddleHigh(this, actor);
            break;
        case 34:
            AIProcess_ProcessRemoveWorn(this, actor, 1);
            break;
        case 38:
            AIProcess_ProcessAvoidArea_Low((char*)this, (char*)actor);
            break;
        case 40:
            this->AddToProcedureIndexRunning(actor, 2);
            break;
        case 48:
            AIProcess_ProcessDialogueActivate_MiddleHigh(this, actor);
            break;
        case 50:
            this->ProcessMovementBlocked(actor);
            break;
        case 52:
            this->ProcessCustom(actor, needsNewPackage, false, appTimer_2);
            break;
        case 53:
            AIProcess_ProcessLand_Low((char*)this, (char*)actor);
            break;
        case 54: {
            if (!AIProcess_TestLowProcessFlagsBit5((char*)this) && !TESPackage_GetIsCreated((char*)package) && package->IsInterruptPackage()) {
                this->PackageDone(actor, package);
                AIProcess_SetPackageDoneOnce(this, 1);
            }
            if (package->procedureType == 0x24) {
                Struct_14072bb00_p50* patrolWindow = (Struct_14072bb00_p50*)&package->packSched;
                if (!patrolWindow || (float)patrolWindow->duration <= 0.0f) {
                    Struct_14072bb00_v44* patrolPackageData = (Struct_14072bb00_v44*)TESPackage_GetPatrolPackageData(package);
                    if (patrolPackageData && patrolPackageData->unk08 == 0) {
                        AIProcess_SetCurrentActionComplete(this, 1);
                        AIProcess_ClearCurrentDataforProcess((Actor*)this, actor, 0, 0);
                        AIProcess_ClearCurrentPackage((char*)this, (__int64)actor);
                        AIProcess_CheckforNewPackage((long long*)this, actor, 1);
                    }
                }
                return;
            }
            uint8_t packType = package->packData.packType;
            if ((uint8_t)(packType - 3) <= 1 || (packType == 6 && !((bool (*)(char*, char*, void*, float, bool))(*(const TESPackage_vtbl**)(package))->IsActorAtLocation)((char*)package, (char*)actor, nullptr, kFloat_Neg1, false))) {
                this->AddToProcedureIndexRunning(actor, -1);
                return;
            }
            if (TESPackage_GetOncePerDay((char*)package)) {
                uint8_t r = Calendar_GetDay(Calendar_pInstance);
                Actor_SetRunOnceExtraPackage(actor, package, r);
            }
            if (package->packSched.psData.duration != 0)
                break;

            AIProcess_ClearTarget((char*)this);
            MiddleHighProcessData* middleHigh = this->middleHigh;
            if (middleHigh && middleHigh->runOncePackage.package) {
                ActorPackage_Clear((char*)&middleHigh->runOncePackage, actor);
                AIProcess_SetupNewPackage(this);
            } else if (TESPackage_GetIsCreated((char*)this->currentPackage.package)) {
                AIProcess_ClearCurrentPackage((char*)this, (__int64)actor);
                Actor_IsPathingComplete(actor);
            }
            Struct_1407311a0* acquireObject = (Struct_1407311a0*)this->acquireObject;
            if (acquireObject)
                ((void (*)(void* p, size_t size))operator_delete_sized)(acquireObject, 0x28);
            this->acquireObject = nullptr;

            ListNode_14072bb00* head = (ListNode_14072bb00*)&this->objects;
            while (head->next || head->item) {
                Opaque_14072bb00_v50* item = (Opaque_14072bb00_v50*)head->item;
                if (item) {
                    ((void (*)(void* p, size_t size))operator_delete_sized)(item, 0x28);
                    ListNode_14072bb00* reloadedNext = (ListNode_14072bb00*)this->objects.next;
                    if (reloadedNext || head->item) {
                        ListNode_14072bb00* cur = head;
                        ListNode_14072bb00* prev = head;
                        if (head) {
                            while (cur->item != item) {
                                prev = cur;
                                cur = cur->next;
                                if (!cur)
                                    goto next_outer;
                            }
                            if (cur == head) {
                                if (reloadedNext) {
                                    *(ListNode_14072bb00**)&this->objects.next = reloadedNext->next;
                                    head->item = reloadedNext->item;
                                    reloadedNext->next = nullptr;
                                    BSSimpleList_delete_35990((long long*)reloadedNext, 1);
                                } else {
                                    head->item = nullptr;
                                }
                            } else {
                                prev->next = cur->next;
                                cur->next = nullptr;
                                BSSimpleList_delete_35990((long long*)cur, 1);
                            }
                        }
                    }
                }
            next_outer:;
            }

            ListNode_14072bb00* n = (ListNode_14072bb00*)this->genericLocations.next;
            while (n) {
                ListNode_14072bb00* next = n->next;
                n->next = nullptr;
                ListNode_14072bb00* cur = (ListNode_14072bb00*)this->genericLocations.next;
                if (cur) {
                    BSSimpleList_Clear_7f6b0((long long*)cur, nullptr, nullptr);
                    ((void (*)(void* p, size_t size))operator_delete_sized)(cur, 0x10);
                }
                *(ListNode_14072bb00**)&this->genericLocations.next = next;
                n = next;
            }
            this->genericLocations.item = nullptr;
            break;
        }
        default:
            break;
        }
    }

    if (!Actor_IsWaitingOnPath(actor))
        AIProcess_ComputeLastTimeProcessed((char*)actor->currentProcess);

    DWORD tick = GetTickCount();
    MiddleHighProcessData* middleHighProcessData = this->middleHigh;
    uint64_t nextTick = middleHighProcessData ? middleHighProcessData->nextExtraArrow3DUpdate : 0xFFFFFFFFULL;
    if ((uint64_t)tick >= nextTick) {
        Actor_UpdateExtraArrows3D(actor, false);
        MiddleHighProcessData* middleHigh = this->middleHigh;
        if (middleHigh)
            middleHigh->nextExtraArrow3DUpdate = (uint32_t)(tick + 1000);
    }
}

// sub_14072eb90  name: AIProcess::EnterCombat_MiddleHigh  // src: LE_MAP (?EnterCombat_MiddleHigh@AIProcess@@AAE_NPAVActor@@0PAVCombatGroup@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14072eb90: processes object reference activation/state transitions and package evaluation
bool AIProcess::EnterCombat_MiddleHigh(Actor* actor /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (medium) */, Struct_140818d00* forceFlag /* src: GUESS (low) */) {
    SKD_FN(14072eb90);
    if (!actor)
        return false;
    unsigned int actorFlags = actor->actorState1.lifeState & 0x1E00000;  // src: GUESS (medium)
    if (actorFlags == 0xC00000 || actorFlags == 0x600000)
        return false;

    bool result = false;  // src: GUESS (medium)
    RefGuard_14072eb90 ref;
    if (actor->GetMountedBy(&ref.p) && ref.p && ref.p != (*(char**)&TESObjectREFR_pPlayerRefr)) {
        AIProcess* refF8 = (AIProcess*)((Struct_14072eb90_p*)ref.p)->currentProcess;  // src: GUESS (low)
        if (refF8) {
            result = (unsigned char)((unsigned long long (*)(AIProcess* p1, long long p2, long long p3, long long p4))AIProcess_EnterCombat)(refF8, (long long)ref.p, (long long)target, (long long)forceFlag) != 0;
        }
        return result;
    }

    TESNPC* ownerRef = (TESNPC*)(*(char**)&actor->data.objectReference);  // src: GUESS (low)
    if (ownerRef && !(unsigned char)AIProcess_GetIgnoringCombat((char*)this)) {
        if (!this->high || actor->Get3D2()) {
            TESPackage* package = TESNPC_ComputeEnterCombatOverrideInteruptPackage(ownerRef, actor);  // src: GUESS (medium)
            if (package) {
                if (TESPackage_QInterruptOverrideType((char*)package) != 4) {
                    TESPackage_SetInterruptOverrideType((char*)package, 4);
                }
                actor->boolFlags &= ~1u;
                actor->EndInterruptPackage(0);
                package->InitializeChosenPackage(actor, nullptr, nullptr);
                AIProcess_SetCurrentPackage((char*)this, package, actor);
                if (package->packData.packType == 0x12) {
                    AIProcess* processData = actor->currentProcess;  // src: GUESS (low)
                    if (processData) {
                        Struct_14072eb90_subData* subData = (Struct_14072eb90_subData*)processData->currentPackage.data;  // src: GUESS (low)
                        if (subData) {
                            unsigned int handle;  // src: GUESS (medium)
                            if (!target || (target->_refCount & 0x3FF) != 0) {
                                CreateRefHandle(&handle, target);
                            } else {
                                handle = BSUntypedPointerHandle_16_10_hNull;
                            }
                            unsigned int handleCopy = handle;  // src: GUESS (low)
                            BGSPackageDataList_RemapInterruptData((char*)&subData->dataList, 4, 4, &handleCopy);
                        }
                    }
                }
            }
        }
    }

    if (target) {
        int cellIdA = Actor_GetCurrentProcessType(actor);  // src: GUESS (low)
        int cellIdB = Actor_GetCurrentProcessType((Actor*)target);  // src: GUESS (low)
        if (cellIdB != cellIdA && !actor->Get3D2()) {
            using FnECE00 = bool (*)(char*, char*, char*, char*);
            result = ((FnECE00)(void*)&sub_1406ece00)((char*)this, (char*)actor, (char*)target, (char*)forceFlag);
            return result;
        }
    } else if (!forceFlag) {
        return result;
    }

    CombatController* combatCtrl = actor->combatController;  // src: GUESS (medium)
    if (combatCtrl && target && !forceFlag && ((unsigned char (*)(char*, char*))(void*)&CombatController_IsTarget)((char*)combatCtrl, (char*)target)) {
        result = true;
    } else if (((char*)target) == (*(char**)&g_pPlayer) && PlayerCharacter_GetNumberActorsInCombat((*(char**)&g_pPlayer)) >= iNumberActorsInCombatPlayer) {
        result = false;
    } else {
        if (target) {
            result = ActorState_DoGetMoveModeBits((char*)((Struct_14072eb90_target*)target)->actorState, (char*)0x400);
            if (!Actor_FightsInWater(actor) && result) {
                result = false;
                return result;
            }
            if (Actor_SwimsOnly((char*)actor) && !result) {
                return result;
            }
        }
        AIProcess_ClearMovementStopped((char*)this);
        CombatController* savedCombat = actor->combatController;  // src: GUESS (low)
        if (!savedCombat) {
            actor->EndDialogue();
            this->savedAcquireObject = this->acquireObject;
            *(void**)&this->acquireObject = savedCombat;
        }
        result = actor->StartCombat((Actor*)target, (char*)forceFlag);
        if (!savedCombat && !(unsigned char)AIProcess_GetIgnoringCombat((char*)this)) {
            AIProcess_SetHigh_DetectAlert((char*)this, nullptr);
        }
        if (((char*)target) == (*(char**)&g_pPlayer) &&
            actor->IsInCombat() &&
            (int)Actor_RequestDetectionLevel((*(char**)&g_pPlayer), actor, 3) > 0) {
            PlayerCharacter_AddActorToPlayerCombatList((*(char**)&g_pPlayer), actor);
        }
    }

    return result;
}

// sub_14072f1c0  name: AIProcess::ProcessFleeNonCombat_MiddleHigh  // src: LE_MAP (?ProcessFleeNonCombat_MiddleHigh@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14072f1c0: updates flee package target and pathing state
void AIProcess::ProcessFleeNonCombat_MiddleHigh(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(14072f1c0);
    TESPackage* package = this->GetPackageThatIsRunning();  // src: GUESS (medium)
    TESObjectREFR* pathRef = nullptr;  // src: GUESS (low)
    RefGuard_14072f1c0 guard;
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &guard.p);
    TESObjectREFR* fleeTarget = (TESObjectREFR*)guard.p;  // src: GUESS (medium)
    if (!fleeTarget) {
        this->SetTargetForPackage(actor);
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &guard.p);
        fleeTarget = (TESObjectREFR*)guard.p;
    }
    ((TESObjectREFR * (*)(void* self, Actor* a2, unsigned char flag)) AIProcess_SetLocationForPackage)(this, actor, 0);
    PackageTarget* packTarget = package->packTarg;  // src: GUESS (medium)
    float maxDistance;  // src: GUESS (medium)
    if (packTarget) {
        maxDistance = (float)(int)((unsigned int (*)(void* a))PackageTarget_GetTargValue)(packTarget);
    } else {
        maxDistance = (float)(unsigned int)package->GetLocationRadius(actor);
    }

    if (fleeTarget) {
        if (actor->GetDistanceSqFromReference(fleeTarget, false, false) <= (maxDistance * maxDistance)) {
            Actor_IsPathingComplete(actor);
        } else {
            float fval = kFloat_Neg1;
            actor->InitiateFlee(actor, true, true, true, nullptr, nullptr, fval, fval);
            TESPackage* refreshedPackage = this->GetPackageThatIsRunning();  // src: GUESS (low)
            FleePackage* fleeCtx = (FleePackage*)RTDynamicCast_a97da(refreshedPackage, 0, desc_1420de2e8, desc_14210bc30, 0);  // src: GUESS (low)
            if (fleeTarget->formType == 0x3E) {
                pathRef = fleeTarget;
            }
            if (fleeCtx && pathRef) {
                unsigned handleOut[4];  // src: GUESS (low)
                unsigned* handle = BSPointerHandleManagerInterface_GetHandle(handleOut, pathRef);  // src: GUESS (medium)
                Actor_AddUniqueToFormArray(fleeCtx, handle);
            }
        }
    } else {
        if (((unsigned char (*)(char*, char*, void*, float, unsigned char))(*(const TESPackage_vtbl**)(package))->IsActorAtLocation)(
                (char*)package, (char*)actor, nullptr, kFloat_Neg1, 0)) {
            Actor_IsPathingComplete(actor);
        } else {
            TESObjectCELL* pathResult = package->GetLocationCell(actor, 0, 0);  // src: GUESS (low)
            unsigned pathBuffer[22];  // src: GUESS (low)
            package->GetLocationCoord(pathBuffer, (long long*)actor, nullptr);
            if (Actor_IsPathingComplete(actor)) {
                TESWorldSpace* worldSpace = actor->GetWorldSpace();  // src: GUESS (medium)
                AIProcess_SetupPathFinding(this, actor, pathBuffer, pathResult, worldSpace);
            } else {
                this->SetActorsAnimation(actor, 0x81, 1);
            }
        }
    }
}

// sub_14072fa90  name: AIProcess::ProcessAcquire_MiddleHigh  // src: LE_MAP (?ProcessAcquire_MiddleHigh@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14072fa90: package procedure / dialogue target evaluation and transition handler
void AIProcess::ProcessAcquire_MiddleHigh(TESObjectREFR* target /* src: GUESS (medium) */) {
    SKD_FN(14072fa90);
    TESPackage* package = this->GetPackageThatIsRunning();  // src: GUESS (high)
    if (!package) {
        return;
    }

    int procResult = 1;  // src: GUESS (low)
    PackageTargetCriteria* packTarget = (PackageTargetCriteria*)*(void**)&package->packTarg;  // src: GUESS (medium)
    if (packTarget) {
        procResult = package->GetInitialTargetCount();
        packTarget = (PackageTargetCriteria*)*(void**)&package->packTarg;
    }

    RefPtr_14072fa90 followRef;  // src: GUESS (medium)
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &followRef.p);

    if (!package->packData.packType && packTarget &&
        (((unsigned (*)(void* self))PackageTarget_GetTargObjectType)(packTarget) == 0x10 || ((unsigned (*)(void* self))PackageTarget_GetTargObjectType)(packTarget) == 0x11)) {
        ((void (*)(AIProcess* self, void* a2, bool a3))AIProcess_ProcessActivate_MiddleHigh)(this, target, true);
        if ((int)this->GetProcedureIndexRunning() > 1) {
            Node* head = (Node*)&this->objects;  // src: GUESS (medium)
            if (!head->next && !head->item) {
                this->AddToProcedureIndexRunning((Actor*)target, 1);
                ((void (*)(void* self, void* a2, unsigned a3, bool a4, bool a5, bool a6))TESNPC_InitDefaultWorn)(target->data.objectReference, target, 1, true, false, true);
                return;
            }
            this->AddToProcedureIndexRunning((Actor*)target, -1);
            Struct_140704c70* headItem = (Struct_140704c70*)head->item;  // src: GUESS (medium)
            *(void**)&this->acquireObject = headItem;
            if (headItem) {
                Node* nextNode = head->next;  // src: GUESS (low)
                Node* node = head;  // src: GUESS (low)
                Node* prevNode = head;  // src: GUESS (low)
                while (node->item != headItem) {
                    prevNode = node;
                    node = node->next;
                    if (!node) {
                        goto after_remove;
                    }
                }
                if (node == head) {
                    if (!nextNode) {
                        head->item = nullptr;
                        goto after_remove;
                    }
                    head->next = nextNode->next;
                    head->item = nextNode->item;
                    nextNode->next = nullptr;
                    node = nextNode;
                } else {
                    prevNode->next = node->next;
                    node->next = nullptr;
                }
                BSSimpleList_delete_35990((long long*)node, 1);
            }
        after_remove:
            unsigned acquiredHandle = *(unsigned int*)this->acquireObject;  // src: GUESS (low)
            this->SetTarget((Actor*)target, &acquiredHandle);
        }
        return;
    }

    if (AIProcess_CheckIfHasObject_LowOrMiddleHigh(this, (long long)target, procResult)) {
        goto label_29;
    }

    if (!followRef.p) {
        this->SetTargetForPackage((Actor*)target);
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &followRef.p);
    } else {
        uint32_t flags = ((Struct_14072fa90_p*)followRef.p)->formFlags;  // src: GUESS (low)
        if (((uint8_t)(flags >> 5) & 1) != 0 || ((uint8_t)(flags >> 11) & 1) != 0) {
            this->SetTargetForPackage((Actor*)target);
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &followRef.p);
        }
    }

    if (!followRef.p) {
        this->AddToProcedureIndexRunning((Actor*)target, 1);
        return;
    }

    {
        Opaque_14072fa90_actor* actor = (Opaque_14072fa90_actor*)((((Struct_14072fa90_p*)followRef.p)->formType == 0x3E) ? followRef.p : nullptr);  // src: GUESS (medium)
        if (actor) {
            Struct_140704c70* curAcquire = (Struct_140704c70*)*(char**)&this->acquireObject;  // src: GUESS (medium)
            if (curAcquire) {
                if (curAcquire->type == 5) {
                    ((void (*)(AIProcess* self, void* a2, bool a3))AIProcess_ProcessActivate_MiddleHigh)(this, target, false);
                } else {
                    this->ProcessBuyObject_MiddleHigh((Actor*)target);
                }
            }
        } else if (this->acquireObject) {
            ((void (*)(AIProcess* self, void* a2, bool a3))AIProcess_ProcessActivate_MiddleHigh)(this, target, false);
        } else {
            PackageTargetCriteria* pkgTarget = (PackageTargetCriteria*)(*(void**)&package->packTarg);  // src: GUESS (medium)
            unsigned handleTmp;
            unsigned* handleRef = ((unsigned* (*)(PackageTargetCriteria* self, unsigned* outHandle))PackageTarget_GetTargReference)(pkgTarget, &handleTmp);  // src: GUESS (low)
            RefPtr_14072fa90 checkRef;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleRef, &checkRef.p);
            if (!pkgTarget || !checkRef.p || checkRef.p != followRef.p) {
                this->AddToProcedureIndexRunning((Actor*)target, 1);
                return;
            }
            ((void (*)(AIProcess* self, void* a2, bool a3))AIProcess_ProcessActivate_MiddleHigh)(this, target, true);
        }
    }

    if (((int (*)(void* self))Actor_GetCurrentProcessType)(target) == 1 && Actor_GetDesiredProcessLevel((char*)target) == 1) {
        if (AIProcess_CheckIfHasObject_LowOrMiddleHigh(this, (long long)target, procResult)) {
        label_29:
            MiddleHighProcessData* middleHigh = this->middleHigh;  // src: GUESS (medium)
            typedef bool (*VFunc1D8)(char*, char*, void*, float, bool);
            VFunc1D8 pkgFn = *(VFunc1D8*)(*(char**)package + 0x1D8);  // src: GUESS (medium)
            if ((middleHigh && middleHigh->runOncePackage.package) ||
                pkgFn((char*)package, (char*)target, nullptr, kFloat_Neg1, false) ||
                package->packData.packType == 2) {
                if (package->procedureType == 0x18) {
                    this->AddToProcedureIndexRunning((Actor*)target, 2);
                } else {
                    this->AddToProcedureIndexRunning((Actor*)target, 1);
                }
            } else {
                this->SetProcedureIndexRunning(0);
            }
        }
    }
}

// sub_1407309b0  name: AIProcess::ProcessEscort_MiddleHigh  // src: FO4_PDB (?ProcessEscort_MiddleHigh@AIProcess@@AEAAXPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407309b0: processes actor/target reference interaction, inventory transfer, and distance checks
void AIProcess::ProcessEscort_MiddleHigh(TESObjectREFR* target /* src: GUESS (medium) */) {
    SKD_FN(1407309b0);
    TESPackage* pkg = this->GetPackageThatIsRunning();  // src: GUESS (medium)
    RefPtr_1407309b0 refPtr;
    unsigned* targetHandle = &this->target;
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(targetHandle, &refPtr.p);
    TESObjectREFR* refr = (TESObjectREFR*)refPtr.p;
    if (!refr) {
        this->SetTargetForPackage((Actor*)target);
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(targetHandle, &refPtr.p);
        refr = (TESObjectREFR*)refPtr.p;
    }

    if (!Actor_GetItemBeingEscorted((char*)target)) {
        if (!refr) {
            this->AddToProcedureIndexRunning((Actor*)target, 1);
            Actor_IsPathingComplete((Actor*)target);
            return;
        }
        TESObjectREFR* refActor = (TESObjectREFR*)((refr->formType == 0x3E) ? (char*)refr : nullptr);
        if (!refActor && !TESObjectREFR_HasObjectId(target, refr->formID)) {
            this->AddToProcedureIndexRunning((Actor*)target, 1);
            Actor_IsPathingComplete((Actor*)target);
            return;
        }
    }

    bool isActorTarget = false;
    if (refr) {
        Struct_1407309b0_v10* targetActor = (Struct_1407309b0_v10*)((refr->formType == 0x3E) ? (char*)refr : nullptr);
        if (targetActor && (char*)refr != (char*)target) {
            isActorTarget = true;
            Struct_1407309b0_f8* targetInfo = (Struct_1407309b0_f8*)targetActor->targetInfo;
            Struct_1407309b0_v11* unk20 = targetInfo->currentPackage;
            if ((char*)refr != (*(char**)&g_pPlayer)) {
                if (!unk20 || (unk20->packageType != 1 && !TESPackage_GetIsCreated((char*)unk20))) {
                    this->SetProcedureIndexRunning(0);
                    return;
                }
            }
        }
    }

    float deltaY = 0.0f;
    float deltaZ = 0.0f;
    float deltaX = 0.0f;
    char* heldObject = nullptr;
    float distance = 0.0f;
    if (isActorTarget) {
        deltaZ = target->data.location.z - refr->data.location.z;
        deltaY = target->data.location.y - refr->data.location.y;
        distance = target->data.location.x - refr->data.location.x;
        char* actorCastPtr = (refr->formType == 0x3E) ? (char*)refr : nullptr;
        heldObject = actorCastPtr;
        int escortRadius = PackageTarget_GetTargValue((char*)pkg->packTarg);
        if (escortRadius <= 0)
            escortRadius = 0xC8;
        if ((char*)refr == (*(char**)&g_pPlayer)) {
            deltaX = escortRadius;
        } else {
            TESObjectCELL* targetCell = target->parentCell;
            if ((*(unsigned char*)&targetCell->cellFlags & 1) != 0) {
                deltaX = fAIEscortWaitDistanceInterior;
            } else {
                deltaX = (float)escortRadius * fAIEscortWaitDistanceExterior;
            }
        }
    }

    if (pkg->packLoc != nullptr &&
        ((bool (*)(char*, char*, void*, float, unsigned char))(*(const TESPackage_vtbl**)(pkg))->IsActorAtLocation)((char*)pkg, (char*)target, nullptr, kFloat_Neg1, 0)) {
        if (!isActorTarget) {
            Struct_140710480* packageTargetForm = (Struct_140710480*)Actor_GetItemBeingEscorted((char*)target);
            if (packageTargetForm) {
                BaseExtraList* unk00 = nullptr;
                Struct_1407309b0* unk08 = packageTargetForm->extraLists;
                if (unk08) {
                    unk00 = (BaseExtraList*)unk08->extraList;
                }
                int unk14 = 0;
                if (unk00) {
                    unsigned countHandle;
                    unsigned* count = ExtraDataList_GetContainerReferenceHandle(unk00, &countHandle);
                    RefPtr_1407309b0 containerRef;
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(count, &containerRef.p);
                    if (containerRef.p) {
                        unk14 = ((Struct_1407309b0_p*)containerRef.p)->formID;
                    }
                }
                TESObjectREFR* reference = (TESObjectREFR*)((PackageLocation*)*(char**)&pkg->packLoc)->GetLocReference();
                RefPtr_1407309b0 arrestRef;
                unsigned* arrestTarget = &this->arrestTarget;
                ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(arrestTarget, &arrestRef.p);
                TESObjectREFR* locRef = reference;
                if (!locRef) {
                    locRef = (TESObjectREFR*)arrestRef.p;
                    reference = locRef;
                }
                if (locRef && locRef->GetContainer()) {
                    TESBoundObject* boundObject = (TESBoundObject*)(packageTargetForm->item);
                    int initialTargetCount = pkg->GetInitialTargetCount();
                    Actor_PutItemInReference(target, boundObject, unk00, reference, initialTargetCount, unk14);
                } else {
                    Struct_1407309b0* holderInfo = packageTargetForm->extraLists;
                    if (holderInfo) {
                        unk00 = (BaseExtraList*)holderInfo->extraList;
                    }
                    char* unk54 = nullptr;
                    PackageLocation* packageLocation = (PackageLocation*)(*(char**)&pkg->packLoc);
                    RefPtr_1407309b0 arrestGuard;
                    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(arrestTarget, &arrestGuard.p);
                    if (packageLocation) {
                        Struct_1407309b0_v32* locationRefInfo = (Struct_1407309b0_v32*)packageLocation->GetLocReference();
                        if (!locationRefInfo) {
                            locationRefInfo = (Struct_1407309b0_v32*)arrestGuard.p;
                        }
                        if (locationRefInfo) {
                            Opaque_1407309b0_v33* unk40 = (Opaque_1407309b0_v33*)locationRefInfo->baseObject;
                            if (unk40 == pXMarker || unk40 == (*(void**)&pXMarkerHeading)) {
                                unk54 = (char*)&locationRefInfo->position;
                            }
                        }
                    }
                    TESForm* form = (TESForm*)packageTargetForm->item;
                    int initialTargetCount = pkg->GetInitialTargetCount();
                    char dropScratch[8];
                    ((Actor*)target)->DropObject((unsigned int*)dropScratch, form, (char*)unk00, initialTargetCount, (long long)unk54, (long long)nullptr);
                }
                ((void (*)(void* self))InventoryEntryData_dtor)(packageTargetForm);
                ((void (*)(void* p, size_t size))operator_delete_sized)(packageTargetForm, 0x18);
            }
            this->AddToProcedureIndexRunning((Actor*)target, 1);
            Actor_IsPathingComplete((Actor*)target);
            return;
        }

        if (fast_sqrt((distance * distance + deltaY * deltaY) + deltaZ * deltaZ) <= deltaX) {
            this->AddToProcedureIndexRunning((Actor*)target, 1);
            RefPtr_1407309b0 selfGuard;
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &selfGuard.p);
            Struct_1407309b0_v37* targetHolder = (Struct_1407309b0_v37*)selfGuard.p;
            if (targetHolder) {
                Struct_1407309b0_v10* escortActor = (Struct_1407309b0_v10*)((targetHolder->formType == 0x3E) ? (char*)targetHolder : nullptr);
                if (escortActor) {
                    if (AIProcess_GetPackageThatIsRunning(escortActor->targetInfo)) {
                        ((AIProcess*)escortActor->targetInfo)->AddToProcedureIndexRunning((Actor*)target, 1);
                        TESPackage* currentPackage = AIProcess_GetPackageThatIsRunning(escortActor->targetInfo);
                        if (TESPackage_GetIsCreated((char*)currentPackage)) {
                            TESPackage* package = AIProcess_GetPackageThatIsRunning(escortActor->targetInfo);
                            if (package) {
                                ((void (*)(char*, int))(*(const BaseFormComponent_vtbl**)(package))->__vecDelDtor)((char*)package, 1);
                            }
                            ((void (*)(char* a, void* b))AIProcess_ClearCurrentPackage)(escortActor->targetInfo, target);
                            ((bool (*)(long long* self, void* a, unsigned char force))AIProcess_CheckforNewPackage)((long long*)this, target, 0);
                            return;
                        }
                    }
                }
            }
        }
        Actor_IsPathingComplete((Actor*)target);
        return;
    }

    if (isActorTarget) {
        unsigned locationBuffer[3];
        float* locationPosition = (float*)pkg->GetLocationCoord(locationBuffer, (long long*)target, nullptr);
        float zGap = target->data.location.z - locationPosition[2];
        float yGap = target->data.location.y - locationPosition[1];
        float xGap = target->data.location.x - locationPosition[0];
        unsigned heldBuffer[3];
        float* heldLocation = (float*)pkg->GetLocationCoord(heldBuffer, (long long*)target, nullptr);
        float* heldPosition = (float*)heldObject;
        float heldZGap = heldPosition[0x17] - heldLocation[2];
        float heldYGap = heldPosition[0x16] - heldLocation[1];
        float v47_x = heldPosition[0x15] - heldLocation[0];
        if (fast_sqrt((distance * distance + deltaY * deltaY) + deltaZ * deltaZ) <= deltaX ||
            fast_sqrt((xGap * xGap + yGap * yGap) + zGap * zGap) > fast_sqrt((v47_x * v47_x + heldYGap * heldYGap) + heldZGap * heldZGap)) {
            if (heldObject != (*(char**)&g_pPlayer) && ((void* (*)(char* a))Actor_GetCurrentPackage_a15c0)(heldObject) && TESPackage_IsInterruptPackage(((void* (*)(char* a))Actor_GetCurrentPackage_a15c0)(heldObject))) {
                if (!Actor_IsPathingComplete((Actor*)target)) {
                    this->AddToProcedureIndexRunning((Actor*)target, -1);
                    return;
                }
            }
        } else {
            if (!Actor_IsPathingComplete((Actor*)target)) {
                this->AddToProcedureIndexRunning((Actor*)target, -1);
                return;
            }
        }
    }

    if (Actor_IsPathingComplete((Actor*)target)) {
        if (!isActorTarget || fast_sqrt((distance * distance + deltaY * deltaY) + deltaZ * deltaZ) <= deltaX) {
            TESWorldSpace* locationWorld = pkg->GetLocationWorld((Actor*)target, 0, 0);
            TESObjectCELL* targetReference = pkg->GetLocationCell((Actor*)target, 0, 0);
            unsigned targetBuffer[3];
            unsigned* locationPosition = pkg->GetLocationCoord(targetBuffer, (long long*)target, nullptr);
            ((unsigned char (*)(void* unused, char* obj, void* a, TESObjectCELL* b, TESWorldSpace* c))AIProcess_SetupPathFinding)(this, (char*)target, locationPosition, targetReference, locationWorld);
        }
    }
}

// sub_140732710  name: AIProcess::ProcessDialogueActivate_MiddleHigh  // src: LE_MAP (?ProcessDialogueActivate_MiddleHigh@AIProcess@@AAE_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140732710: AIProcess: the process target handle (+0x114) decides what the actor does next -- a dialogue
// package (type 0x1C) aimed at this actor starts its procedure, the player target runs the default procedure, an
// actor target goes to vfunc +0x6C0, no target to vfunc +0x6D0. From retail (draft fk05, checked against the asm).
bool AIProcess::ProcessDialogueActivate_MiddleHigh(TESObjectREFR* actor /* src: GUESS (medium) */) {
    SKD_FN(140732710);
    Struct_140732710_package* package = (Struct_140732710_package*)this->GetPackageThatIsRunning();  // src: GUESS (medium) (process data, type byte at +0x24)
    RefGuard_140732710 targetGuard;  // src: GUESS (medium) (holds the process target ref)
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &targetGuard.p);
    Character* target = (Character*)targetGuard.p;  // src: GUESS (medium) (compared against the player ref) [retyped target -> Character: GUESS (confidence: medium), read off the code]
    if (!target) {
        this->SetTargetForPackage((Actor*)actor);
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &targetGuard.p);
        target = (Character*)targetGuard.p;
    }
    if (target && package) {
        if ((unsigned char)package->packType == 0x1C) {
            unsigned int handleBits;  // src: GUESS (low) (out-param of sub_1407b9430)
            unsigned* packageHandle = (unsigned*)DialoguePackage_GetActorStartedConversation((char*)package, &handleBits);  // src: GUESS (low)
            RefGuard_140732710 packageTargetGuard;  // src: GUESS (medium) (holds the package's target ref)
            ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(packageHandle, &packageTargetGuard.p);
            char* packageTarget = packageTargetGuard.p;  // src: GUESS (medium)
            if ((char*)actor == packageTarget) {
                typedef bool (*VFunc1D8)(char*, char*, void*, float, bool);
                if ((*(VFunc1D8*)(package->unk00)->unk1D8)((char*)package, packageTarget, nullptr, kFloat_Neg1, true)) {
                    this->AddToProcedureIndexRunning((Actor*)actor, 1);
                    if ((char*)target != (*(char**)&g_pPlayer)) {
                        BGSLocation* currentLocation = actor->GetCurrentLocation();  // src: GUESS (medium) (GetCurrentLocation)
                        long long eventData[10];  // src: GUESS (low) (event payload for the story manager)
                        BGSDialogueEvent_ctor(eventData, currentLocation, actor, target);
                        BGSStoryEventManager* storyEventMgr = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium) (BGSStoryEventManager)
                        storyEventMgr->AddEvent_Impl(BGSDialogueEvent_uiIndex, eventData);
                        package->fAISocialTimerToWaitForEvent = fAISocialTimerToWaitForEvent;
                    }
                } else {
                    ((void (*)(AIProcess* self, void* actor, void* a3, void* a4, int a5, bool a6))AIProcess_ProcessTravel)(this, actor, nullptr, nullptr, -1, false);
                }
            }
        } else if ((char*)target == (*(char**)&g_pPlayer)) {
            ((void (*)(AIProcess* self, void* actor, void* a3, void* a4, int a5, bool a6))AIProcess_ProcessTravel)(this, actor, nullptr, nullptr, -1, false);
        } else {
            Actor* actorTarget = nullptr;  // src: GUESS (low) (actor-type target passed to vfunc +0x6C0)
            if (target && (unsigned char)target->formType == 0x3E)
                actorTarget = target;
            ((Actor*)actor)->InitiateDialogue(actorTarget, nullptr, nullptr);
        }
    } else {
        ((Actor*)actor)->EndDialogue();
    }
    return true;
}

// sub_140732930  name: AIProcess::CheckIfHasObject_LowOrMiddleHigh  // src: LE_MAP (?CheckIfHasObject_LowOrMiddleHigh@AIProcess@@AAE_NPAVActor@@H@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140732930 - same dispatch as sub_140714c60 but for an entry whose target object lives at
// a1+0x20. Kinds 1/2 forward straight to sub_14068be80; kinds 0/3 look the handle (a1+0x30) up in
// the ref table and call with the held ref, then release it.
char AIProcess::CheckIfHasObject_LowOrMiddleHigh(Actor* ctx /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    SKD_FN(140732930);
    long long pkgObj = *(long long*)((long long)this->currentPackage.package + 0x40);  // src: GUESS (medium)
    if (!pkgObj)
        return 0;
    int kind = ((unsigned int (*)(void*))PackageTarget_GetTargType)((void*)pkgObj);  // src: GUESS (medium)
    char dummyByte;  // src: GUESS (low)
    MiddleHighProcessData* middleHigh = this->middleHigh;
    long long auxData = middleHigh ? (long long)&middleHigh->useItem : (long long)&dummyByte;  // src: GUESS (low)
    switch (kind) {
    case 1:
        return ((unsigned char (*)(Actor*, TESKey*, unsigned int, unsigned int, unsigned int, void*))Actor_HasObjects)(ctx, (TESKey*)(((TESForm * (*)(void*)) PackageTarget_GetTargObject)((void*)pkgObj)), 0, flags, 0, (void*)auxData);
    case 2:
        return ((unsigned char (*)(Actor*, TESKey*, unsigned int, unsigned int, unsigned int, void*))Actor_HasObjects)(ctx, 0, ((unsigned int (*)(PackageTargetCriteria*))PackageTarget_GetTargObjectType)((PackageTargetCriteria*)pkgObj), flags, 0, (void*)auxData);
    case 0:
    case 3:
        break;
    default:
        return 0;
    }
    // handle lookup goes through BSPointerHandleManagerInterface::GetSmartPointer (sub_14017ed00)
    int key = this->currentPackage.target;  // src: GUESS (medium)
    Ref_140732930 refHolder;  // src: GUESS (medium)
    ((bool (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&key, &refHolder.p);
    char result;  // src: GUESS (medium)
    if (refHolder.p)
        result = ((unsigned char (*)(Actor*, TESKey*, unsigned int, unsigned int, unsigned int, void*))Actor_HasObjects)(ctx, (TESKey*)((Struct_140732930_p*)refHolder.p)->baseObject, 0, 1, ((Struct_140732930_p*)refHolder.p)->formID, (void*)auxData);
    else
        result = 0;
    return result;
}
