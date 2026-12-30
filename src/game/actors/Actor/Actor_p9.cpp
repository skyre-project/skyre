// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 9: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/PlayerCharacter.h"
#include "types/BSHandleRefObject.h"
#include "types/CombatAimController.h"
#include "types/CombatArea.h"
#include "types/ShadowSceneNode.h"
#include "types/BGSStoryTeller.h"
#include "types/ExtraTimeLeft.h"
#include "types/Actor.h"
#include "types/BSExtraData.h"
#include "types/ExtraCachedScale.h"
#include "types/ExtraScale.h"
#include "types/ExtraPackageData.h"
#include "types/CustomActorPackageData.h"
#include "types/TESForm.h"
#include "types/TESNPC.h"
#include "types/TESBoundObject.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESObjectWEAP.h"
#include "types/NiObjectNET.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
#include "types/BGSEntryPointFunctionData.h"
#include "types/ExtraFollower.h"
#include "types/NiNode.h"
#include "types/Struct_14043d490.h"
#include "types/BGSHeadPart.h"
#include "types/MovementWeightedPoseTrack.h"
#include "types/AIProcess.h"
#include "types/NiRefObject.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include "types/Struct_14014b780.h"
#include "types/Struct_140560f80.h"
#include "flag_bit_getter.h"
#include "types/CombatMeleeAimController.h"
#include "types/ValueModifierEffect.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1405baa30.h"
#include "types/MagicItem.h"
#include "types/PlayerCamera.h"
#include "types/TESRace.h"
#include "types/BGSBodyPartData.h"
#include "types/BGSKeyword.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/TESObjectCELL.h"
#include "types/AlchemyItem.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/BGSPickupPutdownSounds.h"
#include "types/TESTopicInfo.h"
#include "types/ActorPackageData.h"
#include "types/PackageProcedureNodeState.h"
#include "types/TESPackage.h"
#include "types/TESTopic.h"
#include <math.h>
#include "types/TESWorldSpace.h"
#include "types/FixedStrings.h"
#include "types/ActorMover.h"
#include "types/MovementControllerNPC.h"
#include "global_names.h"  // global names
#include "types/ActorValueOwner.h"
#include "types/InventoryChanges.h"
#include "types/TESActorBase.h"
#include "array_element.h"
namespace {
// Struct_Actor_p9_subRec: the fields this code uses; src: SHAPE (class not known)
struct Struct_Actor_p9_subRec {
    unsigned char _pad_0[0x24];
    unsigned int unk24;  // 24
};
}

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140672a70_defaultObjs: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140672a70_defaultObjs {
    unsigned char _pad_0[0xC31];
    signed char isInitialized;  // C31  src: GUESS (low)
};
}
extern "C" long long* BaseExtraList_GetExtraByType(long long self, unsigned long long typeId);  // 14017e840
extern "C" float DAT_1417e2820;
namespace {
// Struct_1401649e0_extraData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401649e0_extraData {
    unsigned char _pad_0[0x14];
    float speedMultiplier;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401649e0_extraData) == 0x18, "Struct_1401649e0_extraData layout");
}
namespace {
// Struct_1401e0de0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e0de0_entry {
    unsigned char _pad_0[0x8];
    void* item;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e0de0_entry) == 0x10, "Struct_1401e0de0_entry layout");
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" float TESActorBase_GetDesirability(TESNPC*, TESBoundObject*);  // 1403aff20
extern "C" char DAT_1420df648[];
extern "C" char DAT_1420dba80[];
extern "C" void ExtraDataList_GetInteraction(void*, long long*);  // 140173aa0
extern "C" void* ExtraDataList_GetExtraAliasInstanceArray(void* q);  // 1401728d0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" __int64 TESObjectREFRSync_REFRSyncController_Add(__int64, __int64, __int64, __int64, void*, bool);  // 140305550
extern "C" char DAT_1420cefc0[];
extern "C" int DAT_14209a1f0;
namespace {
// Struct_1403a7de0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a7de0_self {
    unsigned char _pad_0[0xB5];
    unsigned char unkB5[0x1];           // B5  src: SHAPE (embedded object: address only)
    unsigned char unkB6[0x1];           // B6  src: SHAPE (embedded object: address only)
    unsigned char unkB7[0x1];           // B7  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a7de0_self) == 0xB8, "Struct_1403a7de0_self layout");
}
extern "C" int BGSScene_GetReferencesSceneID(void* self, TESObjectREFR* p);  // 1403a9f60
extern "C" void BGSScene_ProcessActions_a9420(void* self);  // 1403a9420
extern "C" void BGSScene_SetSceneActive(void* self, int a);  // 1403a8060
struct Obj;
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" float crt_powf(float, float);  // 1415a98ca
extern "C" void* DAT_1431df300;
extern "C" char DAT_14209eb58[];
extern "C" char DAT_1420a1180[];
extern "C" char DAT_1420a1168[];
extern "C" char DAT_14209ef30[];
extern "C" char DAT_14209efc0[];
extern "C" char DAT_14209eb70[];
extern "C" char DAT_14209ed98[];
extern "C" char DAT_14209edc8[];
extern "C" char DAT_14209ebd0[];
extern "C" char DAT_14209eca8[];
extern "C" char DAT_14209ec30[];
extern "C" char DAT_14209ec18[];
extern "C" char DAT_14209ec00[];
extern "C" char DAT_14209ecc0[];
extern "C" char DAT_141b5bf14[];
extern "C" char DAT_141b5bdd0[];
extern "C" char DAT_141b5be28[];
namespace {
__forceinline float fmax0(float x) { return x > 0.0f ? x : 0.0f; }
}
namespace {
// Struct_14041d570_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041d570_entry {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_14041d570_entry) == 0x8, "Struct_14041d570_entry layout");
}
namespace {
// Struct_14041d570_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14041d570_list {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14041d570_list) == 0x28, "Struct_14041d570_list layout");
}
namespace {
// Struct_14041d570_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14041d570_rec {
    void* unk00;                        // 00
    float unk08;                        // 08
    unsigned int unk0C;                 // 0C
    float unk10;                        // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14041d570_rec) == 0x18, "Struct_14041d570_rec layout");
}
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510
extern "C" void* ExtraDataList_GetFollowerExtra(void* p);  // 140162d00
extern "C" void BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* sz, void* alloc, unsigned n, unsigned esz);  // 140ce09f0
extern "C" char BSScrapArrayAllocator_Reallocate(void* arr, unsigned n, unsigned cur, unsigned a, unsigned b, unsigned esz);  // 140ce10a0
extern "C" char BSScrapArrayAllocator_Allocate(void* arr, unsigned n, unsigned esz);  // 140ce1010
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" float Actor_GetBoundRadius(void* o);  // 140685900
extern "C" void sub_14041e000(void* arr, void* cmp, unsigned lo, unsigned hi);
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" float DAT_1420a0dc0;

extern "C" char DAT_1420aa400[];
extern "C" char DAT_1420aa3e8[];
extern "C" char DAT_1420aa418[];
extern "C" char DAT_1420aa448[];
struct ShadowSceneNode;
extern "C" void TESNPC_ApplyAllCustomizationMorphs_c03e0(char* a, char* b, char* c);  // 1403c03e0
extern "C" void TESNPC_ApplyWeightFaceMorph(char* a, char* b);  // 1403c0190
extern "C" void BSFaceGenManager_PrepareHeadPart(void* mgr, char* a, BGSHeadPart* b, char* c, char d);  // 140432ca0
extern "C" void BSFaceGenManager_PrepareHeadPartForShaders(void* mgr, char* a, char* b, char* c);  // 140433120
extern "C" void BSFaceGenNiNode_FixSkinInstances_39830(char* a, unsigned long long b, unsigned long long c, bool d);  // 140439830
extern "C" void TESNPC_AddHeadPart(Struct_14043d490* self, BGSHeadPart* key, bool a, int b);  // 1403bf7f0
extern "C" unsigned char TESNPC_HasOverlays(char* self);  // 1403c8c00
extern "C" long long TESNPC_GetBaseOverlays(long long key);  // 1403c8d00
extern "C" unsigned TESNPC_GetNumBaseOverlays(long long key);  // 1403c8d90
extern "C" unsigned long long sub_14043d930(void** self, char* flag);
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" void BSShaderProperty_SetFadeNodeRecurse(void* p1, unsigned long long p2);  // 1414e7f80
extern "C" void* DAT_14219e5e0;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char DAT_1420b0748;
extern "C" char DAT_1420b0760;
extern "C" float AnimationSystemUtils_GetAnimationEndTime(MovementWeightedPoseTrack*);  // 140548290
extern "C" unsigned char AnimationSystemUtils_GetAnimationDataAtTime(MovementWeightedPoseTrack*, float, float*, float*);  // 140547cf0
extern "C" void NiQuaternion_ToRotation(float*, float*);  // 1402fbdf0
extern "C" void NiMatrix3_ToEulerAnglesZXY(float*, float*, float*, float*);  // 140edf800
extern "C" float* NiMatrix3_TransposeTimes(float*, float*, float*);  // 140edebf0
namespace {
struct M9 {
    float f[9];
};
}
extern "C" float DAT_1418e992c;
extern "C" float DAT_1418e9934;
extern "C" float DAT_1418e9938;
namespace {
// Struct_1405606e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405606e0_self {
    unsigned char _pad_0[0x41];
    unsigned char unk41;  // 41
    unsigned char _pad_42[0x1];
    unsigned char unk43;  // 43
};
static_assert(sizeof(Struct_1405606e0_self) == 0x44, "Struct_1405606e0_self layout");
}
extern "C" unsigned char DAT_1420b3ef8;
extern "C" unsigned char Actor_IsInDialoguewithPlayer(Actor* self);  // 140672e00
extern "C" bool Actor_IsKnockedDown(char* a);  // 140687a20
extern "C" unsigned char AIProcess_DoesFadeProhibitAction(const AIProcess* a);  // 1406fe020
namespace {
struct RefRel {
    char* p;
    ~RefRel() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_p*)p)->unk28[0], -1);
            if (((old - 1) & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefRel_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
namespace {
// Struct_140560bf0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140560bf0_self {
    unsigned char _pad_0[0xD8];
    char* unkD8;  // D8
};
static_assert(sizeof(Struct_140560bf0_self) == 0xE0, "Struct_140560bf0_self layout");
}
extern "C" void CombatController_StartBehaviorController(Actor* self);  // 140563850
extern "C" void TaskQueueInterface_QueueActorSetPosition(void* a, char* obj, float* v, float f, unsigned char c);  // 140668bd0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void sub_14081fab0(char* a, char* b, char* c, char* d);
extern "C" void EmptyFunction_55b80();  // 140855b80
extern "C" void CombatBehaviorController_Abort(void** self);  // 14086de50
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" float DAT_1420a1720;
extern "C" void* DAT_143242650;
namespace {
struct RefPair {
    unsigned int handle;
    char* ptr;
};

struct RefGuard {
    char* p;
    char* p2;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}
struct Opaque_140560e30_listData;
extern "C" void CombatController_SetInactive(Actor*, int);  // 140562740
extern "C" void sub_140856160(void*, void*, float);
extern "C" void sub_14081aef0(void*, void*, Actor*);
extern "C" void CombatState_TargetChanged(void*);  // 1408564d0
extern "C" void* CombatManager_SplitPlayerCombatGroup(void*, void*);  // 140854300
extern "C" void CombatGroup_AddTarget(void*, void*);  // 140818870
extern "C" void** DAT_143230778;
extern "C" void* DAT_143254a78;
namespace {
// Struct_140561b10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140561b10_self {
    unsigned char _pad_0[0x43];
    unsigned char hasPendingUpdate[0x5];  // 43  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140561b10_self) == 0x48, "Struct_140561b10_self layout");
}
namespace {
// Struct_140561b10_unkF8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140561b10_unkF8 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140561b10_unkF8) == 0x28, "Struct_140561b10_unkF8 layout");
}
namespace {
// Struct_140561b10_curRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140561b10_curRec {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140561b10_curRec) == 0x100, "Struct_140561b10_curRec layout");
}
// Opaque_140561b10_listData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140561b10_listData;
// Opaque_140561b10_subRec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140561b10_subRec;
extern "C" void CombatController_UpdateCurrentCombatStyle(void*);  // 140561a40
namespace {
// Struct_140562bb0_secondObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140562bb0_secondObj {
    unsigned char _pad_0[0x54];
    unsigned char position[0x4];  // 54  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140562bb0_secondObj) == 0x58, "Struct_140562bb0_secondObj layout");
}
namespace {
// Struct_140562bb0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140562bb0_self {
    unsigned char _pad_0[0x70];
    char* aimController;  // 70  src: GUESS (medium)
    unsigned char _pad_78[0x60];
    char* target;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_140562bb0_self) == 0xE0, "Struct_140562bb0_self layout");
}
namespace {
struct Handle_140562bb0 {
    int cnt;
    char* obj;
};

__forceinline void RelRef(char* o) {
    if ((_InterlockedDecrement((volatile long*)&((TESObjectREFR*)o)->_refCount) & 0x3ff) == 0)
        ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)o)))->DeleteThis();
}

struct RefGuard_140562bb0 {
    char* p;
    ~RefGuard_140562bb0() {
        if (p) RelRef(p);
    }
};
}
namespace {
// Struct_140562d30_attached: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140562d30_attached {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140562d30_attached) == 0x8, "Struct_140562d30_attached layout");
}
namespace {
// Struct_140563770_heldD8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140563770_heldD8 {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140563770_heldD8) == 0x28, "Struct_140563770_heldD8 layout");
}
namespace {
// Struct_140563770_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140563770_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140563770_unk20) == 0x10, "Struct_140563770_unk20 layout");
}
namespace {
// Struct_140563770_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140563770_self {
    unsigned char _pad_0[0xD8];
    Struct_140563770_heldD8* heldTarget;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_140563770_self) == 0xE0, "Struct_140563770_self layout");
}
namespace {
// Struct_140563770_heldD0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140563770_heldD0 {
    unsigned char _pad_0[0x20];
    Struct_140563770_unk20* unk20;      // 20
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140563770_heldD0) == 0x30, "Struct_140563770_heldD0 layout");
}
namespace {
// Struct_140566970_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140566970_record {
    unsigned int shapeType;                 // 00  src: GUESS (medium)
    float posX;                        // 04  src: GUESS (low)
    float posY;                        // 08  src: GUESS (low)
    float offZ;                        // 0C  src: GUESS (low)
    float dirY;                        // 10  src: GUESS (low)
    float dirX;                        // 14  src: GUESS (low)
    float dirZ;                        // 18  src: GUESS (low)
    float dirLengthSq;                        // 1C  src: GUESS (medium)
    float halfH;                        // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140566970_record) == 0x28, "Struct_140566970_record layout");
}
namespace {
// Struct_140566970_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140566970_node {
    unsigned char _pad_0[0x54];
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
};
static_assert(sizeof(Struct_140566970_node) == 0x60, "Struct_140566970_node layout");
}
extern "C" float Actor_GetHeight(void** self);  // 140685a30
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" float Actor_GetAngleX(char* a);  // 140692ea0
extern "C" float crt_sinf(float x);  // 1415a98ee
extern "C" unsigned int DAT_1432049a4;
namespace {
// Struct_140566b20_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140566b20_out {
    unsigned int headerWord;                 // 00  src: GUESS (low)
    float posX;                        // 04  src: GUESS (low)
    float posY;                        // 08  src: GUESS (low)
    float resultZ;                        // 0C  src: GUESS (low)
    float vecX;                        // 10  src: GUESS (low)
    float vecY;                        // 14  src: GUESS (low)
    float vecZ;                        // 18  src: GUESS (low)
    float vecLengthSq;                        // 1C  src: GUESS (medium)
    float halfExtent;                        // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140566b20_out) == 0x28, "Struct_140566b20_out layout");
}
namespace {
// Struct_140566ce0_desc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140566ce0_desc {
    int tagLo;                          // 00  src: GUESS (low)
    int tagHi;                          // 04  src: GUESS (low)
    float posX;                        // 08  src: GUESS (low)
    float posY;                        // 0C  src: GUESS (low)
    float posZ;                        // 10  src: GUESS (low)
    float segX;                        // 14  src: GUESS (low)
    float segY;                        // 18  src: GUESS (low)
    float segZ;                        // 1C  src: GUESS (low)
    float segLengthSq;                        // 20  src: GUESS (medium)
    float capsuleRadius;                        // 24  src: GUESS (low)
    float pointX;                        // 28  src: GUESS (low)
    float pointY;                        // 2C  src: GUESS (low)
    float pointZ;                        // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140566ce0_desc) == 0x38, "Struct_140566ce0_desc layout");
}
extern "C" int DAT_1432049b4;
extern "C" void* vtbl_141840138[];
extern "C" void* vtbl_1418f9150[];
extern "C" void MagicTarget_VisitEffects(void* self, void* visitor);  // 1405d2ed0
extern "C" float* sub_1406c55e0(Actor* self, unsigned int avIndex);
namespace {
struct ForEachActiveEffectVisitor {
    void** vftable;
    __forceinline ~ForEachActiveEffectVisitor() {
        vftable = vtbl_141840138;
    }
};
struct CountActorValueEffects : ForEachActiveEffectVisitor {
    int avIndex;
    bool hasEffect;
    __forceinline CountActorValueEffects(int idx) {
        vftable = vtbl_1418f9150;
        avIndex = idx;
        hasEffect = false;
    }
};
}
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14219e520;
extern "C" char DAT_14219df30[];
extern "C" char DAT_14219df60[];
extern "C" void AtExit_FixedStrings(void);  // 14173cf60
extern "C" void* FixedStrings_ctor(char* a);  // 140224be0
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" NiNode* BSUtilities_GetObjectByName(NiAVObject* root, char** name, bool fallback);  // 140fddac0
namespace {
// Struct_1405e5380_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e5380_unk10 {
    unsigned char _pad_0[0xC0];
    int archetype;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e5380_unk10) == 0xC4, "Struct_1405e5380_unk10 layout");
}
// Opaque_1405e5380_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e5380_result;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1418fc6d0[];
extern "C" char DAT_1418fc7e8[];
extern "C" char DAT_1418fc5b8[];
extern "C" char DAT_1418fca18[];
extern "C" char DAT_1418fcb30[];
extern "C" char DAT_1418fc900[];
namespace {
// Saves a thread-local tag slot, sets it to 0x5F for the call, restores it on exit.
struct TagScope_1405e5380 {
    int* p;
    int old;
    TagScope_1405e5380(int* q) : p(q), old(*q) { *q = 0x5F; }
    ~TagScope_1405e5380() { *p = old; }
};
}
namespace {
// Struct_1405f0a10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f0a10_self {
    unsigned char _pad_0[0x6C];
    unsigned int lastSpeaker;  // 6C  src: GUESS (low) (field of MenuTopicManager)
};
static_assert(sizeof(Struct_1405f0a10_self) == 0x70, "Struct_1405f0a10_self layout");
}
extern "C" unsigned DAT_14219e55c;
struct PlayerCharacter;
// Opaque_14066fe00_refA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14066fe00_refA;
// Opaque_14066fe00_refB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14066fe00_refB;
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(char* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(char* a);  // 1406eb4b0
extern "C" void AIProcess_MiddleHigh_Forward(char* a);  // 140728500
extern "C" void SendHUDMessage_PopHUDMode(char* a);  // 1409350a0
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" char DAT_14191c180[];
extern "C" char* DAT_1431e0180;
extern "C" char* DAT_1431e0178;
extern "C" char* TESRace_GetBodyPartData(void* p);  // 1403e6250
namespace {
// Struct_140671dc0_actionData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140671dc0_actionData {
    long long unk00;                    // 00
    char changesMotion;                         // 08  src: GUESS (low)
    char unk09;                         // 09
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140671dc0_actionData) == 0x10, "Struct_140671dc0_actionData layout");
}
namespace {
// Struct_140671dc0_defaults: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140671dc0_defaults {
    unsigned char _pad_0[0x390];
    void* ownerObj;  // 390  src: GUESS (low)
    unsigned char _pad_398[0x896];
    char hasKeyword;  // C2E  src: GUESS (medium)
    unsigned char _pad_C2F[0x1];
};
static_assert(sizeof(Struct_140671dc0_defaults) == 0xC30, "Struct_140671dc0_defaults layout");
}
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" void ActionInput_dtor_f3900(void* self);  // 1401f3900
extern "C" void ActionOutput_ctor(void* self);  // 14023fea0
extern "C" void TESActionData_Process(void* a);  // 14078db80
extern "C" void IAnimationGraphManagerHolder_ChangeRagdollMotion(IAnimationGraphManagerHolder* self, void* p);  // 1406b7b30
extern "C" void sub_1406b8080(IAnimationGraphManagerHolder* self, void* p);
extern "C" void ActionInput_ctor(void* self, int kind, Actor* a, void* b, long long c);  // 1401f3a20
extern "C" char DAT_1418058f8[];
extern "C" char DAT_1418058c0[];
namespace {
struct ActionObj {
    void* head[5];
    char v9[8];
    char v10[0x28];
    int v11;
    ~ActionObj() { ActionInput_dtor_f3900(this); }
};
}
extern "C" char ActorState_DoGetMoveModeBits(void*, int);  // 1406e1530
extern "C" char* AIProcess_GetLocationOffsetByWaterLevel(AIProcess*, TESObjectREFR*);  // 1406f6420
extern "C" float DAT_1417f4248;
namespace {
// Struct_140672a70_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140672a70_form {
    unsigned char _pad_0[0x150];
    void* unk150;  // 150
};
static_assert(sizeof(Struct_140672a70_form) == 0x158, "Struct_140672a70_form layout");
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" char DAT_1420dbc30[];
extern "C" unsigned char AIProcess_QTalkingtoPC(void*);  // 1406f5180
extern "C" long long AIProcess_ProcessGreet_e9d90(long long param_1, long long* param_2, long long param_3, long long param_4, char param_5);  // 1406e9d90
extern "C" void AIProcess_SetGreetingTimer(char* a, float b);  // 1406f6fc0
extern "C" float DAT_1420a0010;
extern "C" char DAT_1420b6868;
typedef long long (*Call8Fn)(long long, long long, long long, long long, char, char, char, char);
struct BGSStoryTeller;
// Opaque_1406735d0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406735d0_target;
extern "C" CustomActorPackageData* ExtraDataList_GetActorPackageData(void* a);  // 14016db10
extern "C" void* AIProcess_GetActorPackage(AIProcess* a);  // 1407220d0
extern "C" long long BGSTopicSubtypeUnion_GetTopicInfo(void* p, Actor* a1, void* g, unsigned char* d);  // 1403ae570
extern "C" long long TESPackage_GetDialogueTopic(const TESPackage* a);  // 140497680
extern "C" BGSStoryTeller* DAT_1421a36e8;
namespace {
// Struct_140673880_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140673880_objectReference {
    unsigned char _pad_0[0x3A];
    unsigned char baseFlags[0x6];  // 3A  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140673880_objectReference) == 0x40, "Struct_140673880_objectReference layout");
}
extern "C" char DAT_1420b6a18;
extern "C" bool TESWorldSpace_QHasMaxHeightData(TESWorldSpace* a);  // 1403121b0
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
namespace {
// Struct_140673d40_threadBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140673d40_threadBase {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140673d40_threadBase) == 0x2A10, "Struct_140673d40_threadBase layout");
}
extern "C" char ActorMover_IsPathValid(ActorMover* self);  // 140791db0
extern "C" void BSFixedString_Release_On_98280(void);  // 141798280
extern "C" char DAT_143243270[];
extern "C" int DAT_143243278;
namespace {
// Struct_140673ea0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140673ea0_entry {
    unsigned char _pad_0[0x10];
    unsigned char hasNoRumors[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140673ea0_entry) == 0x18, "Struct_140673ea0_entry layout");
}
namespace {
// Struct_140673ea0_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140673ea0_objectReference {
    unsigned char _pad_0[0x38];
    unsigned int actorBaseFlags;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140673ea0_objectReference) == 0x3C, "Struct_140673ea0_objectReference layout");
}
namespace {
struct UnlockGuard {
    unsigned* p;
    ~UnlockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" void** BaseExtraList_GetComponentByTypeId(char* self, int id);  // 1401571c0
namespace {
// Struct_140673f30_objBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140673f30_objBase {
    unsigned char _pad_0[0x38];
    unsigned int actorBaseFlags;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140673f30_objBase) == 0x3C, "Struct_140673f30_objBase layout");
}
extern "C" long long ExtraDataList_GetLevCreaOriginalBase(long long);  // 140169670
extern "C" unsigned char ExtraDataList_IsEssentialFromAlias(long long);  // 140172ec0
extern "C" unsigned char ExtraDataList_IsProtectedFromAlias(long long);  // 140172ef0
extern "C" unsigned short ActorState_DoGetMoveMode(char* a);  // 1406e14f0
struct TESActorBaseData;
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" int InventoryChanges_GetGoldAmount(InventoryChanges* self);  // 140239b70
extern "C" unsigned short TESActorBaseData_func(TESActorBaseData* self);  // 1401dd3b0
extern "C" char DAT_14209f6b0[];
extern "C" char DAT_14209f650[];
extern "C" char DAT_14209f698[];
extern "C" char DAT_14209f680[];
extern "C" char DAT_14209f668[];
typedef float (*GetAVFn)(void*, int);

// sub_1401649b0  name: Actor::GetExtraMultiplier  // src: GUESS (confidence: low) (looks up extra-data type 0xb0, returns its float payload at +0x10, else 1.0f default)
// sub_1401649b0 -- float getter: extra-data type 0xb0 payload at +0x10, default 1.0 if absent.
float Actor::GetExtraMultiplier() {
    SKD_FN(1401649b0);
    ExtraCachedScale* extraData = (ExtraCachedScale*)((BSExtraData * (*)(void* self, int type)) BaseExtraList_GetExtraByType)(this, 0xb0);  // src: GUESS (medium) extra-data entry for type 0xb0
    if (extraData != 0) return extraData->refScale;
    return 1.0f;  // neutral multiplier when the extra entry is absent
}

// sub_1401649e0  name: Actor::GetSpeedMultiplier  // src: GUESS (confidence: low) (reads float from extra-data type 0xb0, defaults to 1.0 when absent)
// sub_1401649e0 -- float getter: extra-data type 0xb0 payload at +0x14, default 1.0 if absent.
float Actor::GetSpeedMultiplier() {
    SKD_FN(1401649e0);
    Struct_1401649e0_extraData* extraData = (Struct_1401649e0_extraData*)((char* (*)(void* self, int type))BaseExtraList_GetExtraByType)(this, 0xb0);  // src: GUESS (medium) extra-data entry for type 0xb0
    if (extraData != 0) return extraData->speedMultiplier;
    return 1.0f;  // default when the extra data is absent
}

// sub_1401e0de0  name: Actor::FindBestWeapon  // src: GUESS (confidence: medium) (scans a counted array, RTTI-casts each entry to TESObjectWEAP, keeps the highest-scoring match)
// sub_1401e0de0: scan a container for the highest-scoring TESObjectWEAP (returns best object or null)
TESBoundObject* Actor::FindBestWeapon(TESNPC* query /* src: GUESS (low) */) {
    SKD_FN(1401e0de0);
    TESForm* container /* src: GUESS (medium) */ = this;
    unsigned negMaxBits = 0xFF7FFFFF;  // src: GUESS (high) bit pattern of -FLT_MAX, the initial "worst" score
    float best = *(float*)&negMaxBits;  // src: GUESS (medium) running best score
    unsigned idx = 0;  // src: GUESS (high) loop index over the container array
    TESBoundObject* result = 0;  // best candidate found so far  // src: GUESS (medium) returned best weapon
    for (; idx < container->formFlags; ++idx) {
        Struct_1401e0de0_entry* entry = (Struct_1401e0de0_entry*)((char**)container->sourceFiles.array)[idx];  // src: GUESS (medium) array element
        if (entry) {
            TESObjectWEAP* candidate = (TESObjectWEAP*)RTDynamicCast_a97da(entry->item, 0, TESBoundObject_TypeDescriptor, TESObjectWEAP_TypeDescriptor, 0);  // src: GUESS (medium) RTTI cast to weapon type
            TESBoundObject* weapon = candidate;  // src: GUESS (medium) same object, kept for result
            if (candidate) {
                float score = TESActorBase_GetDesirability(query, candidate);  // src: GUESS (medium) score of candidate against query
                if (score > best) {
                    best = score;
                    result = weapon;
                }
            }
        }
    }
    return result;
}

// sub_1402e6a40  name: TESObjectREFR::HasAlias  // src: FO4_PDB (TESObjectREFR::HasAlias, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.71; callees same 0, other 0)
// sub_1402e6a40 -- q = p + 0x70; if (q && sub_1401728d0(q)) return true; return false.
bool Actor::RelayTargetAccepts() {
    SKD_FN(1402e6a40);
    char* sub70 = (char*)&this->extraList;  // src: GUESS (low) -- sub-object at +0x70 (Actor::extraList, 0x18 bytes)
    if (sub70) {
        if (ExtraDataList_GetExtraAliasInstanceArray(sub70))
            return true;
    }
    return false;
}

// sub_140304cf0  name: TESObjectREFRSync::Add  // src: GUESS (confidence: medium) (adds sync controllers from a target reference to both 3D models of a reference; next to the other Add)
// sub_140304cf0: resolve two handles via vtable queries, compare/release a refcounted object, return a char status.
int Actor::Add(int* handle /* src: GUESS (medium) */, s64 altHandle /* src: GUESS (low) */) {
    SKD_FN(140304cf0);
    __int64 handleOut[2];  // src: GUESS (medium)
    int targetHandleBuf;  // src: GUESS (low)
    int selfHandleBuf;  // src: GUESS (low)
    int targetHandleBuf2;  // src: GUESS (low)
    int selfHandleBuf2;  // src: GUESS (low)
    NiAVObject* extra = 0;  // src: GUESS (low)
    __int64 status;  // src: GUESS (low)
    __int64 extraSource;  // src: GUESS (low)
    TESObjectREFR* target;  // src: GUESS (medium)
    NiAVObject* node3D;  // src: GUESS (medium) [retyped node3D -> NiObjectNET: GUESS (confidence: medium), read off the code]
    __int64 node3DFirstPerson;  // src: GUESS (medium)
    unsigned* targetHandle;  // src: GUESS (medium)
    unsigned* selfHandle;  // src: GUESS (medium)
    unsigned* targetHandle2;  // src: GUESS (medium)
    unsigned* selfHandle2;  // src: GUESS (medium)
    bool matched;  // src: GUESS (medium)
    char useDefault;  // src: GUESS (medium)

    handleOut[1] = 0xFFFFFFFFFFFFFFFEull;
    handleOut[0] = 0;
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)handle, (char**)handleOut);
    status = 0;
    target = (TESObjectREFR*)handleOut[0];
    extraSource = altHandle;
    if (altHandle || (target && (status = (__int64)target->Get3D2(), (extraSource = status) != 0))) {
        extra = (NiAVObject*)(*(__int64 (**)(__int64))(*(__int64*)extraSource + 0x18))(extraSource);
    }
    useDefault = (altHandle == 0);
    if (target) {
        if (this) {
            node3D = ((TESObjectREFR*)this)->Get3D1(false);
            if (node3D) {
                targetHandle = target->GetHandle((unsigned*)&targetHandleBuf);
                selfHandle = this->GetHandle((unsigned*)&selfHandleBuf);
                matched = TESObjectREFRSync_REFRSyncController_Add((__int64)selfHandle, (__int64)node3D, (__int64)targetHandle, (__int64)extra, NiTransform_IDENTITY, useDefault) != 0;
                node3DFirstPerson = (__int64)((TESObjectREFR*)this)->Get3D1(true);
                status = node3DFirstPerson;
                if (node3DFirstPerson) {
                    if (node3DFirstPerson != (__int64)node3D && matched) {
                        targetHandle2 = target->GetHandle((unsigned*)&targetHandleBuf2);
                        selfHandle2 = this->GetHandle((unsigned*)&selfHandleBuf2);
                        status = TESObjectREFRSync_REFRSyncController_Add((__int64)selfHandle2, node3DFirstPerson, (__int64)targetHandle2, (__int64)extra, NiTransform_IDENTITY, useDefault);
                    }
                }
            }
        }
    }
    if (target) {
        long r = _InterlockedDecrement((volatile long*)&target->_refCount);
        status = r;
        if ((r & 0x3ff) == 0) {
            status = ((long long (*)(long long))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*target))->DeleteThis)((long long)&static_cast<BSHandleRefObject&>(*target));
        }
    }
    return (char)status;
}

// sub_14038d330  name: BGSEntryPointPerkEntry::AddValue  // src: COMMUNITY (CrashLogger; the code agrees: adds entry point data float to the value)
void Actor::AddValue_8d330(int skipCheck /* src: GUESS (medium) */, unsigned char count /* src: GUESS (medium) */, float** values /* src: GUESS (medium) */, float* scale /* src: GUESS (medium) */) {
    SKD_FN(14038d330);
    unsigned index;  // src: GUESS (medium)
    float** cursor;  // src: GUESS (medium)
    // Only proceeds when the global matches the requested count.
    if (!skipCheck && (unsigned)BGSEntryPointFunction_EntryPointFunctionTypeArgumentCount == (unsigned)count) {
        index = 0;
        if (count) {
            cursor = values;
            // Walk the null-terminated pointer list, up to count entries.
            while (*cursor) {
                ++index;
                ++cursor;
                if (index >= (unsigned)count) goto L7;
            }
        } else {
        L7:
            // Optional virtual check on scale before applying the offset.
            if (!scale || ((BGSEntryPointFunctionData*)scale)->GetType() == 1)  // class: GUESS (confidence: medium) (read, not recorded)
                **values = scale[2] + **values;
        }
    }
}

// sub_14038d3a0  name: BGSEntryPointPerkEntry::MultiplyValue  // src: COMMUNITY (CrashLogger; the code agrees: multiplies the value by entry point data float)
// sub_14038d3a0: if a2==0 and DAT==a3, scan a4[] up to a3 entries (bail on null), then scale **a4 by a5[2] when a5 is null or a5->vfn8()==1.
void Actor::MultiplyValue_8d3a0(int flag /* src: GUESS (low) */, unsigned char count /* src: GUESS (medium) */, float** entries /* src: GUESS (medium) */, float* scale /* src: GUESS (low) */) {
    SKD_FN(14038d3a0);
    if (!flag && BGSEntryPointFunction_EntryPointFunctionTypeArgumentCount == count) {
        unsigned int scanned = 0;  // src: GUESS (medium)
        if (count) {
            float** cursor = entries;  // src: GUESS (medium)
            while (*cursor) {
                ++scanned;
                ++cursor;
                if (scanned >= count)
                    goto LABEL_7;
            }
            return;
        }
    LABEL_7:
        // Scale only when there is no gate object, or its vfn8 reports 1.
        if (!scale || (unsigned int)((BGSEntryPointFunctionData*)scale)->GetType() == 1)
            **entries = scale[2] * **entries;
    }
}

// sub_14041d230  name: Actor::CalculateWeaponDamageBonus  // src: GUESS (confidence: low) (calls entry point 0x39 with a mutable value, then applies level and threshold falloff and clamps to )
// Computes a clamped integer result from actor/weapon stats and a power-curve falloff (sub_14041d230).
// body: MUDCRAB (skyrim_shared/actors/FreeFunction_41d230.cpp)
int Actor::CalculateWeaponDamageBonus(Actor* ctx /* src: GUESS (low) */, float baseValue /* src: GUESS (low) */, int scaleFlag /* src: GUESS (low) */, float threshold /* src: GUESS (low) */, int pct /* src: GUESS (low) */, int mult /* src: GUESS (low) */, char skipFalloff /* src: GUESS (low) */, int unk9 /* src: GUESS (low) */, int unk10 /* src: GUESS (low) */, int level /* src: GUESS (low) */, int count /* src: GUESS (low) */, char isHeavy /* src: GUESS (low) */) {
    SKD_FN(14041d230);
    const float baseAdd = *(float*)fSneakBaseValue;  // src: GUESS (low)
    if (this && ((void*)this) == TESObjectREFR_pPlayerRefr)
        baseValue = *(float*)fPlayerDetectionSneakMult * baseValue + *(float*)fPlayerDetectionSneakBase;
    BGSEntryPoint_HandleEntryPoint(0x39, (Obj*)this, (void*)ctx, &baseValue);
    const float curveBase = level >= *(int*)iSoundLevelVeryLoud ? *(float*)fDetectEventSneakDistanceVeryLoud : *(float*)fSneakMaxDistance;  // src: GUESS (low)
    const float curve = isHeavy ? *(float*)fSneakExteriorDistanceMult * curveBase : curveBase;  // src: GUESS (low)
    const float falloff = crt_powf(fmax0((curve - threshold) / curve), *(float*)fSneakDistanceAttenuationExponent);  // src: GUESS (low)
    float falloffScaled = falloff;  // src: GUESS (low)
    if (scaleFlag <= 0)
        falloffScaled *= *(float*)fSneakSoundLosMult;
    const float action = (float)((int)*(float*)fSneakActionMult * level);  // src: GUESS (low)
    const float levelTerm = fmax0(action * (*(float*)fSneakSoundsMult * falloffScaled));  // src: GUESS (low)
    const float scaleA = isHeavy ? *(float*)fSneakLightExteriorMult : *(float*)fSneakLightMult;  // src: GUESS (low)
    const float light = (float)mult * scaleA + *(float*)fDetectionSneakLightMod;  // src: GUESS (low)
    const float pctTerm = skipFalloff ? 0.0f : (100.0f - (float)pct) / 100.0f;  // src: GUESS (low)
    const float sight = fmax0((float)count * falloff * light * pctTerm);  // src: GUESS (low)
    const float total = sight + (levelTerm + baseAdd);  // src: GUESS (low)
    if (total < 1.0f && total > 0.0f) {
        return 1;
    }
    return (int)total;
}

// sub_140420900  name: Actor::ComputeClampedActorValueCurve  // src: GUESS (confidence: low) (clamps x to a range, applies linear curve, scales by vtable call with actor value 0x1e, floors at ze)
float Actor::ComputeClampedActorValueCurve(float x /* src: GUESS (medium) */) {
    SKD_FN(140420900);
    float upper = *(float*)fMoveWeightMax;  // src: GUESS (medium)
    float lower = *(float*)fMoveWeightMin;  // src: GUESS (medium)
    float clamped = upper < x ? upper : x;  // src: GUESS (medium)
    float ratio = (clamped + lower) / (upper - lower);  // src: GUESS (medium)
    float curve = (*(float*)kFloat_1_copy10 - ratio * *(float*)fMoveEncumEffect) * *(float*)fMoveCharWalkBase;  // src: GUESS (medium)
    // vfunc slot 1 (offset 8) returns a percentage-like value for actor 0x1e
    float scale = ((float (*)(void*, int))(*(Actor_vtbl**)this)->InitializeDataComponent)(this, 0x1e) * *(float*)kFloat_0p01_copy3;  // src: GUESS (low)
    if (scale > 0.0f)
        curve = curve * scale;
    float result = curve > 0.0f ? curve : 0.0f;  // src: GUESS (medium)
    return result;
}

// sub_1405606e0  name: CombatController::CheckShouldUpdate  // src: LE_MAP (?CheckShouldUpdate@CombatController@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1405606e0: validity predicate over a1's cached object; releases a temp ref on exit.
unsigned char Actor::IsValidForAIProcessing() {
    SKD_FN(1405606e0);
    unsigned char valid = 1;  // src: GUESS (medium) (result flag returned to caller)
    char* heldRef = 0;  // src: GUESS (medium) (temp ref released by RefRel on exit)
    Actor* obj;  // src: GUESS (medium) (object whose state is checked)
    unsigned refCount;  // src: GUESS (medium) (handle value or 0)
    // splitlocal_fix: retail stack record rsp+0x28..0x38 {tempRef +0x0, resolvedPtr +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x8 + 0x10];
    using slf_v8_t0 = char*;
    slf_v8_t0& tempRef = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x8 + 0x0);
    static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: tempRef overruns its retail slot");
    using slf_v8_t1 = char*;
    slf_v8_t1& resolvedPtr = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x8 + 0x8);
    static_assert(sizeof(slf_v8_t1) <= 0x8, "splitlocal_fix: resolvedPtr overruns its retail slot");
    // splitlocal_fix: retail stack record rsp+0x38..0x48 {handleBits +0x0, directPtr +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v10[0x8 + 0x10];
    using slf_v10_t0 = unsigned;
    slf_v10_t0& handleBits = *reinterpret_cast<slf_v10_t0*>(slf_v10 + 0x8 + 0x0);
    static_assert(sizeof(slf_v10_t0) <= 0x8, "splitlocal_fix: handleBits overruns its retail slot");
    using slf_v10_t1 = char*;
    slf_v10_t1& directPtr = *reinterpret_cast<slf_v10_t1*>(slf_v10 + 0x8 + 0x8);
    static_assert(sizeof(slf_v10_t1) <= 0x8, "splitlocal_fix: directPtr overruns its retail slot");
    unsigned flags;  // src: GUESS (low) (object flag word at +0xC8)

    // Non-zero flag at +0xC8 selects the directly cached object at +0xD0; otherwise resolve via the handle.
    if (this->actorState1.lifeState) {
        obj = (Actor*)*(char**)&static_cast<BSTEventSinkT<BSTransformDeltaEvent>&>(*this);
        refCount = 0;
    } else {
        refCount = this->_refCount;
        obj = 0;
    }
    handleBits = refCount;
    directPtr = (char*)obj;
    tempRef = 0;
    if (refCount) {
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handleBits, &tempRef);  // resolve handle; tempRef receives a temp ref
        heldRef = tempRef;
        obj = (Actor*)tempRef;
        resolvedPtr = tempRef;
    } else {
        resolvedPtr = (char*)obj;
    }

    // Any failed check below marks the object as not valid for AI processing.
    if (!CombatController_bProcessCombat || ((Struct_1405606e0_self*)this)->unk41 || ((Struct_1405606e0_self*)this)->unk43 || !((unsigned char)(obj->boolBits >> 1) & 1) || (obj->loadedData == nullptr && !(int)obj->Actor::GetProcessLevel()) || ((flags = obj->actorState1.lifeState), ((flags & 0x3C000) != 0) && ((flags & 0x1C0000) != 0x140000)) || Actor_IsKnockedDown((char*)obj) || (unsigned char)(obj->boolBits >> 0x1f) || AIProcess_DoesFadeProhibitAction(obj->currentProcess) || Actor_IsInDialoguewithPlayer(obj)) {
        valid = 0;
    }

    RefRel g;  // releases heldRef on scope exit
    g.p = heldRef;
    return valid;  // src: GUESS (low)
}

// sub_140561b10  name: CombatController::UpdatePackageData  // src: LE_MAP (?UpdatePackageData@CombatController@@QAEXPAVTESPackage@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void Actor::RefreshPendingReevaluation() {
    SKD_FN(140561b10);
    CombatController_UpdateCurrentCombatStyle(this);
    if (*((char*)((Struct_140561b10_self*)this)->hasPendingUpdate) != 0) {
        Hold28 hold;  // src: GUESS (low)
        Opaque_140561b10_listData* listData;  // src: GUESS (medium)
        int itemCount;  // src: GUESS (medium)
        if (this->actorState1.lifeState == 0) {
            itemCount = this->_refCount;
            listData = 0;
        } else {
            itemCount = 0;
            listData = (Opaque_140561b10_listData*)*(void**)&static_cast<BSTEventSinkT<BSTransformDeltaEvent>&>(*this);
        }
        Struct_140561b10_curRec* curRec = (Struct_140561b10_curRec*)listData;  // src: GUESS (medium)
        hold.it.n = itemCount;
        hold.p = 0;
        hold.it.d = listData;
        if (hold.it.n != 0) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hold.it, &hold.p);
            curRec = (Struct_140561b10_curRec*)hold.p;
        }
        hold.cur = curRec;
        Opaque_140561b10_subRec* subRec = (Opaque_140561b10_subRec*)(curRec->currentProcess + 0x18);  // src: GUESS (medium)
        if (((Struct_140561b10_unkF8*)curRec->currentProcess)->unk20 == 0) subRec = 0;
        if (subRec == 0 || !Bit(&((Struct_Actor_p9_subRec*)subRec)->unk24, 0, 27)) CombatController_SetInactive(this, 0);
    }
}

// sub_140562bb0  name: CombatController::CheckAim  // src: LE_MAP (?CheckAim@CombatController@@QBE_NABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 5.2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140562bb0: resolve two ref-counted handles from object fields, call sub_1408689e0, release refs, return bool.
bool Actor::HasLineOfSightToCombatTarget(long long unkArg /* src: GUESS (low) */) {
    SKD_FN(140562bb0);
    CombatAimController* cachedObj = (CombatAimController*)((Struct_140562bb0_self*)this)->aimController;  // src: GUESS (low) [retyped cachedObj -> CombatMeleeAimController: GUESS (confidence: medium), read off the code]
    if (cachedObj && ((unsigned char)((unsigned)cachedObj->ownerID >> 11) & 1))
        return ((bool (*)(char*))(*(const CombatAimController_vtbl**)cachedObj)->CheckAim_6)((char*)cachedObj);

    int isPtrMode = this->actorState1.lifeState;  // src: GUESS (low)
    char* secondRef = 0;  // src: GUESS (medium)
    Actor* firstObj;  // src: GUESS (medium) [retyped firstObj -> Actor: GUESS (confidence: medium), read off the code]
    int firstCount;  // src: GUESS (medium)
    if (isPtrMode) {
        firstObj = (Actor*)*(char**)&static_cast<BSTEventSinkT<BSTransformDeltaEvent>&>(*this);
        firstCount = 0;
    } else {
        firstCount = this->_refCount;
        firstObj = 0;
    }
    Handle_140562bb0 firstHandle = {firstCount, (char*)firstObj};  // src: GUESS (medium)
    RefGuard_140562bb0 firstGuard = {0};  // src: GUESS (medium)
    if (firstCount) {
        // BSPointerHandle::get: resolves the first handle to a ref-counted object.
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)((unsigned*)&firstHandle, &firstGuard.p);
        firstObj = (Actor*)firstGuard.p;
        isPtrMode = this->actorState1.lifeState;
    }

    Struct_140562bb0_secondObj* secondObj;  // src: GUESS (medium)
    int secondCount;  // src: GUESS (medium)
    if (isPtrMode) {
        secondObj = (Struct_140562bb0_secondObj*)((Struct_140562bb0_self*)this)->target;
        secondCount = 0;
    } else {
        secondCount = *(uint32_t*)&this->unk0C;
        secondObj = 0;
    }
    Handle_140562bb0 secondHandle = {secondCount, (char*)secondObj};  // src: GUESS (medium)
    char* secondOut = 0;  // src: GUESS (medium)
    if (secondCount) {
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)((unsigned*)&secondHandle, &secondOut);
        secondRef = secondOut;
        secondObj = (Struct_140562bb0_secondObj*)secondOut;
    }

    bool result = firstObj->HasLineOfSight_1408689e0((Actor*)secondObj, (float*)unkArg, (float*)&secondObj->position, -1);  // src: GUESS (medium)
    if (secondRef)
        RelRef(secondRef);
    return result;
}

// sub_140562d30  name: CombatController::CheckCombatArea  // src: FO4_PDB (order: between 140562800 and 140563850; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 135, here 110)
unsigned int Actor::IsTargetWithinReach(Actor* target /* src: GUESS (low) */) {
    SKD_FN(140562d30);
    Struct_140562d30_attached* attached = (Struct_140562d30_attached*)*(char**)&this->refScale;  // src: GUESS (medium)
    if (!attached)
        return (unsigned int)(bool)(true);
    char* vtable = (char*)attached->unk00;  // src: GUESS (medium)
    float radius = target->GetBoundRadius();  // src: GUESS (medium)
    bool ok = ((bool (*)(void*, void*, float))((const CombatArea_vtbl*)vtable)->CheckLocation_6)(*(void**)&this->refScale, (char*)&target->data.location.x, radius);  // src: GUESS (medium)
    return (unsigned int)(bool)(ok);
}

// sub_140563770  name: CombatController::UnCacheActorHandles  // src: FO4_PDB (?UnCacheActorHandles@CombatController@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.8, gap 12.3)
void Actor::ReleaseCombatRefs() {
    SKD_FN(140563770);
    if (--*(int*)&this->actorState1.lifeState == 0) {
        Struct_140563770_heldD0* heldD0 = (Struct_140563770_heldD0*)*(char**)&static_cast<BSTEventSinkT<BSTransformDeltaEvent>&>(*this);  // src: GUESS (medium)
        if (heldD0) {
            *(char**)&static_cast<BSTEventSinkT<BSTransformDeltaEvent>&>(*this) = 0;
            // Refcount at +0x28 of the held object; the last release goes through its vtable slot 1.
            if (((_InterlockedExchangeAdd((volatile long*)&heldD0->refCount, -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)&heldD0->unk20)->DeleteThis();
        }
        Struct_140563770_heldD8* heldD8 = ((Struct_140563770_self*)this)->heldTarget;  // src: GUESS (medium)
        if (heldD8) {
            ((Struct_140563770_self*)this)->heldTarget = 0;
            NiRefObject* heldD8Obj = (NiRefObject*)&heldD8->handleRefObject;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)&heldD8Obj->_refCount, -1) - 1) & 0x3FF) == 0)
                heldD8Obj->DeleteThis();
        }
    }
}

// sub_140566970  name: Actor::BuildCapsuleShapeRecord  // src: GUESS (confidence: low) (fills a 0x24-byte capsule record position, direction, half-height, length-squared from radius and he)
// sub_140566970: fills a 0x24-byte transform record from node floats (sin/cos branch when 2*S > H)
unsigned int Actor::BuildCapsuleShapeRecord(void* record__p) {
    SKD_FN(140566970);
    Struct_140566970_record* record /* src: GUESS (high) */ = (Struct_140566970_record*)record__p;
    float radius = this->GetBoundRadius();  // src: GUESS (medium) Actor::GetBoundRadius
    float height = Actor_GetHeight((void**)this);  // src: GUESS (medium) Actor::Unk_0C
    float posX = this->data.location.x;  // src: GUESS (medium)
    float posY = this->data.location.y;  // src: GUESS (medium)
    float posZ = this->data.location.z;  // src: GUESS (medium)
    float offZ;  // src: GUESS (low)
    float dirX;  // src: GUESS (low)
    float dirY;  // src: GUESS (low)
    float dirZ;  // src: GUESS (low)
    float halfH;  // src: GUESS (low)
    if (!(radius * 2.0f > height)) {
        // Short case: no rotation, record is axis-aligned
        offZ = posZ + radius;
        halfH = radius;
        dirX = 0.0f;
        dirZ = height - radius * 2.0f;
        dirY = 0.0f;
    } else {
        // Long case: rotate the capsule axis by the this's yaw
        halfH = height * 0.5f;
        float angle = this->GetHeading(0);  // src: GUESS (low)
        __m128 sincos = sincosf_a8050(angle);  // src: GUESS (low)
        float capDelta = radius - halfH;  // src: GUESS (low)
        float sinV = _mm_cvtss_f32(_mm_shuffle_ps(sincos, sincos, 1));  // src: GUESS (low)
        float cosV = _mm_cvtss_f32(sincos);  // src: GUESS (low)
        float yaw = Actor_GetAngleX((char*)this);  // src: GUESS (low)
        float sn = crt_sinf(yaw);  // src: GUESS (low)
        float offX = -(sn * capDelta);  // src: GUESS (low)
        float offY = sinV * capDelta;  // src: GUESS (low)
        offZ = (posZ + halfH) - offX;
        posX = posX - cosV * capDelta;
        float twoDelta = capDelta + capDelta;  // src: GUESS (low)
        posY = posY - offY;
        dirZ = offX + offX;
        dirY = twoDelta * cosV;
        dirX = twoDelta * sinV;
    }
    unsigned int r = g_InitCollisionPairDispatchTable_index_2;  // src: GUESS (medium) header tag word
    record->shapeType = r;
    record->posX = posX;
    record->posY = posY;
    record->offZ = offZ;
    record->dirX = dirX;
    record->dirY = dirY;
    record->dirZ = dirZ;
    record->dirLengthSq = (dirX * dirX + dirY * dirY) + dirZ * dirZ;
    record->halfH = halfH;
    return r;
}

// sub_140566b20  name: CombatMathUtilities::CreateCapsule  // src: LE_MAP (?CreateCapsule@CombatMathUtilities@@YAXPAVActor@@ABVNiPoint3@@AAVCapsule@1@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 14.2, 2.5 above the next one)
// sub_140566b20: builds a 0x24-byte transform record from float triple *a2 and callee-derived values; returns global dword.
unsigned int Actor::BuildCombatBoundsRecord(float* pos /* src: GUESS (medium) */, void* outRecord__p) {
    SKD_FN(140566b20);
    Struct_140566b20_out* outRecord /* src: GUESS (medium) */ = (Struct_140566b20_out*)outRecord__p;
    float radius = this->GetBoundRadius();  // src: GUESS (high) (callee is Actor::GetBoundRadius)
    float height = ((float (*)(Actor* self))Actor_GetHeight)(this);  // src: GUESS (low) (callee is Actor::Unk_0C)
    float posX = pos[0];  // src: GUESS (medium)
    float diameter = radius * 2.0f;  // src: GUESS (medium)
    float posY = pos[1];  // src: GUESS (medium)
    float posZ = pos[2];  // src: GUESS (medium)
    float resultZ;  // src: GUESS (low)
    float halfExtent;  // src: GUESS (low)
    float vecY;  // src: GUESS (low)
    float vecX;  // src: GUESS (low)
    float vecZ;  // src: GUESS (low)
    if (diameter <= height) {
        resultZ = posZ + radius;
        halfExtent = radius;
        vecY = 0.0f;
        vecZ = height - diameter;
        vecX = 0.0f;
    } else {
        halfExtent = height * 0.5f;
        float heading = this->GetHeading(false);  // src: GUESS (medium)
        __m128 headingVec = sincosf_a8050(heading);  // src: GUESS (low)
        float offset = radius - halfExtent;  // src: GUESS (medium)
        float headingY = _mm_cvtss_f32(_mm_shuffle_ps(headingVec, headingVec, 1));  // src: GUESS (low)
        float headingX = _mm_cvtss_f32(headingVec);  // src: GUESS (low)
        float angle = Actor_GetAngleX((char*)this);  // src: GUESS (low)
        float sinAngle = crt_sinf(angle);  // src: GUESS (low)
        float shiftZ = -(sinAngle * offset);  // src: GUESS (low)
        float shiftY = headingY * offset;  // src: GUESS (low)
        resultZ = (posZ + halfExtent) - shiftZ;
        posX = posX - headingX * offset;
        float twiceOffset = offset + offset;  // src: GUESS (low)
        posY = posY - shiftY;
        vecZ = shiftZ + shiftZ;
        vecX = twiceOffset * headingX;
        vecY = twiceOffset * headingY;
    }
    unsigned int headerWord = g_InitCollisionPairDispatchTable_index_2;  // src: GUESS (low) (global dword copied into record slot 0)
    Struct_140566b20_out* out = outRecord;  // src: GUESS (medium)
    out->headerWord = headerWord;
    out->posX = posX;
    out->posY = posY;
    out->resultZ = resultZ;
    out->vecY = vecY;
    out->vecX = vecX;
    out->vecZ = vecZ;
    out->vecLengthSq = (float)((float)(vecY * vecY) + (float)(vecX * vecX)) + (float)(vecZ * vecZ);
    out->halfExtent = halfExtent;
    return headerWord;  // src: GUESS (low)
}

// sub_140566ce0  name: Actor::BuildCollisionCapsule  // src: GUESS (confidence: medium) (builds capsule segment and radius from bound radius, height, and position into output struct)
// sub_140566ce0: computes an actor/object collision capsule/segment descriptor into the output struct at a3.
void Actor::BuildCollisionCapsule(const float* point /* src: GUESS (medium) */, void* desc__p) {
    SKD_FN(140566ce0);
    TESObjectREFR* self = this;
    Struct_140566ce0_desc* desc /* src: GUESS (medium) */ = (Struct_140566ce0_desc*)desc__p;
    // Bound radius and height come from the actor's shape (Actor::GetBoundRadius / Actor::Unk_0C).
    float boundRadius = Actor_GetBoundRadius(self);  // src: GUESS (high)
    float height = Actor_GetHeight((void**)self);  // src: GUESS (high)

    float posX = self->data.location.x;  // src: GUESS (medium)
    float posY = self->data.location.y;  // src: GUESS (medium)
    float posZ = self->data.location.z;  // src: GUESS (medium)

    float diameter = boundRadius * 2.0f;  // src: GUESS (medium)
    float capsuleRadius;  // src: GUESS (medium)
    float segX;  // src: GUESS (medium)
    float segY;  // src: GUESS (medium)
    float segZ;  // src: GUESS (medium)

    if (diameter <= height) {
        // Short shape: a plain capsule standing on the base.
        posZ = posZ + boundRadius;
        capsuleRadius = boundRadius;
        segY = 0.0f;
        segZ = height - diameter;
        segX = 0.0f;
    } else {
        // Tall shape: offset the segment by yaw/pitch.
        capsuleRadius = height * 0.5f;
        float yaw = ((Actor*)self)->GetHeading(0);  // src: GUESS (low)
        __m128 yawVec = sincosf_a8050(yaw);  // src: GUESS (low)
        float yawLane1 = _mm_cvtss_f32(_mm_shuffle_ps(yawVec, yawVec, 1));  // src: GUESS (low)
        float yawLane0 = _mm_cvtss_f32(yawVec);  // src: GUESS (low)
        float overhang = boundRadius - capsuleRadius;  // src: GUESS (medium)

        float pitch = Actor_GetAngleX((char*)self);  // src: GUESS (low)
        float pitchOffset = -(crt_sinf(pitch) * overhang);  // src: GUESS (low)

        float overhang2 = overhang + overhang;  // src: GUESS (low)
        segX = overhang2 * yawLane0;
        segY = overhang2 * yawLane1;
        segZ = pitchOffset + pitchOffset;

        posX = posX - yawLane0 * overhang;
        posY = posY - yawLane1 * overhang;
        posZ = (posZ + capsuleRadius) - pitchOffset;
    }

    float pointX = point[0];  // src: GUESS (medium)
    float pointY = point[1];  // src: GUESS (medium)
    float pointZ = point[2];  // src: GUESS (medium)

    // Header words are copied verbatim from the global constants.
    int tagLo = g_InitCollisionPairDispatchTable_index_6;  // src: GUESS (low)
    int tagHi = (g_InitCollisionPairDispatchTable_index_2);  // src: GUESS (low)
    desc->tagLo = tagLo;
    desc->tagHi = tagHi;
    desc->posX = posX;
    desc->posY = posY;
    desc->posZ = posZ;
    desc->segX = segX;
    desc->segY = segY;
    desc->segZ = segZ;
    desc->segLengthSq = (segY * segY + segX * segX) + segZ * segZ;
    desc->capsuleRadius = capsuleRadius;
    desc->pointX = pointX;
    desc->pointY = pointY;
    desc->pointZ = pointZ;
}

// sub_1405d58e0  name: Actor::GetNamedNodeOr3D  // src: GUESS (confidence: medium) (returns the child node named by the string at DAT_14219df60 in the reference's 3D (vf+0x380), else the 3D root; the static BSFixedString holder 0x14219df30 is built on first use)
// Retail 0x1405d58e0 (193 B).
NiNode* Actor::GetNamedNodeOr3D() {
    SKD_FN(1405d58e0);
    // vf+0x380 virtual call returns the reference's 3D root
    NiAVObject* root = (NiAVObject*)((char*)this->Get3D2());  // src: GUESS (medium)
    // one-time init of the static BSFixedString holder (guarded)
    if (StatsMenu_InitSkills_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&StatsMenu_InitSkills_guard);
        if (StatsMenu_InitSkills_guard == -1) {
            FixedStrings_ctor(g_FixedStrings);
            crt_atexit(AtExit_FixedStrings);
            crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
        }
    }
    // stack BSFixedString temp for the lookup key
    char* fixedStr[1];  // src: GUESS (medium) stack BSFixedString temp
    char** nameKey = BSFixedString_ctor_b0f90(fixedStr, *(const char**)g_Actor_GetNamedNodeOr3D_ptr);  // src: GUESS (medium)
    // lookup under the 3D root; fallback flag set so a miss is handled here
    NiNode* node = BSUtilities_GetObjectByName(root, nameKey, true);  // src: GUESS (medium)
    BSFixedString_Release(fixedStr);
    // fall back to the 3D root when the named node is absent
    return (NiNode*)(node ? ((char*)node) : ((char*)root));
}

// sub_1405e5380  name: TargetValueModifierEffect::Instantiate  // src: FO4_PDB (?Instantiate@TargetValueModifierEffect@@SAPEAVActiveEffect@@PEAVActor@@PEAVMagicItem@@PEAVEffectItem@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.2, gap 17.2)
// sub_1405e5380: TLS-tagged factory that allocates a status effect by type (switch on a3->+0x10->+0xC0).
void* Actor::CreateActiveEffect(MagicItem* context /* src: GUESS (low) */, Struct_1405baa30* sourceData /* src: GUESS (low) */) {
    SKD_FN(1405e5380);
    ModuleTlsBlock* threadLocal = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
    TagScope_1405e5380 tag((int*)&threadLocal->memContext);
    Opaque_1405e5380_result* result /* src: GUESS (high) */ = 0;
    if (sourceData) {
        int effectType /* src: GUESS (medium) */ = ((Struct_1405e5380_unk10*)sourceData->effectSetting)->archetype;
        // Each archetype case allocates the same 0x98-byte effect and stores its own vtable pointer (case -> vtable from
        // retail's jump table 0x1405e5584 / 0x1405e55a0; the vtables were rotated: a Calm spell made a Demoralize effect).
        switch (effectType) {
        case 6: {
            ValueModifierEffect* effect /* src: GUESS (medium) */ = (ValueModifierEffect*)MemoryManager_Allocate_0b9f0(0x98);  // src: GUESS (confidence: low) (read off the code: effect -> ValueModifierEffect)
            if (effect) {
                effect->Construct(this, context, (long long)sourceData);
                *(void**)effect = CalmEffect_vftable;
                result = (Opaque_1405e5380_result*)effect;
            }
            break;
        }
        case 7: {
            ValueModifierEffect* effect /* src: GUESS (medium) */ = (ValueModifierEffect*)MemoryManager_Allocate_0b9f0(0x98);
            if (effect) {
                effect->Construct(this, context, (long long)sourceData);
                *(void**)effect = DemoralizeEffect_vftable;
                result = (Opaque_1405e5380_result*)effect;
            }
            break;
        }
        case 8: {
            ValueModifierEffect* effect /* src: GUESS (medium) */ = (ValueModifierEffect*)MemoryManager_Allocate_0b9f0(0x98);
            if (effect) {
                effect->Construct(this, context, (long long)sourceData);
                *(void**)effect = FrenzyEffect_vftable;
                result = (Opaque_1405e5380_result*)effect;
            }
            break;
        }
        case 0x18: {
            ValueModifierEffect* effect /* src: GUESS (medium) */ = (ValueModifierEffect*)MemoryManager_Allocate_0b9f0(0x98);
            if (effect) {
                effect->Construct(this, context, (long long)sourceData);
                *(void**)effect = TurnUndeadEffect_vftable;
                result = (Opaque_1405e5380_result*)effect;
            }
            break;
        }
        case 0x26: {
            ValueModifierEffect* effect /* src: GUESS (medium) */ = (ValueModifierEffect*)MemoryManager_Allocate_0b9f0(0x98);
            if (effect) {
                effect->Construct(this, context, (long long)sourceData);
                *(void**)effect = RallyEffect_vftable;
                result = (Opaque_1405e5380_result*)effect;
            }
            break;
        }
        case 0x2A: {
            ValueModifierEffect* effect /* src: GUESS (medium) */ = (ValueModifierEffect*)MemoryManager_Allocate_0b9f0(0x98);
            if (effect) {
                effect->Construct(this, context, (long long)sourceData);
                *(void**)effect = BanishEffect_vftable;
                result = (Opaque_1405e5380_result*)effect;
            }
            break;
        }
        default:
            break;
        }
    }
    return result;
}

// sub_1405f0a10  name: MenuTopicManager::SetLastSpeaker  // src: COMMUNITY (CrashLogger; the code agrees: stores ref handle at +0x6C of menu topic manager)
// sub_1405f0a10: if src non-null, copy *sub_1402f60c0(src,&tmp) into self+0x6c; else copy DAT_14219e55c.
unsigned long long Actor::SetLastSpeaker(TESObjectREFR* src /* src: GUESS (medium) */) {
    SKD_FN(1405f0a10);
    unsigned long long returnValue;  // src: GUESS (low)
    unsigned handle;  // src: GUESS (medium) out-buffer for handle lookup
    if (src) {
        unsigned* handlePtr = src->GetHandle(&handle);  // src: GUESS (medium)
        returnValue = (unsigned long long)handlePtr;
        ((Struct_1405f0a10_self*)this)->lastSpeaker = *handlePtr;  // 0x6c has no named member in Actor
    } else {
        returnValue = BSUntypedPointerHandle_16_10_hNull;
        ((Struct_1405f0a10_self*)this)->lastSpeaker = BSUntypedPointerHandle_16_10_hNull;  // default value when no source
    }
    return returnValue;  // src: GUESS (low)
}

// sub_14066fe00  name: Actor::ResetStateAfterTeleport  // src: GUESS (confidence: low) (both named callers are teleport paths fast travel, prison; clears flags, resets process refs, and po)
// sub_14066fe00: clears/sets flags at +0xCC, dispatches vfuncs on the actor/cached refs, and runs the WarHorseMode check.
char Actor::ResetStateAfterTeleport() {
    SKD_FN(14066fe00);
    struct P {
        unsigned a;
        char b;
    } msg;  // src: GUESS (low) (stack message struct passed to sub_140728500)
    this->actorState2.weaponState &= 0xffffff9fu;
    this->actorState2.weaponState |= 0x80u;
    this->DrawWeaponMagicHands(0);
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    Opaque_14066fe00_refA* refA = 0;  // src: GUESS (low) (first cached ref, passed to ReparentWeapon)
    if (process) {
        TESBoundObject* t = (TESBoundObject*)AIProcess_GetEquippedRightHand((char*)process);  // src: GUESS (low) [retyped t -> TESBoundObject: GUESS (confidence: medium), read off the code]
        process = this->currentProcess;
        if (t && t->formType == 0x29) refA = (Opaque_14066fe00_refA*)t;
    }
    Opaque_14066fe00_refB* refB = 0;  // src: GUESS (low) (second cached ref, passed to ReparentWeapon)
    if (process) {
        TESBoundObject* t = (TESBoundObject*)AIProcess_GetEquippedLeftHand((char*)process);  // src: GUESS (low)
        if (t && t->formType == 0x29) refB = (Opaque_14066fe00_refB*)t;
    }
    ((void (*)(char*, char*, int, int))(*(const Actor_vtbl**)(this))->ReparentWeapon)((char*)this, (char*)refA, 0, 0);
    if (refB)
        ((void (*)(char*, char*, int, bool))(*(const Actor_vtbl**)(this))->ReparentWeapon)((char*)this, (char*)refB, 0, true);
    (*(void (**)(char*, int))(*(char**)&static_cast<ActorState&>(*this) + 0xa8))((char*)&static_cast<ActorState&>(*this), 0);
    AIProcess* activeProcess = this->currentProcess;  // src: GUESS (low) (reloaded process pointer)
    if (activeProcess) {
        msg.a = 2;
        msg.b = 1;
        ((void (*)(char*, void*))AIProcess_MiddleHigh_Forward)((char*)activeProcess, &msg);
        msg.a = 2;
        msg.b = 0;
        ((void (*)(char*, void*))AIProcess_MiddleHigh_Forward)((char*)activeProcess, &msg);
    }
    PlayerCamera* camera = PlayerCamera_pInstance;  // src: GUESS (medium) (cast target has cameraTarget field)
    unsigned targetHandle;  // src: GUESS (medium) (actor handle compared with cameraTarget)
    if ((this->_refCount & 0x3ffu) != 0) {
        BSPointerHandleManager_GetHandle(&msg.a, this);
        targetHandle = msg.a;
    } else {
        targetHandle = BSUntypedPointerHandle_16_10_hNull;
    }
    char updateResult;  // src: GUESS (low) (return value of the last call chain)
    if (targetHandle == camera->cameraTarget || (updateResult = Actor_IsOnHorse(this)))  // src: GUESS (low)
        updateResult = PlayerCamera_pInstance->UpdateThirdPerson(0);  // UpdateThirdPerson (src: GUESS (low))
    if ((char*)this == ((char*)TESObjectREFR_pPlayerRefr)) {
        updateResult = Actor_IsOnHorse((Actor*)(*(PlayerCharacter**)&g_pPlayer));  // src: GUESS (low)
        if (updateResult)
            return ((char (*)(char*))SendHUDMessage_PopHUDMode)(str_WarHorseMode_copy2);  // SendHUDMessage::PopHUDMode
    }
    return updateResult;  // src: GUESS (low)
}

// sub_140671af0  name: Actor::GetBodyPartData  // src: LE_MAP (?GetBodyPartData@Actor@@QAEPAVBGSBodyPartData@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140671af0 -- return the default (DAT_1431e0180) when obj is the primary (DAT_1431df300) and a default exists; otherwise obj->+0x1f8 lookup via
// sub_1403e6250, falling back to DAT_1431e0178.
BGSBodyPartData* Actor::GetBodyPartData() {
    SKD_FN(140671af0);
    BGSBodyPartData* result = (BGSBodyPartData*)BGSBodyPartData_pPlayerBodyPartData;  // src: GUESS (medium) default form, checked first
    if (result == nullptr || ((char*)this) != ((char*)TESObjectREFR_pPlayerRefr) || (result = (BGSBodyPartData*)BGSBodyPartData_pPlayerBodyPartData, result == nullptr)) {
        TESRace* race = this->race;  // src: GUESS (medium) race field, looked up below
        result = (BGSBodyPartData*)BGSBodyPartData_pDefaultBodyPartData;
        if (race != nullptr) {
            BGSBodyPartData* lookupResult = (BGSBodyPartData*)TESRace_GetBodyPartData(race);  // src: GUESS (low) lookup of the race entry
            result = (BGSBodyPartData*)BGSBodyPartData_pDefaultBodyPartData;
            if (lookupResult != nullptr) return lookupResult;
        }
    }
    return result;
}

// sub_140671dc0  name: Actor::RagdollInstant  // src: LE_MAP (?RagdollInstant@Actor@@QAEXABURagdollInstantData@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Builds and dispatches a BGSActionData action input: toggles flags on a1+0x38, constructs the action object, runs and destroys it.
void Actor::RagdollInstant(void* actionData__p) {
    SKD_FN(140671dc0);
    Struct_140671dc0_actionData* actionData /* src: GUESS (low) */ = (Struct_140671dc0_actionData*)actionData__p;
    IAnimationGraphManagerHolder* inputState = &static_cast<IAnimationGraphManagerHolder&>(*this);  // src: GUESS (medium) -- sub-object at +0x38 receives the flag updates
    struct {
        int i;
        char c;
    } flagValue;  // src: GUESS (medium) -- scratch for the flag payload
    if (actionData->changesMotion) {
        flagValue.i = 1;
        flagValue.c = 0;
        IAnimationGraphManagerHolder_ChangeRagdollMotion(inputState, &flagValue);
    }
    if (actionData->unk09) {
        *(unsigned short*)&flagValue = 0;
        sub_1406b8080(inputState, &flagValue);
    }
    Struct_140671dc0_defaults* defaults = (Struct_140671dc0_defaults*)BGSDefaultObjectManager_func();  // src: GUESS (medium) -- default object manager table
    BGSKeyword* ownerObj;  // src: GUESS (low) -- optional object taken when the gate byte is set
    if (defaults->hasKeyword)
        ownerObj = (BGSKeyword*)defaults->ownerObj;
    else
        ownerObj = 0;
    ActionObj action;  // src: GUESS (low)
    ActionInput_ctor(&action, 2, this, ownerObj, actionData->unk00);  // src: GUESS (low)
    ActionOutput_ctor(action.v9);  // src: GUESS (low)
    action.v11 = 0;
    action.head[0] = TESActionData_vftable;
    TESActionData_Process(&action);  // src: GUESS (low)
    action.head[0] = BGSActionData_vftable;
    ((void (*)(void* a))BSFixedString_Release)(action.v10);  // src: GUESS (low)
    ((void (*)(void* a))BSFixedString_Release)(action.v9);  // src: GUESS (low)
}

// sub_140672610  name: Actor::GetLocationOnActor  // src: FO4_PDB (Actor::GetLocationOnActor, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140672610 -- returns pointer: if flag check passes and height != sentinel and +0xf8 set -> sub_1406f6420((AIProcess*)(+0xf8), this), else this+0x54
char* Actor::GetLocationOnActor() {
    SKD_FN(140672610);
    if (ActorState_DoGetMoveModeBits(&static_cast<ActorState&>(*this), 0x400)) {
        float height = this->GetRelevantWaterHeight();  // src: GUESS (medium)
        if (height != kFloat_NegMax && this->currentProcess != nullptr)
            return AIProcess_GetLocationOffsetByWaterLevel(this->currentProcess, this);
    }
    return (char*)&this->data.location;
}

// sub_140672670  name: Actor::OffsetLocationByWaterLevel  // src: FO4_PDB (Actor::OffsetLocationByWaterLevel, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.854), agrees with candidate rank 1)
// sub_140672670: copy pos triple from obj+0x54 to out[0..2], clamp out[2] under flag-gated limit
void Actor::OffsetLocationByWaterLevel(float* arLocation /* name src: FO4_PDB */) {
    SKD_FN(140672670);
    TESObjectREFR* self /* src: GUESS (high) */ = this;
    arLocation[0] = self->data.location.x;
    arLocation[1] = self->data.location.y;
    arLocation[2] = self->data.location.z;
    TESObjectCELL* cell = self->parentCell;  // src: GUESS (medium)
    // cell flag bit 2 (at +0x40, no member in the shown headers) enables the Z clamp
    if (cell && (*((unsigned char*)&cell->cellFlags) & 2) != 0) {
        float baseZ = self->GetRelevantWaterHeight();  // src: GUESS (low)
        float zLimit = baseZ - 5.0f;  // src: GUESS (low)
        // sub_140685a30 is Actor::Unk_0C (comment only)
        float zCandidate = (float)(Actor_GetHeight((void**)self) * 0.75f) + arLocation[2];  // src: GUESS (low)
        if (zCandidate >= zLimit)
            arLocation[2] = zLimit;
        else
            arLocation[2] = zCandidate;
    }
}

// sub_140672a70  name: Actor::GetPickUpSound  // src: LE_MAP (?GetPickUpSound@Actor@@QAEPAVBGSSoundDescriptorForm@@PAVTESBoundObject@@_N1@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 7.8)
// Resolves a sound/pickup-related pointer from a base object via RTTI cast, type-byte switch, or table lookup.
BGSSoundDescriptorForm* Actor::GetPickUpSound(TESBoundObject* form /* src: GUESS (high) */, unsigned char variant /* src: GUESS (low) */, char useSpecialSlots /* src: GUESS (low) */) {
    SKD_FN(140672a70);
    BGSSoundDescriptorForm* result = 0;  // src: GUESS (medium)
    if (!form)
        return result;
    BGSPickupPutdownSounds* rttiCast = (BGSPickupPutdownSounds*)RTDynamicCast_a97da(form, 0, TESBoundObject_TypeDescriptor, BGSPickupPutdownSounds_TypeDescriptor, 0);  // src: GUESS (medium)
    if (!useSpecialSlots && rttiCast) {
        if (variant) {
            BGSSoundDescriptorForm* cached = rttiCast->pickupSound;  // src: GUESS (low)
            if (cached)
                return cached;  // src: GUESS (low)
        } else {
            BGSSoundDescriptorForm* cached = rttiCast->putdownSound;  // src: GUESS (low)
            if (cached)
                return cached;  // src: GUESS (low)
        }
    }
    switch (form->formType) {
    case 0x1A: {
        int formIndex = (variant ^ 1) + 0x75;  // src: GUESS (low)
        return (BGSSoundDescriptorForm*)BGSDefaultObjectManager_GetDefaultObject(formIndex);
    }
    case 0x1B: {
        int formIndex = (variant ^ 1) + 0x77;  // src: GUESS (low)
        return (BGSSoundDescriptorForm*)BGSDefaultObjectManager_GetDefaultObject(formIndex);
    }
    case 0x1E: {
        int formIndex = (variant ^ 1) + 0x79;  // src: GUESS (low)
        return (BGSSoundDescriptorForm*)BGSDefaultObjectManager_GetDefaultObject(formIndex);
    }
    case 0x29: {
        int formIndex = (variant ^ 1) + 0x73;  // src: GUESS (low)
        return (BGSSoundDescriptorForm*)BGSDefaultObjectManager_GetDefaultObject(formIndex);
    }
    }
    if (form->formType == 0x2E && useSpecialSlots)
        return (BGSSoundDescriptorForm*)((*(void**)&((AlchemyItem*)form)->data_138.consumptionSound));
    void** defaultObjs = (void**)BGSDefaultObjectManager_func();  // src: GUESS (medium)
    unsigned long long slotOffset = variant ^ 1;  // src: GUESS (medium)
    if (((Struct_140672a70_defaultObjs*)((char*)defaultObjs + slotOffset))->isInitialized)
        return (BGSSoundDescriptorForm*)(defaultObjs[slotOffset + 0x75]);  // src: GUESS (low)
    return result;
}

// sub_140672e00  name: Actor::IsInDialoguewithPlayer  // src: LE_MAP (?IsInDialoguewithPlayer@Actor@@QAE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 3.7)
// sub_140672e00: if self->+0xf8 non-null and sub_1406f5180 holds for it, return true.
unsigned char Actor::IsInDialoguewithPlayer() {
    SKD_FN(140672e00);
    if (this->currentProcess != nullptr) {
        unsigned char c = AIProcess_QTalkingtoPC(this->currentProcess);  // src: GUESS (medium)
        if (c != 0) return 1;
    }
    return 0;
}

// sub_140673550  name: Actor::ForceGreetPlayer  // src: FO4_PDB (order: between 140672e30 and 140673760; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 121, here 119)
void Actor::ForceGreetPlayer(TESTopicInfo* target /* src: GUESS (low) */) {
    SKD_FN(140673550);
    if (target) {
        this->StopCurrentDialogue();
        ((Call8Fn)AIProcess_ProcessGreet_e9d90)((long long)this->currentProcess, (long long)this, (long long)target->parentTopic, (long long)target,
                                                0, 0, bBackgroundLoadLipFiles_BackgroundLoad, 0);
    }
    AIProcess_SetGreetingTimer((char*)this->currentProcess, fAIForceGreetingTimer);
    // bit 0x1000 in boolBits is set unconditionally after the calls
    this->boolBits |= 0x1000u;
}

// sub_1406735d0  name: Actor::GetForceGreetTopic  // src: LE_MAP (?GetForceGreetTopic@Actor@@QAEPAVTESTopicInfo@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406735d0: resolve a target via vtable chain, fall back to sub_14067f5b0 / sub_1403ef3c0 / sub_14053bdd0.
TESTopicInfo* Actor::GetForceGreetTopic() {
    SKD_FN(1406735d0);
    unsigned char flag;  // src: GUESS (low)
    TESTopicInfo* result;  // src: GUESS (low) [retyped result -> TESTopicInfo: GUESS (confidence: low), read off the code]
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    ActorPackageData* targetRef;  // src: GUESS (low)
    if (!process)
        goto L11;
    {
        PackageProcedureNodeState* procInfo = (PackageProcedureNodeState*)AIProcess_GetActorPackage(process);  // src: GUESS (low)
        targetRef = (ActorPackageData*)(procInfo ? procInfo->ownerNode : (void*)0);
    }
    {
        // an extra ref, when present, overrides the process-derived one
        CustomActorPackageData* extraRef = ExtraDataList_GetActorPackageData(&this->extraList);  // src: GUESS (low)
        if (extraRef)
            targetRef = extraRef;
    }
    if (!targetRef)
        goto L11;
    {
        void* owner = ((void* (*)(void*))(*(ActorPackageData_vtbl**)targetRef)->GetProcedureExecState)(targetRef);  // src: GUESS (low)
        if (!owner)
            goto L11;
        Opaque_1406735d0_target* target = (Opaque_1406735d0_target*)(*(void* (**)(void*))(*(char**)owner + 0x18))(owner);  // src: GUESS (low)
        if (!target)
            goto L11;
        flag = 0;
        result = (TESTopicInfo*)BGSTopicSubtypeUnion_GetTopicInfo(target, this, g_pPlayer, &flag);
        if (result)
            return result;
    }
L11: {
    // fallback: use the current package actor's process if it has one
    TESPackage* fallbackActor = this->GetCurrentEditorPackage();  // src: GUESS (low)
    if (fallbackActor && TESPackage_GetDialogueTopic(fallbackActor)) {
        flag = 0;
        TESTopic* fallbackProc = (TESTopic*)TESPackage_GetDialogueTopic(fallbackActor);  // src: GUESS (low)
        return fallbackProc->GetBestTopicInfo(&flag, this, (Actor*)(*(PlayerCharacter**)&g_pPlayer), 0, 0, 0);
    }
    return BGSStoryTeller_pInstance->GetRunningQuestTopicInfo(0, 1, this, (Actor*)*(PlayerCharacter**)&g_pPlayer, 0, 0);
}
}

// sub_140673720  name: Actor::CanBeTargeted  // src: GUESS (confidence: low) (returns false if a flag bit at race+0x108 is set, and false when IsGhost holds)
// sub_140673720: returns true iff (this->[0x1f8]->[0x108] & 0x20)==0 and !sub_1406756b0((Actor*)this)
bool Actor::CanBeTargeted() {
    SKD_FN(140673720);
    TESRace* race = this->race;  // src: GUESS (medium) raw view of the race record; offset 0x108 has no typed member
    if (((race->data.flags) >> 5) & 1)
        return false;
    if (this->IsGhost())
        return false;
    return true;
}

// sub_140673880  name: Actor::HasBlood  // src: FO4_PDB (order: between 140673820 and 140673940; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 99, here 93)
// sub_140673880: returns true when the object passes the global-flag, vtable, state and bit checks.
bool Actor::HasBlood() {
    SKD_FN(140673880);
    // global gate: when set, no actor is a valid AI target
    if (bDisableAllGore_General)
        return false;
    if (this->IsChild())
        return false;
    // any critical stage in progress disqualifies the actor
    if (this->criticalStage != 0)
        return false;
    if ((this->race->data.flags & 0x6000) == 0x6000)
        return false;
    // low bit of the object reference's flag byte marks a disabled ref
    if (*((char*)((Struct_140673880_objectReference*)this->data.objectReference)->baseFlags) & 1)
        return false;
    return true;
}

// sub_1406739d0  name: Actor::IsActorValueNonZero  // src: GUESS (confidence: low) (virtual call on ActorValueOwner sub-object with index 0x39, result tested against epsilon)
// Returns (fabs(vcall(self+0xB8, 0x39)) > 0.0001f).
bool Actor::IsActorValueNonZero() {
    SKD_FN(1406739d0);
    float value = static_cast<ActorValueOwner&>(*this).GetActorValue(0x39);  // src: COMMONLIB (ActorValueOwner::GetActorValue, slot 1)
    return fabs(value) > 0.0001f;
}

// sub_140673c50  name: Actor::CanFlyHere  // src: FO4_PDB (Actor::CanFlyHere, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.912), agrees with candidate rank 1)
// sub_140673c50: if sub_1402f3e00(self) is non-null, tail-call sub_1403121b0 on it; else return false.
bool Actor::CanFlyHere() {
    SKD_FN(140673c50);
    TESObjectREFR* self = this;
    TESWorldSpace* worldSpace = self->GetWorldSpace();  // src: GUESS (medium)
    if (worldSpace)
        return TESWorldSpace_QHasMaxHeightData(worldSpace);
    return false;
}

// sub_140673c80  name: Actor::GetInjured  // src: LE_MAP (?GetInjured@Actor@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140673c80 -- query helper: asks the sub-object at +0x38 (virtual +0x90) about the global-singleton record at +0x3c0 and
// returns the byte it writes (0 if untouched).
unsigned char Actor::GetInjured() {
    SKD_FN(140673c80);
    unsigned char out = 0;  // src: GUESS (medium) (result byte written by the virtual call)
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) (FixedStrings::GetSingleton result)
    // sub-object at +0x38 has no typed header here, so its vtable slot 0x90 is called by raw offset
    static_cast<IAnimationGraphManagerHolder&>(*this).GetGraphVariableImpl3(&fixedStrings->injured, &out);
    return out;
}

// sub_140673d00  name: Actor::GetRequiresIdleStop  // src: LE_MAP (?GetRequiresIdleStop@Actor@@QBE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 3.2)
// sub_140673d00 -- query helper: asks the sub-object at +0x38 (virtual +0x90) about the global-singleton record at +0x5c0 and
// returns the byte it writes (0 if untouched).
unsigned char Actor::GetRequiresIdleStop() {
    SKD_FN(140673d00);
    unsigned char out = 0;
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) (name from FixedStrings::GetSingleton)
    static_cast<IAnimationGraphManagerHolder&>(*this).GetGraphVariableImpl3(&fixedStrings->bForceIdleStop, &out);
    return out;
}

// sub_140673d40  name: Actor::CheckActorStuckPathingWhileAnimationDriven  // src: LE_MAP (?CheckActorStuckPathingWhileAnimationDriven@Actor@@QBE_NXZ, matched by unique string "bAnimationDrivenDialogue")
// sub_140673d40: lazy-init gated check combining this->+0x150 state, vtbl call on this+0x38, and a TLS-guarded bAnimationDrivenDialogue lookup.
bool Actor::CheckActorStuckPathingWhileAnimationDriven() {
    SKD_FN(140673d40);
    bool movementBusy;  // src: GUESS (low)
    MovementControllerNPC* movementCtrl = this->movementController;  // src: GUESS (medium)
    if (movementCtrl)
        movementBusy = movementCtrl->HasNewPathMessage();
    else
        movementBusy = 0;
    char dialogueFlag = ActorMover_IsPathValid(this->GetCurrentActorMover());  // src: GUESS (low)
    bool canTalk = (dialogueFlag != 0) && !movementBusy;  // src: GUESS (low)
    unsigned char settingOut = 0;  // src: GUESS (medium)
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
    IAnimationGraphManagerHolder* subObj = &static_cast<IAnimationGraphManagerHolder&>(*this);  // src: GUESS (medium)
    // virtual call on the subobject at +0x38 (vtbl offset 0x90)
    subObj->GetGraphVariableImpl3(&fixedStrings->bForceIdleStop, &settingOut);
    bool hasFlag = (settingOut != 0) && ((*(unsigned char*)&this->actorState2.weaponState & 0xe0) == 0);  // src: GUESS (low)
    unsigned char dialogueOut = 0;  // src: GUESS (medium)
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (low)
    char* tebTls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    // per-thread slot lookup for the lazily initialised setting key
    Struct_140673d40_threadBase* threadBase = (Struct_140673d40_threadBase*)*ARRAY_ELEMENT(char*, tebTls, tlsSlot);  // src: GUESS (low)
    if (Actor_CheckActorStuckPathingWhileAnimationDriven_guard > threadBase->initThreadEpoch) {
        crt_Init_thread_header(&Actor_CheckActorStuckPathingWhileAnimationDriven_guard);
        if (Actor_CheckActorStuckPathingWhileAnimationDriven_guard == -1) {
            char** fixedStr = BSFixedString_ctor_b0f90((char**)&g_strbAnimationDrivenDialogue, "bAnimationDrivenDialogue");  // src: GUESS (low)
            (void)fixedStr;
            crt_atexit(BSFixedString_Release_On_98280);
            crt_Init_thread_footer(&Actor_CheckActorStuckPathingWhileAnimationDriven_guard);
        }
    }
    subObj->GetGraphVariableImpl3(g_strbAnimationDrivenDialogue, &dialogueOut);
    return canTalk && hasFlag && (dialogueOut != 0);
}

// sub_140673ea0  name: Actor::HasNoRumors  // src: LE_MAP (?HasNoRumors@Actor@@QAE_NXZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140673ea0: lock this+0x88, lookup id 0x4D at this+0x70, unlock; return flag byte or config bit 13.
char Actor::HasNoRumors() {
    SKD_FN(140673ea0);
    TESObjectREFR* self /* src: GUESS (medium) */ = this;
    unsigned* lock = (unsigned*)&self->extraList._lock;  // src: GUESS (medium)
    BSReadWriteLock_LockForRead(lock);
    Struct_140673ea0_entry* entry;  // src: GUESS (medium)
    {
        // Guard releases the lock right after the map lookup.
        UnlockGuard g = {lock};
        entry = (Struct_140673ea0_entry*)BaseExtraList_GetComponentByTypeId((char*)&self->extraList, 0x4D);
    }
    if (entry)
        return *((char*)entry->hasNoRumors);
    unsigned baseFlags = ((Struct_140673ea0_objectReference*)self->data.objectReference)->actorBaseFlags;  // src: GUESS (low)
    return (baseFlags >> 13) & 1;
}

// sub_140673f30  name: Actor::CalculateEssentialProtected  // src: FO4_PDB (Actor::CalculateEssentialProtected, grow rv6 G1)
// sub_140673f30 -- recompute two flag bits (0x40000, 0x80000) at self+0x204 from sub_140172ec0/sub_140172ef0(self+0x70) or the flags of
// the object resolved through sub_140169670(self+0x70) / self->+0x40 (bit1 -> 0x40000, bit11 -> 0x80000); skipped when (self+200 & 0x1e00000) == 0x800000.
void Actor::CalculateEssentialProtected() {
    SKD_FN(140673f30);
    unsigned char hasFlag40000 = 0, hasFlag80000 = 0;  // src: GUESS (medium) bit 0x40000 / 0x80000 results
    unsigned flagWord;  // src: GUESS (medium) working copy of this+0x204
    // skip recompute when the state bits at this+0xC8 already encode the 0x800000 pattern
    if ((this->actorState1.lifeState & 0x1e00000) != 0x800000) {
        Struct_140673f30_objBase* objBase = (Struct_140673f30_objBase*)*(long long*)&this->data.objectReference;  // src: GUESS (medium) object used for flag lookup
        long long resolved = ExtraDataList_GetLevCreaOriginalBase((unsigned long long)&this->extraList);  // src: GUESS (medium) resolved object pointer
        if (resolved != 0) objBase = (Struct_140673f30_objBase*)ExtraDataList_GetLevCreaOriginalBase((unsigned long long)&this->extraList);
        if (objBase == 0) {
            hasFlag40000 = ExtraDataList_IsEssentialFromAlias((unsigned long long)&this->extraList);
        } else {
            hasFlag80000 = (unsigned char)(objBase->actorBaseFlags >> 0xb) & 1;
            unsigned objBits = objBase->actorBaseFlags >> 1;  // src: GUESS (low) object flag bits
            hasFlag40000 = (unsigned char)objBits & 1;
            if ((objBits & 1) == 0) hasFlag40000 = ExtraDataList_IsEssentialFromAlias((unsigned long long)&this->extraList);
        }
        if (hasFlag80000 == 0) hasFlag80000 = ExtraDataList_IsProtectedFromAlias((unsigned long long)&this->extraList);
    }
    flagWord = this->boolFlags | 0x40000;
    if (hasFlag40000 == 0) flagWord = this->boolFlags & 0xfffbffff;
    unsigned finalFlags = flagWord | 0x80000;  // src: GUESS (medium) flags with bit 0x80000 set
    if (hasFlag80000 == 0) finalFlags = flagWord & 0xfff7ffff;
    this->boolFlags = finalFlags;
}

// sub_1406741b0  name: Actor::SetHeading  // src: FO4_PDB (order: between 140674030 and 140674210; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 95, here 84)
// sub_1406741b0: builds delta vector (a2-a1) at +0x54..+0x5c, calls sub_140edbdc0 on it, then sub_1406740b0(a1, result).
void Actor::SetHeading(float* target /* src: GUESS (medium) */) {
    SKD_FN(1406741b0);
    // float indices 0x15..0x17 are byte offsets 0x54..0x5c (position x/y/z)
    float delta[3];  // src: GUESS (high) (direction from this to target, stored at +0x54)
    delta[0] = target[0x15] - this->data.location.x;
    delta[1] = target[0x16] - this->data.location.y;
    delta[2] = target[0x17] - this->data.location.z;
    // sub_140edbdc0 = GetHeadingAngle (known name, comment only)
    float heading = NiPoint3_GetZAngleFromVector(delta);  // src: GUESS (medium) (return value of the normalizer)
    this->SetHeading(heading);
}

// sub_140674250  name: Actor::QDoubleGravity  // src: FO4_PDB (Actor::QDoubleGravity, Diaphora partial match (Local affinity, ratio 0.836), agrees with candidate rank 1)
bool Actor::QDoubleGravity() {
    SKD_FN(140674250);
    // No AI process attached means the state check does not apply.
    if (this->currentProcess == nullptr)
        return false;
    unsigned short stateBits = ActorState_DoGetMoveMode((char*)&static_cast<ActorState&>(*this));  // src: GUESS (low)
    return (unsigned short)(stateBits & 0x481) == 0x81;
}

// sub_1406882e0  name: Actor::CalculateBribeSuccess  // src: LE_MAP (?CalculateBribeSuccess@Actor@@QAE_NXZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2)
bool Actor::CalculateBribeSuccess() {
    SKD_FN(1406882e0);
    Actor* const self_ = this;  // src: GUESS (medium)
    Actor* player = (Actor*)((*(PlayerCharacter**)&g_pPlayer));  // src: GUESS (high)
    int playerCount = 0;  // src: GUESS (low)
    InventoryChanges* foundExtra = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&player->extraList);  // src: GUESS (medium)
    if (foundExtra) playerCount = InventoryChanges_GetGoldAmount(foundExtra);
    float scaleA = *(float*)fBribeMoralityMult;  // src: GUESS (low)
    // actor value 3 of this actor, scaled into a base value
    float actorValue = static_cast<ActorValueOwner&>(*this).GetActorValue(3);  // src: GUESS (medium)
    float baseValue = actorValue * scaleA + *(float*)kFloat_1_copy10;  // src: GUESS (low)
    int playerLevel = TESActorBaseData_func((TESActorBaseData*)&static_cast<TESActorBaseData&>(*(TESActorBase*)player->data.objectReference));  // src: GUESS (low)
    float scaleB = *(float*)fBribeNPCLevelMult;  // src: GUESS (low)
    int actorLevel = TESActorBaseData_func(&static_cast<TESActorBaseData&>(*(TESActorBase*)self_->data.objectReference));  // src: GUESS (low)
    float scaleC = *(float*)fBribeSpeechcraftMult;  // src: GUESS (low)
    float actorLevelF = actorLevel;  // src: GUESS (low)
    // actor value 0x11 for player and this actor
    float playerAv = static_cast<ActorValueOwner&>(*player).GetActorValue(0x11);  // src: GUESS (medium)
    float levelScore = actorLevelF * scaleB + (float)playerLevel;  // src: GUESS (low)
    float actorAv = static_cast<ActorValueOwner&>(*this).GetActorValue(0x11);  // src: GUESS (medium)
    float diff = levelScore - ((playerAv - actorAv) - *(float*)kFloat_100) * scaleC;  // src: GUESS (low)
    float outValue = crt_powf(diff, *(float*)fBribeCostCurve) * (*(float*)fBribeScale * baseValue);  // src: GUESS (low)
    ((void (*)(int id_, void* obj, void* a, void* out))BGSEntryPoint_HandleEntryPoint)(0x2e, player, this, &outValue);
    return (unsigned)playerCount >= (unsigned)outValue;
}
