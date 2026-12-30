// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 22: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "types/TESForm.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include <windows.h>
#include "skd_ints.h"
#include "types/NiObject.h"
#include "types/BSValueNode.h"
#include "types/NiNode.h"
#include "types/BGSAddonNode.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/BSFadeNode.h"
#include "types/NiAVObject.h"
#include "types/TESObject.h"
#include "types/LOADED_REF_DATA.h"
#include "ref_release.h"
#include "types/_enums.h"
#include "types/ActorState.h"
#include "types/TES.h"
#include "types/BaseExtraList.h"
#include "types/Struct_140195980.h"
#include "types/ProcessLists.h"
#include "types/Actor.h"
#include "types/BGSPrimitiveBox.h"
#include <intrin.h>
#include "types/BGSSaveLoadGame.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/ExtraDataList.h"
#include "types/NiExtraData.h"
#include "types/NiObjectNET.h"
#include "types/BSMultiBoundShape.h"
#include "types/BSOcclusionBox.h"
#include "types/NiRefObject.h"
#include "types/BSMultiBound.h"
#include "types/Projectile.h"
#include "types/Struct_140226510.h"
#include "types/BSISoundOutputModel.h"
#include "types/Struct_140ec9c20.h"
#include "types/ExtraUsedMarkers.h"
#include "types/BSExtraData.h"
#include "types/MemoryManager.h"
#include "types/ExtraReservedMarkers.h"
#include "field_vcall_dyn_cast.h"
#include "types/TESObjectLIGH.h"
#include "types/TESNPC.h"
#include "types/BSHandleRefObject.h"
#include "types/TESContainer.h"
#include "types/NiPoint3.h"
#include "types/IProcedureTreeExecState.h"
struct Opaque_1402e47d0_a2;
extern "C" void TESForm_SetOnLocalMap(void* self, void* show);  // 1401e5fd0
extern "C" long long DAT_1432303b8;
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
namespace {
__forceinline bool test_bit32(uint32_t v, unsigned n) {
    return ((uint8_t)(v >> n) & 1) != 0;
}

__forceinline bool test_bit8(uint8_t v, unsigned n) {
    return ((uint8_t)(v >> n) & 1) != 0;
}
}
#pragma optimize("t", on)
struct TESObjectREFR;
struct TESWorldSpace;
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(TESObjectREFR* self);  // 1402f3e00
// 1402f3e00
namespace {
inline bool bitset_(unsigned v, int n) { return ((unsigned char)(v >> n) & 1) != 0; }
}
// sub_1402e57b0 -- recursive "has-tag" search over a node tree: if the node's +0x40 object lists the sentinel
// DAT_143337888 in its vtbl[2] chain and its +0x10 tag passes sub_140b4b240 -> true. Otherwise recurse into the
// children (vtbl[3] -> array +0x118, count word +0x122).
namespace {
struct Struct_1402e57b0_listNode;
}
// Opaque_1402e57b0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e57b0_child;
namespace {
// Struct_1402e57b0_listNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e57b0_listNode {
    unsigned char _pad_0[0x8];
    Struct_1402e57b0_listNode* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e57b0_listNode) == 0x10, "Struct_1402e57b0_listNode layout");
}
namespace {
// Struct_1402e57b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e57b0_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* collisionObject;  // 40  src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_1402e57b0_node) == 0x48, "Struct_1402e57b0_node layout");
}
namespace {
// Struct_1402e57b0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e57b0_container {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short count;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1402e57b0_container) == 0x128, "Struct_1402e57b0_container layout");
}
namespace {
// Struct_1402e57b0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e57b0_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* havokEntity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e57b0_obj) == 0x18, "Struct_1402e57b0_obj layout");
}
extern "C" char DAT_143337888[];
extern "C" char* hkpEntity_isActive(void* tagValue /* src: GUESS (low) */, void* out /* src: GUESS (low) */);  // 140b4b240
extern "C" bool TESObjectREFR_IsHavokStillActive(Struct_1402e57b0_node* node);
struct BGSAddonNode;
struct NiAVObject;
namespace {
// Struct_1402e5e10_iter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e5e10_iter {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e5e10_iter) == 0x10, "Struct_1402e5e10_iter layout");
}
struct BSParticleSystemManager;
struct TESDataHandler;
namespace {
// Struct_1402e5e10_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e5e10_child {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402e5e10_child) == 0x8, "Struct_1402e5e10_child layout");
}
extern "C" BGSAddonNode* TESDataHandler_GetAddonNode(TESDataHandler*, unsigned int);  // 1401ba9d0
extern "C" void BSParticleSystemManager_AddEmitter(BSParticleSystemManager*, unsigned int, NiAVObject*);  // 140fef9d0
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" BSParticleSystemManager* DAT_14332e308;
extern "C" char DAT_143327880[];
extern "C" unsigned char TESObjectREFR_AddMasterParticleAddonNodes(NiNode* self);  // 1402e5e10
namespace {
// Struct_1402e5f10_apNode: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402e5f10_apNode {
    unsigned char _pad_0[0x12C];
    unsigned int value;  // 12C  src: GUESS (low) (field of BSValueNode)
};
static_assert(sizeof(Struct_1402e5f10_apNode) == 0x130, "Struct_1402e5f10_apNode layout");
}

namespace {
// Struct_1402e5f10_typeNode: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402e5f10_typeNode {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e5f10_typeNode) == 0x10, "Struct_1402e5f10_typeNode layout");
}

namespace {
// Struct_1402e5f10_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e5f10_entry {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402e5f10_entry) == 0x8, "Struct_1402e5f10_entry layout");
}
extern "C" unsigned char TESObjectREFR_RemoveMasterParticleAddonNodes(NiNode* apNode);  // 1402e5f10
extern "C" void BSVisit_TraverseScenegraphNodes_CullAddonsFunctor(BSFadeNode* self, void* rec);  // 1402f78b0
struct BSFadeNode;
struct TESObjectCELL;
namespace {
// Struct_1402e87e0_srcBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e87e0_srcBytes {
    unsigned char _pad_0[0x48];
    unsigned int localRotXX;                 // 48  src: GUESS (medium)
    int localRotXY;                          // 4C  src: GUESS (medium)
    unsigned int localRotXZ;                 // 50  src: GUESS (medium)
    int localRotYX;                          // 54  src: GUESS (medium)
    unsigned int localRotYY;                 // 58  src: GUESS (medium)
    int localRotYZ;                          // 5C  src: GUESS (medium)
    unsigned int localRotZX;                 // 60  src: GUESS (medium)
    int localRotZY;                          // 64  src: GUESS (medium)
    unsigned int localRotZZ;                 // 68  src: GUESS (medium)
    int localPosX;                          // 6C  src: GUESS (low)
    unsigned int localPosY;                 // 70  src: GUESS (low)
    int localPosZ;                          // 74  src: GUESS (low)
    unsigned int unk78;                 // 78
    unsigned int worldRotXX;                 // 7C  src: GUESS (medium)
    unsigned char _pad_80[0x4];
    unsigned int worldRotXZ;  // 84  src: GUESS (medium)
    unsigned char _pad_88[0x4];
    unsigned int worldRotYY;  // 8C  src: GUESS (medium)
    unsigned char _pad_90[0x4];
    unsigned int worldRotZX;  // 94  src: GUESS (medium)
    unsigned char _pad_98[0x4];
    unsigned int worldRotZZ;  // 9C  src: GUESS (medium)
    unsigned char _pad_A0[0x4];
    unsigned int worldPosY;  // A4  src: GUESS (low)
};
static_assert(sizeof(Struct_1402e87e0_srcBytes) == 0xA8, "Struct_1402e87e0_srcBytes layout");
}
extern "C" void bhkUtilFunctions_SetLayer(void* obj /* src: GUESS (low) */, unsigned int flag /* src: GUESS (low) */);  // 141053280
extern "C" void TESObjectCELL_AttachReference3D(TESObjectCELL* owner /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (low) */, int flag /* src: GUESS (low) */);  // 1402d77d0
extern "C" void BSShaderProperty_SetFadeNodeRecurse(void* a /* src: GUESS (low) */, BSFadeNode* b /* src: GUESS (low) */);  // 1414e7f80
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* obj /* src: GUESS (low) */, void*, bool b /* src: GUESS (low) */);  // 14017fcd0
extern "C" void TESObjectREFR_Set3DSimple(TESObjectREFR* obj /* src: GUESS (low) */, NiAVObject* src /* src: GUESS (low) */);  // 1402eb8f0
extern "C" bool bhkWorld_SetMotion(NiAVObject* obj /* src: GUESS (low) */, int value /* src: GUESS (low) */, unsigned char b /* src: GUESS (low) */, char force /* src: GUESS (low) */, unsigned char extra /* src: GUESS (low) */);  // 14104cb90
extern "C" bool bhkWorld_Activate(NiAVObject* obj /* src: GUESS (low) */, unsigned char a /* src: GUESS (low) */, unsigned char b /* src: GUESS (low) */, char);  // 14104cd50
extern "C" float TESBoundObject_GetBoundSize(void* base);  // 140277a80
// 140277a80
namespace {
struct Form {
    char pad[0x10];
    unsigned flags;
    bool b15() const { return (flags >> 15) & 1; }
};
struct Ref : Form {
    unsigned char _pad_14[0x6];
    signed char unk1A;  // +1A
    unsigned char _pad_1B[0x25];
    Form* base;
};
}
extern "C" __declspec(thread) char* tls_backgroundLoading3D;
extern "C" __declspec(thread) char* tls_backgroundLoadingRef;
struct TES;
extern "C" char DAT_1420b6148;
extern "C" char DAT_1420b6130;
extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_1431df258;
extern "C" void* DAT_1431df250;
extern "C" void* DAT_1431df248;
extern "C" void* DAT_1431df260;
extern "C" void* DAT_14219e5e8;
extern "C" ProcessLists* DAT_14219e570;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" void ModelLoader_QueueReference(long long self, TESObjectREFR* ref, unsigned lodLevel, char param_4);  // 140195c90
extern "C" bool ModelLoader_IsReferenceQueued(char* a, char* b);  // 140196600
extern "C" unsigned char Actor_DoesFly(char* a);  // 140673b40
extern "C" bool Actor_OutsideSkyCellRange(Actor* a);  // 140675c30
extern "C" void Actor_UpdateDismemberedLimbVel(char* self);  // 140698650
extern "C" void Actor_CreateDismemberedLimbs(char* self);  // 140698ca0
extern "C" unsigned char Actor_HasRequestedFlight(char* self);  // 1406a4470
extern "C" void Actor_ClearPath(char* actor);  // 1406a61f0
extern "C" void AIProcess_InitActorAnimPose(char* self, char* actor);  // 1406e7fc0
extern "C" unsigned char AIProcess_Test3DUpdateFlags(char* a, char* b);  // 140724660
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
// 140ee0930
namespace attach_state {

// Form flags of a reference; src: COMMONLIB (TESObjectREFR::RecordFlags), GUESS (kNeedsNew3D)
const unsigned int kDeleted = 1 << 5, kInitiallyDisabled = 1 << 11, kNeedsNew3D = 1 << 19;
const unsigned int kUnk2000 = 1 << 13;  // form flag of a cell
const unsigned int kHidden = 1;  // of NiAVObject::flags; src: COMMONLIB
const unsigned int kLoadsGame = 2;  // of BGSSaveLoadGame::globalFlags; src: GUESS (medium)

// The model of a reference. While a thread is loading one, it is found through the thread.
__forceinline NiAVObject* Current3D(TESObjectREFR* reference) {
    const ModuleTlsBlock* const thread = (const ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
    if (reference == thread->backgroundLoadingRef)
        return (NiAVObject*)thread->backgroundLoading3D;
    return reference->loadedData ? reference->loadedData->data3D : nullptr;
}

__forceinline bool IsMarker(TESObjectREFR* reference) {
    TESBoundObject* const base = reference->data.objectReference;
    return base && (unsigned char)base->IsMarker() && base->formType != FormType::kLight;
}

__forceinline bool MayHaveModel(TESObjectREFR* reference) {
    if (bLoadMarkers_Display || !IsMarker(reference))
        return true;
    void* const base = reference->data.objectReference;  // four of the markers are needed in the game
    return base == pPortalMarker || base == pRoomMarker || base == pPlaneMarker || base == pCollisionMarker;
}

__forceinline BaseExtraList* ExtraOf(TESObjectREFR* reference) { return (BaseExtraList*)&reference->extraList; }
__forceinline Actor* AsActor(TESObjectREFR* reference) { return reference->formType == FormType::kActorCharacter ? (Actor*)reference : nullptr; }

__forceinline bool IsInCellWithUnk2000(TESObjectREFR* reference) { return reference->parentCell && reference->parentCell->formFlags & kUnk2000; }

__forceinline void QueueModel(TESObjectREFR* reference, bool mayHaveModel) {
    if (ModelLoader_IsReferenceQueued((char*)ModelLoader_pInstance, (char*)reference))
        return;
    if (reference->formFlags & (kDeleted | kInitiallyDisabled) || !mayHaveModel)
        return;
    if (Actor* const actor = AsActor(reference)) {
        if (IsInCellWithUnk2000(reference) && Actor_OutsideSkyCellRange(actor))
            return;
        actor->MoveToHigh();
        ProcessLists_pInstance->RemoveActorFromTempChangeList(actor);
    }
    void* const loader = ModelLoader_pInstance;
    const unsigned int priority = (*(TES**)&g_tes)->GetCellPriority(reference->parentCell, nullptr);
    ModelLoader_QueueReference((long long)loader, reference, priority, 1);
}

__forceinline bool IsSittingOrAsleep(const Actor* actor) {
    const unsigned int kSitting = 3, kSleeping = 7;  // src: COMMONLIB (SIT_SLEEP_STATE)
    const unsigned int state = actor->actorState1.lifeState >> 14 & 0xF;
    return state == kSitting || state == kSleeping;
}

__forceinline void TakeOff(Actor* actor) {
    if (!Actor_DoesFly((char*)actor) || !actor->currentProcess || !IsInCellWithUnk2000(actor) || pSaveLoadGame->globalFlags & kLoadsGame)
        return;
    if (AIProcess_Test3DUpdateFlags((char*)actor->currentProcess, (char*)0x80) || IsSittingOrAsleep(actor))
        return;
    ActorState* const state = static_cast<ActorState*>(actor);
    ((void (*)(ActorState*, int))(*(ActorState_vtbl**)state)->DoSetSitSleepState)(state, 0);
    Actor_ClearPath((char*)actor);
    AIProcess_InitActorAnimPose((char*)actor->currentProcess, (char*)actor);
    if (!Actor_HasRequestedFlight((char*)actor))
        actor->StartFlight(2);
}

__forceinline void AfterLoading(TESObjectREFR* reference) {
    struct UpdateData {
        float time;
        unsigned int flags;
    } update = {0.0f, 2};
    NiAVObject_Update((void**)Current3D(reference), &update);
    Actor* const actor = AsActor(reference);
    if (!actor) {
        reference->InitHavok();
        ((ExtraDataList*)ExtraOf(reference))->RestoreSavedHavokData(reference);
        return;
    }
    BSHandleRefObject* const held = static_cast<BSHandleRefObject*>(actor);
    _InterlockedIncrement((volatile long*)&held->_refCount);
    Actor_CreateDismemberedLimbs((char*)actor);
    reference->InitHavok();
    ((ExtraDataList*)ExtraOf(reference))->RestoreSavedHavokData(reference);
    actor->ApplyCriticalStage();
    Actor_UpdateDismemberedLimbVel((char*)actor);
    TakeOff(actor);
    refs::Release(held);
}

}
namespace {
// Struct_1402ef0c0_xform: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402ef0c0_xform {
    unsigned char _pad_0[0x18];
    float centerX;                        // 18  src: GUESS (medium)
    float centerY;                        // 1C  src: GUESS (medium)
    float centerZ;                        // 20  src: GUESS (medium)
    float extentX;                        // 24  src: GUESS (medium)
    float extentY;                        // 28  src: GUESS (medium)
    float extentZ;                        // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ef0c0_xform) == 0x30, "Struct_1402ef0c0_xform layout");
}
extern "C" char DAT_14332e3b0[];
extern "C" float DAT_1431df358, DAT_1431df35c, DAT_1431df360;
extern "C" float DAT_14331c458, DAT_14331c45c, DAT_14331c460;
namespace {
// Struct_1402f0380_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f0380_self_2 {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1402f0380_self_2) == 0x78, "Struct_1402f0380_self_2 layout");
}
namespace {
// Struct_1402f0380_primBox: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f0380_primBox {
    unsigned char _pad_0[0x8];
    unsigned int primitiveType;  // 08  src: GUESS (low) (field of BGSPrimitiveBox)
};
static_assert(sizeof(Struct_1402f0380_primBox) == 0xC, "Struct_1402f0380_primBox layout");
}
namespace {
// Struct_1402f0380_xform: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f0380_xform {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x38];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotationFirst[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotationSecond[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int rotationLast;                 // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f0380_xform) == 0x64, "Struct_1402f0380_xform layout");
}
namespace {
// Struct_1402f0380_tail: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f0380_tail {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    unsigned int posY;                 // 14  src: GUESS (low)
    unsigned int posZ;                 // 18  src: GUESS (low)
    unsigned char rotationFirst[0x10];          // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotationSecond[0x10];          // 2C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int tailDword;                 // 3C  src: GUESS (low)
    unsigned char _pad_40[0x4];
    unsigned char isDirty;  // 44  src: GUESS (low)
    unsigned char _pad_45[0x3];
};
static_assert(sizeof(Struct_1402f0380_tail) == 0x48, "Struct_1402f0380_tail layout");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" unsigned long long ExtraDataList_GetMultiBoundData(void* self);  // 14016a870
extern "C" void ExtraDataList_SetMultiBound(void* self, long long* multiBound);  // 14016a8a0
extern "C" BSOcclusionBox* ExtraDataList_GetOcclusionShape(void* self);  // 14016aa20
extern "C" BGSPrimitiveBox* ExtraDataList_GetPrimitive(void* self);  // 14016d850
extern "C" void NiMatrix3_FromEulerAnglesXYZ(void* out, float angleX, float angleY, float angleZ);  // 140ede280
// 140ede280
namespace {
struct Vec4 {
    unsigned int d[4];
};
}
extern "C" void TESObjectREFR_EnsureStartingPosition(TESObjectREFR*);  // 1402e7310
struct Opaque_1402f54f0_obj;
extern "C" void NiNode_SetMarkerNodeFlag(Struct_140226510* r, unsigned char v);  // 140224bc0
struct BSAudioManager;
struct BSISoundOutputModel;
namespace {
// Struct_1402f6700_model: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f6700_model {
    unsigned char _pad_0[0x20];
    unsigned char outputModel[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f6700_model) == 0x28, "Struct_1402f6700_model layout");
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" bool BSSoundHandle_Play(void* self);  // 140cc95d0
extern "C" void BSSoundHandle_SetOutputModel(void* p, const BSISoundOutputModel* obj);  // 140cc97e0
extern "C" void BSSoundHandle_SetObjectToFollow(void* p, NiAVObject* q);  // 140cc9bb0
extern "C" void BSSoundHandle_CloneState(void* p, int arg);  // 140cc9f60
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_GetSoundHandleByFile(BSAudioManager* self, void* out, void* a, int b, int c, void* d);  // 140ccb170
extern "C" char* BSResource_PrepareName(void* dst, unsigned long long size, const char* a, const void* b);  // 140ecdeb0
extern "C" void* BSResource_ID_ctor(void* self, const void* arg);  // 140ed3e80
// Opaque_1402ff270_currentRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402ff270_currentRef;
extern "C" char vtbl_14182a458[];
extern "C" void* DAT_1431df300;
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" BSExtraData* BaseExtraList_GetComponentByTypeId(BaseExtraList*, int);  // 1401571c0
struct BSExtraData;
struct BaseExtraList;
struct ExtraReservedMarkers;
struct MemoryManager;
extern "C" char ExtraUsedMarkers_GetMarkerUsed(void*, int);  // 140181f20
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" BSExtraData* ExtraDataList_Add(void*, BSExtraData*);  // 14017e0e0
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void*, unsigned long long);  // 14017e840
extern "C" unsigned int* sub_1401824d0(ExtraReservedMarkers*, void*, int);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void*, void*);  // 1402676c0
extern "C" unsigned int* FindValidHandleByKey_820a0(void*, void*, int);  // 1401820a0
extern "C" void ExtraUsedMarkers_SetMarkerUsed(void*, unsigned, void**, char);  // 140181f50
extern "C" void ExtraReservedMarkers_SetMarkerReserved(ExtraReservedMarkers*, int, TESObjectREFR*, bool);  // 140182280
// 140182280
namespace {
__forceinline void RelRef(void** obj) {
    if (obj) {
        int old = ((TESObjectREFR*)obj)->_refCount;
        _InterlockedExchangeAdd((long*)&((TESObjectREFR*)obj)->_refCount, -1);
        if (((unsigned)(old - 1) & 0x3ff) == 0)
            ((NiRefObject*)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)obj))->DeleteThis();
    }
}
}
struct ExtraDataList;
namespace {
// Struct_1402ffc80_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ffc80_self_2 {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1402ffc80_self_2) == 0x78, "Struct_1402ffc80_self_2 layout");
}
namespace {
// Struct_1402ffc80_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ffc80_self {
    unsigned char _pad_0[0x40];
    void* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ffc80_self) == 0x48, "Struct_1402ffc80_self layout");
}
extern "C" char DAT_1420dba80[];
extern "C" char DAT_1420dff60[];
extern "C" void ExtraDataList_SetHealth(ExtraDataList* self, float h);  // 140160630
extern "C" void ExtraDataList_RemoveExtra(void* self, void* a, bool b);  // 14017fa30
namespace {
// Struct_1402ffe90_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ffe90_owner {
    unsigned char _pad_0[0x1A];
    char ownerType;  // 1A  src: GUESS (low)
    unsigned char _pad_1B[0xC9];
    unsigned int unkE4;  // E4
};
static_assert(sizeof(Struct_1402ffe90_owner) == 0xE8, "Struct_1402ffe90_owner layout");
}
namespace {
// Struct_1402ffe90_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ffe90_target {
    unsigned char _pad_0[0x24];
    float stateValue;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ffe90_target) == 0x28, "Struct_1402ffe90_target layout");
}
namespace {
// Struct_1402ffe90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402ffe90_self {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x2C];
    void* baseObject;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x20];
    long long loadedData;                    // 68  src: GUESS (low) (field of TESObjectREFR)
    unsigned char extraList[0x1];           // 70 only its address is used: extent unknown  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1402ffe90_self) == 0x78, "Struct_1402ffe90_self layout");
}
extern "C" void ExtraDataList_SetRadius(void* list, float value);  // 14016c1f0
extern "C" int DAT_1420a8588;
extern "C" void* DAT_1431df280;
extern "C" float DAT_141b5bdc4;
// Returns a float from the object at a1+0x40 (or -1.0f if its type byte != 0x1f / helper fallback).
// Known callee name: BaseExtraList::GetExtraByType (comment only).
struct BSExtraData_140300330;
namespace {
// Struct_140300330_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140300330_form {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0xC5];
    int duration;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140300330_form) == 0xE4, "Struct_140300330_form layout");
}
namespace {
// Struct_140300330_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140300330_self {
    unsigned char _pad_0[0x40];
    char* form;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x28];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140300330_self) == 0x78, "Struct_140300330_self layout");
}
// sub_140301030: this+0x70 helper pair, optional callback on result->+0x10, then vtable[0x58](this, 0x20000)
// Opaque_140301030_callback: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140301030_callback;
namespace {
// Struct_140301030_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140301030_entry {
    unsigned char _pad_0[0x10];
    void* callback;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140301030_entry) == 0x18, "Struct_140301030_entry layout");
}
extern "C" void BaseExtraList_RemoveExtraByType_0x2b(char* a);  // 14016e7e0
extern "C" void BaseExtraList_GetExtraByType_0x57(void* a);  // 14016fc10
extern "C" void EmptyFunction_b9630();  // 1404b9630
extern "C" void sub_14016fd20(char* a);
// sub_140301130: returns name string from sub_1401644e0(a1+0x70) via sub_140190a90, else default string.
extern "C" void* ExtraDataList_GetMapMarkerData(void* self);  // 1401644e0
extern "C" void* MapMarkerData_GetLocationName(void* a);  // 140190a90
extern "C" char DAT_141b58020[];
struct TESForm;
extern "C" void TESForm_ForceChange(TESForm*, unsigned int);  // 1401e5680
extern "C" void ExtraDataList_SetLeveledCreature(void*, TESNPC*, TESNPC*);  // 1401696d0
extern "C" void* DAT_1431df240;
extern "C" void BaseExtraList_GetExtraByType_0x5f(void* a);  // 14016a760
namespace {
// Struct_140301e10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140301e10_self {
    unsigned char _pad_0[0x40];
    char* baseForm;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x28];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140301e10_self) == 0x78, "Struct_140301e10_self layout");
}
extern "C" void ExtraDataList_SetSpawnContainer(ExtraDataList* list, void* newId);  // 140169f70
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" bool TESContainer_ContainerCanHoldType(char type);  // 1401e0bf0
extern "C" int DAT_14219e55c;
extern "C" char* ExtraDataList_GetPackageStartLocation(void*);  // 140164c50
namespace {
// Struct_140303b60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140303b60_entry {
    unsigned char _pad_0[0x8];
    unsigned char location[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140303b60_entry) == 0x10, "Struct_140303b60_entry layout");
}
extern "C" void ExtraDataList_SetPackageStartLocation(void*, TESWorldSpace*, TESObjectCELL*, void*, float);  // 140161610
// sub_1406cf420: if (a1->+0xF8) { int v = *a2; sub_140727e90(that, &v); }
namespace {
// Struct_1406cf420_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406cf420_self {
    unsigned char _pad_0[0xF8];
    void* aiProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406cf420_self) == 0x100, "Struct_1406cf420_self layout");
}
extern "C" void sub_140727e90(void* a, void* b);
extern "C" bool ExtraDataList_HasQuestObjectAlias(void*);  // 140172d30
extern "C" bool ExtraDataList_GetAction(void*, unsigned int);  // 140170940
extern "C" unsigned long long ExtraDataList_GetActionRef(void*);  // 140170c20
extern "C" char DAT_141b5be28[];
extern "C" void* ExtraDataList_GetLock(void*);  // 140164480
extern "C" void* ExtraDataList_GetMultiBoundRef(void*);  // 14016a610
extern "C" unsigned long long ExtraDataList_GetEmittanceSource(void*);  // 14016a4c0
extern "C" void* ExtraDataList_GetRandomTeleportMarker(void*);  // 140166e40
extern "C" unsigned char ExtraDataList_IsEnableStateInverse(void*);  // 140165790
extern "C" void* ExtraDataList_GetEnableStateChildren(void*);  // 140165910

// sub_1402e39d0  name: TESObjectREFR::GetSavedFormType  // src: COMMONLIB (vtable slot 0x15: FormType GetSavedFormType() const override)
// sub_1402e39d0: map object at +0x40 form type and flags to enum ID
uint32_t TESObjectREFR::GetSavedFormType_1402e39d0() {
    SKD_FN(1402e39d0);  // src: GUESS (confidence: medium) (read off the code: this -> TESObjectREFR)
    const TESBoundObject* obj = this->data.objectReference;
    if (obj) {
        switch ((const uint8_t)obj->formType) {
        case 0x2B:
            return 0x3E;
        case 0x32:
            switch (*reinterpret_cast<const uint32_t*>((const uint8_t*)obj + 0x80) & 0x7F0000u) {
            case 0x010000u:
                return 0x3F;
            case 0x020000u:
                return 0x41;
            case 0x040000u:
                return 0x42;
            case 0x080000u:
                return 0x43;
            case 0x100000u:
                return 0x44;
            case 0x200000u:
                return 0x45;
            case 0x400000u:
                return 0x40;
            }
            break;
        case 0x33:
            return 0x46;
        }
    }
    return 0x3D;
}

// sub_1402e3da0  name: TESObjectREFR::GetDangerous  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of TESForm; 1 of 1 other sourced functions in this slot have the name)
bool TESObjectREFR::GetDangerous() {
    SKD_FN(1402e3da0);
    return this->data.objectReference->GetDangerous();
}

// sub_1402e47d0  name: TESObjectREFR::SetOnLocalMap  // src: COMMONLIB (vtable slot 0x21: void SetOnLocalMap(bool a_set) override)
// sub_1402e47d0: conditionally forwards (rcx, rdx) to sub_1401e5fd0 when form type at [rcx+0x40]+0x1A is 0x18, 0x22, or 0x26.
void TESObjectREFR::SetOnLocalMap_1402e47d0(void* show__p) {
    SKD_FN(1402e47d0);
    Opaque_1402e47d0_a2* show /* src: GUESS (medium) */ = (Opaque_1402e47d0_a2*)show__p;
    uint8_t type = *(const uint8_t*)((const char* const)this->data.objectReference + 0x1A);
    if (type == 0x18 || type == 0x22 || type == 0x26) {
        TESForm_SetOnLocalMap(this, show);
    }
}

// sub_1402e4990  name: TESObjectREFR::MustBeVisibleDistant  // src: FO4_PDB (order: between 1402e48c0 and 1402e5060; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 38, here 35)
// sub_1402e4990 - TESObjectREFR: base object (ref+0x40) present and its form flag 0x8000 set.
bool TESObjectREFR::MustBeVisibleDistant() {
    SKD_FN(1402e4990);
    bool hasFlag = false;  // src: GUESS (medium) (returned flag: base form has 0x8000 set)
    TESForm* base = (TESForm*)this->data.objectReference;  // src: GUESS (high) (base object of the reference)
    if (base) {
        if ((unsigned char)(base->formFlags >> 15) & 1)
            hasFlag = true;
    }
    return hasFlag;  // src: GUESS (low)
}

// sub_1402e4a60  name: TESObjectREFR::IsCellLoaded  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectREFR::IsCellLoaded: asks TES::IsCellLoaded for the reference's parent cell, false without a cell)
// sub_1402e4a60: forwards object at +0x60 to sub_1401a2200 if non-null
unsigned char TESObjectREFR::IsCellLoaded() {
    SKD_FN(1402e4a60);
    TESObjectCELL* parentCellObj = this->parentCell;  // src: GUESS (confidence: high)
    if (parentCellObj)
        return TES_IsCellLoaded(g_tes, parentCellObj, 0);
    return 0;
}

// sub_1402e4ac0  name: TESObjectREFR::GetRefPersists  // src: FO4_PDB (order: between 1402e48c0 and 1402e5060; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 9, here 9)
bool TESObjectREFR::GetRefPersists() {
    SKD_FN(1402e4ac0);
    TESForm* self = (TESForm*)this;
    return ((self->formFlags >> 10) & 1) != 0;
}

// sub_1402e4ad0  name: TESObjectREFR::GetPersistFlagValue  // src: FO4_PDB (order: between 1402e48c0 and 1402e5060; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 9, here 9)
bool TESObjectREFR::GetPersistFlagValue() {
    SKD_FN(1402e4ad0);
    TESForm* self = (TESForm*)this;
    return ((self->formFlags >> 10) & 1) != 0;
}

// sub_1402e4ae0  name: TESObjectREFR::GetTemporarilyPersistent  // src: FO4_PDB (order: between 1402e48c0 and 1402e5060; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 27, here 27)
// Checks bit 10 of dword at +0x10 is set and bit 6 of byte at +0x18 is clear.
bool TESObjectREFR::GetTemporarilyPersistent() {
    SKD_FN(1402e4ae0);
    TESForm* self = (TESForm*)this;
    if (test_bit32(self->formFlags, 10) &&
        !test_bit8(*(const uint8_t*)((const char*)self + 0x18), 6)) {
        return true;
    }
    return false;
}

// sub_1402e4b10  name: TESObjectREFR::GetPermanentlyPersistent  // src: FO4_PDB (order: between 1402e48c0 and 1402e5060; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 10, here 10)
bool TESObjectREFR::GetPermanentlyPersistent() {
    SKD_FN(1402e4b10);
    TESForm* self = (TESForm*)this;
    return (self->inGameFormFlags & 0x40) != 0;
}

// sub_1402e5060  name: TESObjectREFR::IsRefInWorldspace  // src: FO4_PDB (TESObjectREFR::IsRefInWorldspace, Diaphora partial match (Import names hash, ratio 0.922), agrees with candidate rank 1)
// sub_1402e5060: bool check: a1 non-null, (*(u32*)(a1+0x10)) lacks bits 0x20/0x4000, a2 non-null, sub_1402f3e00(a1)==a2
// static
bool TESObjectREFR::IsRefInWorldspace(TESWorldSpace* apRef /* name src: FO4_PDB */, TESWorldSpace* aiFilterData /* name src: FO4_PDB */) {
    SKD_FN(1402e5060);
    bool result = false;  // src: GUESS (high)
    if (!apRef)
        return result;
    unsigned flags = apRef->formFlags;  // src: GUESS (high) // formFlags at 0x10
    if (bitset_(flags, 5))
        return result;
    if (bitset_(flags, 14))
        return result;
    if (!aiFilterData)
        return result;
    TESWorldSpace* resolved = TESObjectREFR_GetWorldSpace((TESObjectREFR*)apRef);  // src: GUESS (low)
    if (resolved == aiFilterData)
        result = true;
    return result;
}

// sub_1402e57b0  name: TESObjectREFR::IsHavokStillActive  // src: FO4_PDB (?IsHavokStillActive@TESObjectREFR@@SA_NPEAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.2, gap 5.8)
// static
bool TESObjectREFR::IsHavokStillActive(void* node__p) {
    SKD_FN(1402e57b0);
    Struct_1402e57b0_node* node /* src: GUESS (medium) */ = (Struct_1402e57b0_node*)node__p;
    if (!node)
        return false;

    Struct_1402e57b0_obj* obj = (Struct_1402e57b0_obj*)node->collisionObject;  // src: GUESS (medium)
    if (obj) {
        Struct_1402e57b0_listNode* listNode = (Struct_1402e57b0_listNode*)((void* (*)(void*))((void**)obj->unk00)[2])(obj);  // src: GUESS (medium)
        bool found = false;  // src: GUESS (medium)
        while (listNode) {
            if (listNode == (void*)bhkEntity_ms_RTTI) {
                found = true;
                break;
            }
            listNode = listNode->next;
        }
        if (found && obj->havokEntity) {
            u64 tmp = 0;  // src: GUESS (low)
            char* tagName = hkpEntity_isActive(obj->havokEntity, &tmp);  // src: GUESS (low)
            if (*tagName != 0)
                return true;
        }
    }

    // Child container returned by vtbl[3]; its +0x118 array holds the children.
    Struct_1402e57b0_container* container = (Struct_1402e57b0_container*)((char* (*)(void*))((void**)node->unk00)[3])(node);  // src: GUESS (medium)
    if (container) {
        unsigned short cnt = container->count;  // src: GUESS (medium)
        for (unsigned int i = 0; i < cnt; i++) {  // src: GUESS (medium)
            Opaque_1402e57b0_child* child = (Opaque_1402e57b0_child*)((char**)container->children)[(size_t)i];  // src: GUESS (medium)
            if (TESObjectREFR_IsHavokStillActive((Struct_1402e57b0_node*)child))
                return true;
        }
    }
    return false;
}

// sub_1402e5e10  name: TESObjectREFR::AddMasterParticleAddonNodes  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectREFR::AddMasterParticleAddonNodes: in the exe before AddAddonNodes and RemoveMasterParticleAddonNodes as in the .obj; walks the nodes and registers the addon nodes with master particles)
// sub_1402e5e10: recursive walk; match on sentinel DAT_143327880 does a lookup and clears the 0x1 flag at +0xf4; then recurse into children at +0x118.
// static
unsigned char TESObjectREFR::AddMasterParticleAddonNodes(NiNode* self /* src: GUESS (medium) */) {
    SKD_FN(1402e5e10);
    unsigned char found = 0;  // src: GUESS (medium)
    if (self == 0) return 0;
    Struct_1402e5e10_iter* iter = (Struct_1402e5e10_iter*)self->GetRTTI();  // src: GUESS (low)
    while (iter != 0) {
        // walk a linked list (next pointer at +8) until the sentinel is hit
        if ((char*)iter == BSValueNode_ms_RTTI) {
            BGSAddonNode* entry = TESDataHandler_GetAddonNode(g_pTESDataHandler, ((BSValueNode*)self)->value);  // src: GUESS (medium) [retyped entry -> BGSAddonNode: GUESS (confidence: medium), read off the code]
            if (entry != 0 && (entry->data.flags & 1)) {
                entry->AddMasterParticleSystemToManager((BSValueNode*)self);
                self->flags &= ~1u;
                BSParticleSystemManager_AddEmitter(NiPointer_BSParticleSystemManager_BSParticleSystemManager_spInstance, entry->index, self);
                found = 1;
            }
            break;
        }
        iter = (Struct_1402e5e10_iter*)iter->next;
    }
    if ((*(unsigned char*)&self->flags & 1) == 0 && self->children.freeIdx != 0) {
        u64 idx = 0;  // src: GUESS (medium)
        unsigned int next;  // src: GUESS (medium)
        do {
            void** childArray = (void**)self->children.data;  // src: GUESS (medium)
            Struct_1402e5e10_child* child = (Struct_1402e5e10_child*)childArray[idx];  // src: GUESS (medium)
            if (child != 0) {
                NiNode* entry = (NiNode*)((NiObject*)child)->AsNode();  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
                if (entry != 0) found |= TESObjectREFR_AddMasterParticleAddonNodes(entry);  // src: GUESS (low)
            }
            next = (unsigned int)idx + 1;
            idx = next;
        } while (next < self->children.freeIdx);
    }
    return found;  // src: GUESS (low)
}

// sub_1402e5f10  name: TESObjectREFR::RemoveMasterParticleAddonNodes  // src: FO4_PDB (TESObjectREFR::RemoveMasterParticleAddonNodes, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.877), agrees with candidate rank 1)
// sub_1402e5f10 -- recursive flag propagate: walks the type chain from this->vfunc[0x10]() looking for DAT_143327880; if found and
// the looked-up record (sub_1401ba9d0(DAT_14219ded8, this->+0x12c)) has bit0 at +0x7a, sets bit0 of +0xf4. Then recurses into each child
// (array +0x118, count ushort +0x122) via child->vfunc[0x18](), OR-ing results. Returns whether anything was flagged.
// static
// body: MUDCRAB (unmapped/support/NiNode_2e5f10.cpp)
unsigned char TESObjectREFR::RemoveMasterParticleAddonNodes(NiNode* apNode /* name src: FO4_PDB */) {
    SKD_FN(1402e5f10);
    if (!apNode) return 0;
    unsigned char flagged = 0;  // src: GUESS (medium) -- OR of child results and own flag
    Struct_1402e5f10_typeNode* typeNode = (Struct_1402e5f10_typeNode*)((char* (*)(void*))(*(const NiObject_vtbl**)apNode)->GetRTTI)(apNode);  // src: GUESS (medium) -- walks type chain
    while (typeNode) {
        if ((char*)typeNode == BSValueNode_ms_RTTI) {
            BGSAddonNode* record = TESDataHandler_GetAddonNode(g_pTESDataHandler, ((Struct_1402e5f10_apNode*)apNode)->value);  // src: GUESS (medium)
            if (record && (record->data.flags & 1)) {
                apNode->flags |= 1;
                flagged = 1;
            }
            break;
        }
        typeNode = (Struct_1402e5f10_typeNode*)typeNode->next;
    }
    for (unsigned int index = 0; index < apNode->children.freeIdx; ++index) {
            Struct_1402e5f10_entry* entry = (Struct_1402e5f10_entry*)((char**)apNode->children.data)[index];  // src: GUESS (medium) -- child slot
            if (entry) {
                TESObjectREFR* child = ((TESObjectREFR * (*)(void*))(*(const NiObject_vtbl**)entry)->AsNode)(entry);  // src: GUESS (medium)
                if (child) flagged |= RemoveMasterParticleAddonNodes((NiNode*)child);  // src: GUESS (low)
            }
    }
    return flagged;  // src: GUESS (low)
}

// sub_1402e6480  name: TESObjectREFR::CullAddonNodes  // src: FO4_PDB (TESObjectREFR::CullAddonNodes, grow rv6 G1)
// sub_1402e6480 -- build a 24-byte record whose first byte is the argument, pass it to sub_1402f78b0(self, rec).
// static
void TESObjectREFR::CullAddonNodes(BSFadeNode* self, unsigned char value /* src: GUESS (low) */) {
    SKD_FN(1402e6480);
    unsigned char record[24];  // src: GUESS (medium) (per header comment: "record")
    record[0] = value;
    BSVisit_TraverseScenegraphNodes_CullAddonsFunctor(self, record);
}

// sub_1402e87e0  name: TESObjectREFR::DropAddOn3DReplacement  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectREFR::DropAddOn3DReplacement: copies the transform of the model that an actor held onto the dropped reference's own and attaches it; called when things are dropped or disarmed)
// sub_1402e87e0: when the source object (param_2) reports a live handle via vtbl[5]
// and the target (param_1) has a set +0x60 slot, copies ten u32 fields from the
// source's +0xa0.. block into the target layout (+0x6c..), then runs the
// attach sequence (sub_14017fcd0, sub_1402eb8f0, sub_1402d77d0, sub_1414e7f80),
// calls vtbl[0x330] on the target, and finishes with sub_141053280 /
// sub_14104cb90 / sub_14104cd50 on the source.
void TESObjectREFR::DropAddOn3DReplacement(long long* source /* src: GUESS (medium) */) {
    SKD_FN(1402e87e0);
    if (source == 0)
        return;
    NiAVObject* handle = (NiAVObject*)(((long long (*)(void*))((void**)*(void**)source)[5])(source));  // src: GUESS (medium)
    if (handle == nullptr || this->parentCell == nullptr)
        return;

    Struct_1402e87e0_srcBytes* srcBytes = (Struct_1402e87e0_srcBytes*)source;  // src: GUESS (medium)
    // copy the transform block from the source into the this layout
    srcBytes->localPosX = source[0x14];
    srcBytes->localPosY = srcBytes->worldPosY;
    srcBytes->localPosZ = source[0x15];
    srcBytes->localRotXX = srcBytes->worldRotXX;
    srcBytes->localRotXY = source[0x10];
    srcBytes->localRotXZ = srcBytes->worldRotXZ;
    srcBytes->localRotYX = source[0x11];
    srcBytes->localRotYY = srcBytes->worldRotYY;
    srcBytes->localRotYZ = source[0x12];
    srcBytes->localRotZX = srcBytes->worldRotZX;
    srcBytes->localRotZY = source[0x13];
    srcBytes->localRotZZ = srcBytes->worldRotZZ;

    TESObjectREFR_TrySet3D(this, 0, 1);
    TESObjectREFR_Set3DSimple(this, (NiAVObject*)source);
    handle->userData = this;
    TESObjectCELL_AttachReference3D(this->parentCell, this, 0);
    BSShaderProperty_SetFadeNodeRecurse(handle, (BSFadeNode*)handle);
    ((void (*)(void*))(*(const TESObjectREFR_vtbl**)this)->InitHavok)(this);  // class: GUESS (confidence: medium) (read, not recorded)
    bhkUtilFunctions_SetLayer(source, 0x20);
    bhkWorld_SetMotion((NiAVObject*)source, 1, 1, 1, 1);
    bhkWorld_Activate((NiAVObject*)source, 1, 1, 1);
}

// sub_1402e9e40  name: TESObjectREFR::Is3DHighPriority  // src: LE_MAP (?Is3DHighPriority@TESObjectREFR@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402e9e40 -- "is this ref considered distant/disabled": true when flag 0x8000 is set on the
// ref or on its base (+0x40, bit 15); otherwise false if the ref is type 0x3e or its base's
// virtual(+0x210) says so; else true when sub_140277a80(base) > 700.0.
// body: MUDCRAB (unmapped/support/Owner2e9e40_2e9e40.cpp)
bool TESObjectREFR::Is3DHighPriority() {
    SKD_FN(1402e9e40);
    Ref* self = (Ref*)this;
    bool result = false;
    if ((self->flags & 0x8000) || (self->base && self->base->b15()))
        result = true;
    if (!result && !(self->unk1A == 0x3e ? self : 0) && !(self->base && ((TESObject*)self->base)->IsMarker())) {
        if (TESBoundObject_GetBoundSize(self->base) > 700.0f)
            result = true;
    }
    return result;
}

// sub_1402ebce0  name: TESObjectREFR::Get3D2  // src: COMMONLIB (vtable slot 0x70: virtual NiAVObject* Get3D2() const)
// sub_1402ebce0 - REFR: owning (outer) parent-cell lookup. If the ref equals the thread's
// "current ref" (TLS+0x5f8) the thread's cached answer (TLS+0x5f0) is returned; otherwise
// follows ref+0x68 (extra/handle block) to its +0x68 member.
NiNode* TESObjectREFR::Get3D2_1402ebce0() {
    SKD_FN(1402ebce0);
    if (((char*)this) == tls_backgroundLoadingRef)
        return (NiNode*)tls_backgroundLoading3D;
    LOADED_REF_DATA* loaded = this->loadedData;  // src: GUESS (low)
    if (loaded)
        return (NiNode*)((*(char**)&loaded->data3D));
    return (NiNode*)loaded;
}

// sub_1402ee6b0  name: TESObjectREFR::GetRandomAnim  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x18 of TESForm; the name our header has for it from CommonLib)
bool TESObjectREFR::GetRandomAnim() {
    SKD_FN(1402ee6b0);
    return this->data.objectReference->GetRandomAnim();
}

// sub_1402ee6d0  name: TESObjectREFR::UpdateReference3D  // src: LE_MAP (?UpdateReference3D@TESObjectREFR@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// A reference has come into the loaded area. If it has no model yet, that is queued for loading. If it has, its physics begin; somebody who can fly starts to
// if they are not sitting or asleep. The editor's markers are hidden, or not loaded at all.
// locals: src: GUESS (confidence: high) (named from their use)
void TESObjectREFR::UpdateReference3D() {
    SKD_FN(1402ee6d0);
    using namespace attach_state;
    const bool mayHaveModel = MayHaveModel(this);
    if (!Current3D(this) || this->formFlags & kNeedsNew3D) QueueModel(this, mayHaveModel);
    if (Current3D(this))
        AfterLoading(this);
    else if (((ExtraDataList*)ExtraOf(this))->GetPrimitive())
        this->InitHavok();  // a trigger box: there is no model
    if (IsMarker(this) && this->Get3D2()) {
        const bool isShown = bShowMarkers_Display != 0;
        NiAVObject* const model = this->Get3D2();
        if (isShown)
            model->flags &= ~kHidden;
        else
            model->flags |= kHidden;
    }
}

// sub_1402ef0c0  name: TESObjectREFR::GetBoundMax  // src: FO4_PDB (order: between 1402eeec0 and 1402ef180; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 137, here 185)
// sub_1402ef0c0 -- out = a Vec3 taken from sub_140eeae90((NiObjectNET*)obj, &type)->{+0x18..} + {+0x24..} (also
// latched in globals DAT_1431df358..60); falls back to the default vector DAT_14331c458..60.
// static
float* TESObjectREFR::GetBoundMax_1402ef0c0(float* out /* src: GUESS (high) */, BSFadeNode* obj /* src: GUESS (medium) */) {
    SKD_FN(1402ef0c0);
    if (obj != 0) {
        Struct_1402ef0c0_xform* xform = (Struct_1402ef0c0_xform*)obj->GetExtraData((long long*)BSBound_TagS);  // src: GUESS (medium) (block returned for obj, used as float fields)
        if (xform != 0) {
            float z, y, x;  // src: GUESS (low) (vector components of the block sums)
            x = xform->centerX;
            g_TESObjectREFR_float = x;
            y = xform->centerY;
            g_TESObjectREFR_float_2 = y;
            z = xform->centerZ;
            g_TESObjectREFR_float_3 = z;
            x = x + xform->extentX;
            g_TESObjectREFR_float = x;
            y = y + xform->extentY;
            out[0] = x;
            g_TESObjectREFR_float_2 = y;
            z = z + xform->extentZ;
            out[1] = y;
            g_TESObjectREFR_float_3 = z;
            out[2] = z;
            return out;
        }
    }
    float y = g_HighProcessData_ctor_float;  // src: GUESS (low) (default vector Y component)
    out[0] = NiPoint3_ZERO;
    out[2] = g_HighProcessData_ctor_float_2;
    out[1] = y;
    return out;
}

// sub_1402f0380  name: TESObjectREFR::UpdateMultiBoundPrimitive  // src: FO4_PDB (?UpdateMultiBoundPrimitive@TESObjectREFR@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.3, gap 12.3)
// sub_1402f0380: refresh cached sub-object at +0x70 from a1 fields, copy float/int state into it, and return the tail record's dword.
unsigned long long TESObjectREFR::UpdateMultiBoundPrimitive() {
    SKD_FN(1402f0380);
    TESObjectREFR* self /* src: GUESS (high) */ = (TESObjectREFR*)this;
    Struct_1402f0380_primBox* primBox = (Struct_1402f0380_primBox*)ExtraDataList_GetPrimitive(((Struct_1402f0380_self_2*)self)->extraList);  // src: GUESS (medium)
    if (primBox && ExtraDataList_GetMultiBoundData(((Struct_1402f0380_self_2*)self)->extraList) && primBox->primitiveType != 2) {
        ExtraDataList_SetMultiBound(((Struct_1402f0380_self_2*)self)->extraList, nullptr);
        Struct_1402f0380_xform* xform = (Struct_1402f0380_xform*)(*(void* (**)(void*, void*))(*(char**)primBox + 0x20))(primBox, &self->data.angle.x);  // src: GUESS (low)
        (*(void (**)(void*, void*))(*(char**)xform + 0x168))(xform, &(*(unsigned int*)&self->data.location.x));
        if ((*(unsigned int (**)(void*))(*(char**)xform + 0x128))(xform) == 2) {
            // ONE 0x24 matrix (retail rsp+0x28): mat0 (+0x0), mat1 (+0x10), mat2 (+0x20) - sub_140ede280 writes all of it
            struct {
                Vec4 a, b;
                unsigned int c;
            } matrixBuf1;  // src: GUESS (medium)
            Vec4& mat0 = matrixBuf1.a;  // src: GUESS (medium)
            Vec4& mat1 = matrixBuf1.b;  // src: GUESS (medium)
            unsigned int& mat2 = matrixBuf1.c;  // src: GUESS (medium)
            char* flagSrc = (self->formType == 0x3e) ? (char*)self : 0;  // src: GUESS (low)
            float rotX = 0.0f, rotY = 0.0f;  // src: GUESS (medium)
            float posZ = self->data.angle.z;  // src: GUESS (medium)
            if (!flagSrc) {
                rotY = self->data.angle.y;
                rotX = self->data.angle.x;
            }
            NiMatrix3_FromEulerAnglesXYZ(&matrixBuf1, rotX, rotY, posZ);
            (*(Vec4*)&xform->rotationFirst) = mat0;
            (*(Vec4*)&xform->rotationSecond) = mat1;
            xform->rotationLast = mat2;
        }
        BSMultiBound* cachedBound = (BSMultiBound*)ExtraDataList_GetMultiBoundData(((Struct_1402f0380_self_2*)self)->extraList);  // src: GUESS (medium)
        BSMultiBound* boundObj = cachedBound;  // src: GUESS (medium)
        BSMultiBound* boundRef = cachedBound;  // src: GUESS (medium)
        if (cachedBound) {
            _InterlockedIncrement((volatile long*)&cachedBound->_refCount);
            boundObj = cachedBound;
        } else {
            BSMultiBound* boundMem = (BSMultiBound*)MemoryManager_Allocate_0b9f0(0x20);  // src: GUESS (medium)
            BSMultiBound* newBound;  // src: GUESS (medium)
            if (boundMem)
                newBound = boundMem->Construct();
            else
                newBound = 0;
            if (newBound) {
                _InterlockedIncrement((volatile long*)&newBound->_refCount);
                boundObj = newBound;
                boundRef = newBound;
            }
            ExtraDataList_SetMultiBound(((Struct_1402f0380_self_2*)self)->extraList, (long long*)boundObj);
        }
        BSMultiBoundShape* oldXform = boundObj->data;  // src: GUESS (medium)
        if (((char*)oldXform) != (char*)xform) {
            _InterlockedIncrement((volatile long*)&xform->refCount);
            *(char**)&boundObj->data = (char*)xform;
            if (oldXform && _InterlockedExchangeAdd((volatile long*)&oldXform->_refCount, -1) == 1)
                ((NiRefObject*)oldXform)->DeleteThis();
            boundObj = boundRef;
        }
        if (boundObj && _InterlockedExchangeAdd((volatile long*)&boundObj->_refCount, -1) == 1)
            boundRef->DeleteThis();
    }
    // cached tail record fetched from +0x70; kept raw for the null check
    Struct_1402f0380_tail* tailRaw = (Struct_1402f0380_tail*)ExtraDataList_GetOcclusionShape(((Struct_1402f0380_self_2*)self)->extraList);  // src: GUESS (medium)
    Struct_1402f0380_tail* tail = tailRaw;  // src: GUESS (medium)
    unsigned long long retVal = (unsigned long long)tailRaw;  // src: GUESS (medium)
    if (tailRaw) {
        tail->unk10 = (*(unsigned int*)&self->data.location.x);
        tail->posY = (*(unsigned int*)&self->data.location.y);
        tail->posZ = (*(unsigned int*)&self->data.location.z);
        tail->isDirty = 1;
        char* flagSrc = (self->formType == 0x3e) ? (char*)self : 0;  // src: GUESS (low)
        float rotX = 0.0f, rotY = 0.0f;  // src: GUESS (medium)
        float posZ = self->data.angle.z;  // src: GUESS (medium)
        if (!flagSrc) {
            rotY = self->data.angle.y;
            rotX = self->data.angle.x;
        }
        // ONE 0x24 matrix (retail rsp+0x50): tailMat0/tailMat1/tailMat2 as above
        struct {
            Vec4 a, b;
            unsigned int c;
        } tailMatBuf;  // src: GUESS (medium)
        Vec4& tailMat0 = tailMatBuf.a;  // src: GUESS (medium)
        Vec4& tailMat1 = tailMatBuf.b;  // src: GUESS (medium)
        unsigned int& tailMat2 = tailMatBuf.c;  // src: GUESS (medium)
        NiMatrix3_FromEulerAnglesXYZ(&tailMatBuf, rotX, rotY, posZ);
        (*(Vec4*)&tail->rotationFirst) = tailMat0;
        (*(Vec4*)&tail->rotationSecond) = tailMat1;
        unsigned int tailDword = tailMat2;  // src: GUESS (medium)
        tail->tailDword = tailDword;
        tail->isDirty = 1;
        retVal = tailDword;
    }
    return retVal;  // src: GUESS (low)
}

// sub_1402f0da0  name: TESObjectREFR::SetAngleOnReferenceY  // src: FO4_PDB (TESObjectREFR::SetAngleOnReferenceY, Diaphora partial match (Local affinity, ratio 0.856), agrees with candidate rank 1)
// sub_1402f0da0 -- float setter at +0x4c: on change, notify sub_1402e7310, store, then mark flag 0x10 in (this+0x68)+0x28 if vcall 0x50(2) succeeds.
void TESObjectREFR::SetAngleOnReferenceY(float afy /* name src: FO4_PDB */) {
    SKD_FN(1402f0da0);
    Projectile* self = (Projectile*)this;
    if (afy != self->data.angle.y) {
        TESObjectREFR_EnsureStartingPosition(self);
        self->data.angle.y = afy;
        LOADED_REF_DATA* loadedData = (LOADED_REF_DATA*)self->loadedData;  // src: GUESS (medium) (offset 0x68 = loadedData)
        if (!loadedData) {
            // vcall slot 0x50/8 = AddChange(2); with no loaded data, just request the update
            self->AddChange(2);
            return;
        }
        if (!((*(unsigned char*)&loadedData->flags >> 4) & 1)) {
            if (self->AddChange(2))
                self->loadedData->flags |= 0x10;
        }
    }
}

// sub_1402f54f0  name: TESObjectREFR::CullChildMarkers  // src: FO4_PDB (TESObjectREFR::CullChildMarkers, Diaphora partial match (Local affinity, ratio 0.803), agrees with candidate rank 1)
// sub_1402f54f0 -- r = vtbl slot 0x380 on obj; tail-call sub_140224bc0(r, v8).
void TESObjectREFR::CullChildMarkers(unsigned char abCull /* name src: FO4_PDB */) {
    SKD_FN(1402f54f0);
    Opaque_1402f54f0_obj* obj = (Opaque_1402f54f0_obj*)this;
    Struct_140226510* target = (Struct_140226510*)((void* (*)(void*))(*(void***)obj)[0x380 / 8])(obj);  // src: GUESS (low)
    NiNode_SetMarkerNodeFlag(target, abCull);
}

// sub_1402f6700  name: TESObjectREFR::SpeakSoundHelper  // src: LE_MAP (?SpeakSoundHelper@TESObjectREFR@@AAEXPBDAAVBSSoundHandle@@PAVBGSSoundOutput@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402f6700: if a2 is non-null, builds "sound\\"+a2 path into a temp and drives the sound-object init chain on a3 (a4 falls back to sub_140154440(0x93)).
void TESObjectREFR::SpeakSoundHelper(char* soundFile /* src: GUESS (medium) */, int* soundHandle /* src: GUESS (medium) */, char* outputModel /* src: GUESS (low) */) {
    SKD_FN(1402f6700);
    char soundData[16];  // src: GUESS (low)
    char path[264];  // src: GUESS (medium)
    const char* pathPtr;  // src: GUESS (medium)
    if (soundFile) {
        Struct_1402f6700_model* model = (Struct_1402f6700_model*)outputModel;  // src: GUESS (medium)
        // fall back to the default model when none is supplied
        if (!outputModel)
            model = (Struct_1402f6700_model*)BGSDefaultObjectManager_GetDefaultObject(0x93);
        pathPtr = BSResource_PrepareName(path, 0x104, soundFile, "sound\\");
        BSResource_ID_ctor(soundData, pathPtr);
        BSAudioManager_GetSoundHandleByFile((BSAudioManager*)BSAudioManager_GetSingleton_ca610(), soundHandle, soundData, 0x91, 0x80, soundFile);
        BSSoundHandle_CloneState(soundHandle, 0x40);
        BSISoundOutputModel* outputObj = (BSISoundOutputModel*)&model->outputModel;  // src: GUESS (low)
        if (!model)
            outputObj = 0;
        BSSoundHandle_SetOutputModel(soundHandle, outputObj);
        // vtable slot 0x380 (index 0x70) is not described in TESForm_vtbl, so the raw call stays
        NiNode* boundObj = (NiNode*)this->Get3D2();  // src: GUESS (low)
        BSSoundHandle_SetObjectToFollow(soundHandle, boundObj);
        BSSoundHandle_Play(soundHandle);
    }
}

// sub_1402fa0a0  name: TESObjectREFR::GetMustUpdate  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x20 of TESForm; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
bool TESObjectREFR::GetMustUpdate() {
    SKD_FN(1402fa0a0);
    return this->data.objectReference->GetMustUpdate();
}

// sub_1402ff270  name: TESObjectREFR::SetMarkerUsed  // src: LE_MAP (?SetMarkerUsed@TESObjectREFR@@QAEXIPAVActor@@_N@Z, rv3 (lead #1): correction of the n4 vtref name (the pair took the inlined ExtraUsedMarkers ctor); hand check: locks the extra list, finds or creates ExtraUsedMarkers (type 0x12), sets the marker bit; LE-FO4 name edge of FO4 0x14047beb0)
// sub_1402ff270 -- set/clear the "used marker" association (param_2 -> param_3) in the ExtraUsedMarkers
// extra-data of the object param_1, under its extra-data lock (+0x11). Looks up the type-0x12 extra
// (sub_1401571c0); on param_4 it lazily creates an ExtraUsedMarkers (MM alloc, vtable @0x14182a458)
// and attaches it (sub_14017e0e0). When param_5 is clear it first checks the current marker owner
// (sub_14017e840/sub_1401824d0/sub_1402676c0) matches param_3, aborting if not. Then it records the
// mapping (sub_1401820a0 + sub_140181f50) unless already present. On a pure query (param_4 clear) with
// a valid marker it instead resolves (sub_140182280). Temporaries are refcount-released (+0x28/+0x20).
bool TESObjectREFR::SetMarkerUsed(unsigned markerId /* src: GUESS (low) */, void** expectedOwner /* src: GUESS (medium) */, char create /* src: GUESS (medium) */, char skipOwnerCheck /* src: GUESS (medium) */) {
    SKD_FN(1402ff270);
    long long* extraLock = (long long*)this + 0x11;  // src: GUESS (high) -- extra-data lock at +0x11
    long long* lockSaved = extraLock;  // src: GUESS (low) -- non-null flag for the final unlock
    char ownerBuf[8];  // src: GUESS (low) -- out buffer for sub_1401824d0
    ExtraUsedMarkers* markersRef = 0;  // src: GUESS (low) -- out param of sub_1401820a0
    BSReadWriteLock_LockForWrite(extraLock);
    bool ok = true;  // src: GUESS (medium) -- overall success result
    this->AddChange(0x80000000);
    long long* markersList = (long long*)this + 0xe;  // src: GUESS (medium) -- extra list at +0x70

    BSReadWriteLock_LockForRead(extraLock);
    void** marker = (void**)BaseExtraList_GetComponentByTypeId((BaseExtraList*)markersList, 0x12);  // src: GUESS (medium) -- ExtraUsedMarkers
    if (extraLock != 0) BSReadWriteLock_UnlockForRead(extraLock);
    bool hadMarker = !(marker == 0 || ExtraUsedMarkers_GetMarkerUsed(marker, markerId) == 0);  // src: GUESS (low)
    void** created = 0;  // src: GUESS (medium) -- newly allocated marker, if any

    if (create == 0) {
        if (marker != 0) goto L3b1;
        goto tail;
    } else {
        if (marker == 0) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            marker = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
            markersRef = (ExtraUsedMarkers*)marker;
            if (marker != 0) {
                *(void**)&((BSExtraData*)marker)->next = 0;
                *marker = vtbl_14182a458;
                BSTArrayHeapAllocator_ctor(marker + 2);
                BSTArrayBase_ctor(marker + 4);
                created = marker;
            }
            ExtraDataList_Add(markersList, (BSExtraData*)created);
            marker = created;
            if (marker != 0) goto L3b1;
            goto tail;
        }
    L3b1:
        if (skipOwnerCheck == 0) {
            ExtraReservedMarkers* current = (ExtraReservedMarkers*)BaseExtraList_GetExtraByType(markersList, 0x7e);  // src: GUESS (low) -- current marker owner [retyped current -> ExtraReservedMarkers: GUESS (confidence: low), read off the code]
            Opaque_1402ff270_currentRef* currentRef = (Opaque_1402ff270_currentRef*)sub_1401824d0(current, ownerBuf, markerId);  // src: GUESS (low)
            void** owner = 0;  // src: GUESS (low) -- owner handle target
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(currentRef, &owner);
            ok = (owner == 0 || owner == expectedOwner);
            if (owner != 0) RelRef(owner);
            if (!ok) goto L4e3;
        }
        {
            void* mapping = FindValidHandleByKey_820a0(marker, &markersRef, markerId);  // src: GUESS (low)
            void** prevOwner = 0;  // src: GUESS (low) -- existing mapping target
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(mapping, &prevOwner);
            created = prevOwner;
            if (prevOwner == 0 || prevOwner == expectedOwner) {
                ok = true;
                ExtraUsedMarkers_SetMarkerUsed(marker, markerId, expectedOwner, create);
            } else {
                ok = false;
            }
            if (created != 0) RelRef(created);
            if (!ok) goto L4e3;
        }
    }

tail:
    if (expectedOwner != TESObjectREFR_pPlayerRefr && create == 0 && hadMarker) {
        ExtraReservedMarkers* ownerQuery = (ExtraReservedMarkers*)BaseExtraList_GetExtraByType(markersList, 0x7e);  // src: GUESS (low)
        if (ownerQuery != nullptr) ExtraReservedMarkers_SetMarkerReserved(ownerQuery, markerId, (TESObjectREFR*)expectedOwner, 0);
    }
L4e3:
    if (lockSaved != 0) BSReadWriteLock_UnlockForWrite(extraLock);
    return ok;  // src: GUESS (low)
}

// sub_1402ffc80  name: TESObjectREFR::SetHealth  // src: LE_MAP (?SetHealth@TESObjectREFR@@QAEXM@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 7.6)
// sub_1402ffc80: dynamic-cast to TESHealthForm, then update/compare health value via sub-object at +0x70
void TESObjectREFR::SetHealth(float newValue /* src: GUESS (medium) */) {
    SKD_FN(1402ffc80);
    Struct_1402ffc80_self* self /* src: GUESS (high) */ = (Struct_1402ffc80_self*)this;
    // RTDynamicCast of owner (+0x40) to TESHealthForm; known name: RTDynamicCast
    void* healthForm = RTDynamicCast_a97da(self->baseForm, 0, TESBoundObject_TypeDescriptor, TESHealthForm_TypeDescriptor, 0);  // src: GUESS (high)
    if (healthForm) {
        // Sub-object at +0x70 holds the extra-data list; known name: BaseExtraList::GetExtraByType
        BaseExtraList* subObj = (BaseExtraList*)((Struct_1402ffc80_self_2*)self)->extraList;  // src: GUESS (medium)
        float* existing = (float*)subObj->GetExtraByType(0x25);  // src: GUESS (medium)
        unsigned currentValue = (*(unsigned (**)(void*))(*(char**)healthForm + 0x20))(healthForm);  // src: GUESS (medium)
        if (existing) {
            // Matching value takes the flagged path; otherwise the stored float is overwritten.
            if (newValue == (float)currentValue)
                ExtraDataList_RemoveExtra(subObj, existing, true);
            else
                existing[4] = newValue;
        } else if (newValue != (float)currentValue) {
            // No existing extra: set health through the ExtraDataList setter (sub_140160630).
            ExtraDataList_SetHealth((ExtraDataList*)subObj, newValue);
        }
    }
}

// sub_1402ffe90  name: TESObjectREFR::SetRadius  // src: FO4_PDB (order: between 1402ffd70 and 1402fff70; position, no other candidate close, 1 direct neighbour paired; FO4 size 236, here 205)
// sub_1402ffe90: compute float from object state (a2 vs int field at +0xe4), call sub_14016c1f0(this+0x70, v), store v to *(this+0x68)+0x24
__int64 TESObjectREFR::SetRadius(float value /* src: GUESS (medium) */) {
    SKD_FN(1402ffe90);
    Struct_1402ffe90_self* self /* src: GUESS (high) */ = (Struct_1402ffe90_self*)this;
    float stateValue = 0.0f;  // src: GUESS (medium)
    unsigned int flags = self->formFlags >> 13;  // src: GUESS (medium)
    if ((unsigned char)flags & 1)
        stateValue = value;
    Struct_1402ffe90_owner* owner = (Struct_1402ffe90_owner*)self->baseObject;  // src: GUESS (medium)
    char ownerType = owner->ownerType;  // src: GUESS (medium)
    if (ownerType == 0x1f) {
        float ownerValue = ((TESObjectLIGH*)owner)->data_E0.radius;  // src: GUESS (medium)
        float diff = value - ownerValue;  // src: GUESS (medium)
        bool inRange;  // src: GUESS (low)
        if (ownerValue <= value)
            inRange = diff < kFloat_0p001;
        else
            inRange = (ownerValue - value) < kFloat_0p001;
        if (!inRange)
            stateValue = diff;
    } else if (ownerType == 0x22 && (void*)owner == pMapMarker) {
        stateValue = value;
        float refValue = (float)iMapMarkerRevealDistance;  // src: GUESS (medium)
        bool inRange;  // src: GUESS (low)
        if (refValue <= value)
            inRange = (value - refValue) < kFloat_0p001;
        else
            inRange = (refValue - value) < kFloat_0p001;
        if (inRange)
            stateValue = 0.0f;
    }
    ExtraDataList_SetRadius(&self->extraList, stateValue);
    Struct_1402ffe90_target* target = (Struct_1402ffe90_target*)self->loadedData;  // src: GUESS (medium)
    if (target)
        target->stateValue = stateValue;
    return (__int64)target;  // src: GUESS (low)
}

// sub_140300330  name: TESObjectREFR::GetTimeLeft  // src: FO4_PDB (?GetTimeLeft@TESObjectREFR@@QEAAMXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 2.0 above the next one)
// Returns a float from the object at a1+0x40 (or -1.0f if its type byte != 0x1f / helper fallback).
// Known callee name: BaseExtraList::GetExtraByType (comment only).
float TESObjectREFR::GetTimeLeft() {
    SKD_FN(140300330);
    Struct_140300330_self* self /* src: GUESS (low) */ = (Struct_140300330_self*)this;
    Struct_140300330_form* form = (Struct_140300330_form*)self->form;  // src: GUESS (low) object at +0x40, type byte at +0x1a
    if (form->formType != 0x1f)
        form = 0;
    if (!form)
        return -1.0f;
    float* cachedFloat = (float*)((BSExtraData_140300330 * (*)(void* param_1, unsigned long long param_2)) BaseExtraList_GetExtraByType)(&self->extraList, 0x27);  // src: GUESS (low) helper result
    if (cachedFloat)
        return cachedFloat[4];  // src: GUESS (low)
    return form->duration;
}

// sub_140301030  name: TESObjectREFR::RemoveTeleport  // src: FO4_PDB (?RemoveTeleport@TESObjectREFR@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 6.5)
// sub_140301030: this+0x70 helper pair, optional callback on result->+0x10, then vtable[0x58](this, 0x20000)
long long TESObjectREFR::RemoveTeleport() {
    SKD_FN(140301030);
    TESObjectREFR* self /* src: GUESS (high) */ = this;
    BaseExtraList_RemoveExtraByType_0x2b((char*)&self->extraList);
    Struct_140301030_entry* entry = (Struct_140301030_entry*)((char* (*)(char*))BaseExtraList_GetExtraByType_0x57)((char*)&self->extraList);  // src: GUESS (medium)
    if (entry) {
        // optional callback stored at entry+0x10
        Opaque_140301030_callback* callback = (Opaque_140301030_callback*)entry->callback;  // src: GUESS (medium)
        if (callback)
            ((void (*)(char*, char*))EmptyFunction_b9630)((char*)callback, (char*)self);
        sub_14016fd20((char*)&self->extraList);
    }
    // virtual slot 0x58 (index 11) called with flags 0x20000
    return (*(long long (**)(char*, unsigned int))(*(char**)self + 0x58))((char*)self, 0x20000);
}

// sub_140301130  name: TESObjectREFR::GetMapMarkerName  // src: FO4_PDB (TESObjectREFR::GetMapMarkerName, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.741), agrees with candidate rank 1)
// sub_140301130: returns name string from sub_1401644e0(a1+0x70) via sub_140190a90, else default string.
const char* TESObjectREFR::GetMapMarkerName() {
    SKD_FN(140301130);
    TESObjectREFR* self /* src: GUESS (medium) */ = this;
    void* nameHolder = ExtraDataList_GetMapMarkerData(&self->extraList);  // src: GUESS (low)
    if (nameHolder)
        return ((const char* (*)(void*))MapMarkerData_GetLocationName)(nameHolder);
    return str_Empty_19;
}

// sub_1403016e0  name: TESObjectREFR::SetLeveledCreature  // src: FO4_PDB (TESObjectREFR::SetLeveledCreature, Diaphora partial match (Local affinity, ratio 0.819), agrees with candidate rank 1)
// sub_1403016e0 -- for type-0x2b nodes: set flag 0x40000 (direct helper if both args given, else vcall 0x58), then forward to sub_1401696d0(this+0x70, a, b).
void TESObjectREFR::SetLeveledCreature(TESNPC* a, TESNPC* b) {
    SKD_FN(1403016e0);
    Actor* self = (Actor*)this;
    if (self->data.objectReference->formType == 0x2b) {
        if (a && b)
            TESForm_ForceChange(self, 0x40000);
        else
            self->RemoveChange(0x40000);
        ExtraDataList_SetLeveledCreature((void**)self + 0xe, a, b);
    }
}

// sub_140301a20  name: TESObjectREFR::GetMultiBoundData  // src: FO4_PDB (order: between 140301960 and 140301b00; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 40, here 34)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140301a20: returns sub_14016a760(this + 0x70) if *(this + 0x40) matches either of two globals, else 0.
void* TESObjectREFR::GetMultiBoundData() {
    SKD_FN(140301a20);
    TESBoundObject* baseObject = this->data.objectReference;
    if (baseObject == pBoundMarker || baseObject == pRoomMarker)
        return ((void* (*)(char*))BaseExtraList_GetExtraByType_0x5f)((char*)&this->extraList);
    return 0;
}

// sub_140301e10  name: TESObjectREFR::SetSpawnContainer  // src: FO4_PDB (?SetSpawnContainer@TESObjectREFR@@QEAAXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 6.9)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140301e10: gated lookup via sub_14017ebe0, conditional int snapshot pushed to list at self+0x70, then refcount release of the handle.
int TESObjectREFR::SetSpawnContainer(int* containerHandle /* src: GUESS (medium) */) {
    SKD_FN(140301e10);
    Struct_140301e10_self* self = (Struct_140301e10_self*)this;
    char* rec = self->baseForm;
    if (!TESContainer_ContainerCanHoldType(rec[0x1a]))
        return 0;
    TESObjectREFR* out = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(containerHandle, &out);
    TESObjectREFR* sourceRef = out;
    int handleValue;
    int nullHandle;
    int* p;
    if (sourceRef && sourceRef->GetContainer()) {
        handleValue = *containerHandle;
        p = &handleValue;
    } else {
        nullHandle = BSUntypedPointerHandle_16_10_hNull;
        p = &nullHandle;
    }
    ExtraDataList_SetSpawnContainer((ExtraDataList*)&self->extraList, p);
    if (sourceRef) {
        long old = _InterlockedExchangeAdd((volatile long*)&sourceRef->_refCount, -1);
        if (((old - 1) & 0x3FF) == 0)
            static_cast<BSHandleRefObject&>(*sourceRef).DeleteThis();
    }
    return 0;
}

// sub_140303b00  name: TESObjectREFR::GetPackageStartLocationWorld  // src: LE_MAP (?GetPackageStartLocationWorld@TESObjectREFR@@QAEPAVTESWorldSpace@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140303b00 -- p = sub_140164c50(this+0x70); r = *p; return r if r non-null and r->[0x1a]=='G' else null.
TESWorldSpace* TESObjectREFR::GetPackageStartLocationWorld() {
    SKD_FN(140303b00);
    Actor* self = (Actor*)this;
    void** componentField = (void**)ExtraDataList_GetPackageStartLocation(&self->extraList);  // src: GUESS (medium)
    TESForm* referenced = (TESForm*)0;  // src: GUESS (medium)
    // The form type byte at 0x1a selects 'G' (0x47) objects only.
    if (componentField != 0) referenced = (TESForm*)(char*)*componentField;
    if (componentField == 0 || (void*)referenced == 0 || referenced->formType != 0x47) referenced = 0;
    return (TESWorldSpace*)referenced;  // src: GUESS (low)
}

// sub_140303b30  name: TESObjectREFR::GetPackageStartLocationInteriorCell  // src: LE_MAP (?GetPackageStartLocationInteriorCell@TESObjectREFR@@QAEPAVTESObjectCELL@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140303b30 -- same shape as sub_140303b00 with the type byte compared against '<' (0x3c).
TESObjectCELL* TESObjectREFR::GetPackageStartLocationInteriorCell() {
    SKD_FN(140303b30);
    Actor* self = (Actor*)this;
    void** slot = (void**)ExtraDataList_GetPackageStartLocation(&self->extraList);  // src: GUESS (medium)
    TESForm* obj = (TESForm*)0;  // src: GUESS (medium)
    if (slot != 0) obj = (TESForm*)(char*)*slot;
    if (slot == 0 || (void*)obj == 0 || obj->formType != 0x3c) obj = 0;
    return (TESObjectCELL*)obj;  // src: GUESS (low)
}

// sub_140303b60  name: TESObjectREFR::GetPackageStartLocationCoord  // src: LE_MAP (?GetPackageStartLocationCoord@TESObjectREFR@@QAEABVNiPoint3@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140303b60 -- position getter: &entry+8 from the lookup on self+0x70, else &self+0x54.
char* TESObjectREFR::GetPackageStartLocationCoord() {
    SKD_FN(140303b60);
    Actor* self = (Actor*)this;
    // self+0x70 is the extraList block (ExtraDataList at 0x70 in Actor)
    Struct_140303b60_entry* entry = (Struct_140303b60_entry*)ExtraDataList_GetPackageStartLocation(&self->extraList);  // src: GUESS (medium)
    if (entry != 0) return (char*)&entry->location;
    return (char*)&self->data.location;
}

// sub_140303ba0  name: TESObjectREFR::SetPackageStartLocation  // src: LE_MAP (?SetPackageStartLocation@TESObjectREFR@@QAEXPAVTESWorldSpace@@PAVTESObjectCELL@@ABVNiPoint3@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140303ba0 -- forward (a,b,c,f) to sub_140161610(this+0x70, ...), then tail vcall 0x50(this, 0x800).
void TESObjectREFR::SetPackageStartLocation(TESWorldSpace* extraData /* src: GUESS (low) */, TESObjectCELL* owner /* src: GUESS (low) */, clib::NiPoint3* flags__p /* src: GUESS (low) */, float weight /* src: GUESS (low) */) {
    SKD_FN(140303ba0);
    Actor* self = (Actor*)this;
    NiPoint3* flags = (NiPoint3*)flags__p;
    ExtraDataList_SetPackageStartLocation((void**)self + 0xe, extraData, owner, flags, weight);
    self->AddChange(0x800);
}

// sub_1406cf420  name: TESObjectREFR::SetItemOriginalReference  // src: FO4_PDB (TESObjectREFR::SetItemOriginalReference, exact hash of the masked bytes, unique on both sides)
// sub_1406cf420: if (a1->+0xF8) { int v = *a2; sub_140727e90(that, &v); }
void TESObjectREFR::SetItemOriginalReference(int* arg /* src: GUESS (low) */) {
    SKD_FN(1406cf420);
    Struct_1406cf420_self* self /* src: GUESS (medium) */ = (Struct_1406cf420_self*)this;
    char* target = (char*)self->aiProcess;  // src: GUESS (medium)
    if (target) {
        int value = *arg;  // src: GUESS (low)
        sub_140727e90(target, &value);
    }
}

// sub_1402e5a50  name: TESObjectREFR::GetQuestObject  // src: FO4_PDB (TESObjectREFR::GetQuestObject; confidence: high; stands at the same place in 3 paired functions; size 1.0)
bool TESObjectREFR::GetQuestObject() {
    SKD_FN(1402e5a50);
    char* a = (char*)this;
    return ExtraDataList_HasQuestObjectAlias(a + 0x70);
}

// sub_1402e6600  name: TESObjectREFR::Is3DCritical  // src: FO4_PDB (TESObjectREFR::Is3DCritical; confidence: high; stands at the same place in 2 paired functions; size 1.0)
// locals: src: GUESS (confidence: high) (named from their use)
bool TESObjectREFR::Is3DCritical() {
    SKD_FN(1402e6600);
    char* a = (char*)this;
    unsigned char formType = *(unsigned char*)(a + 0x1a);
    return (((formType == 0x3eu) ? (unsigned long long)(unsigned long long)(a) : (unsigned long long)(0)) == 0);
}

// sub_1402e7a20  name: TESObjectREFR::GetAction  // src: FO4_PDB (TESObjectREFR::GetAction; confidence: high; stands at the same place in 5 paired functions; size 1.0)
bool TESObjectREFR::GetAction(unsigned int b) {
    SKD_FN(1402e7a20);
    char* a = (char*)this;
    return ExtraDataList_GetAction(a + 0x70, b);
}

// sub_1402e7b50  name: TESObjectREFR::GetActionRef  // src: FO4_PDB (TESObjectREFR::GetActionRef; confidence: medium; stands at the same place in 1 paired function; size 1.0)
unsigned long long TESObjectREFR::GetActionRef() {
    SKD_FN(1402e7b50);
    char* a = (char*)this;
    return ExtraDataList_GetActionRef(a + 0x70);
}

// sub_1402eeba0  name: TESObjectREFR::GetModelBoundSize  // src: FO4_PDB (TESObjectREFR::GetModelBoundSize; confidence: high; stands at the same place in 3 paired functions; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
float TESObjectREFR::GetModelBoundSize() {
    SKD_FN(1402eeba0);
    char* a = (char*)this;
    char* baseObject = *(char**)(a + 0x40);
    if ((unsigned long long)(unsigned long long)(baseObject) != 0) {
        return ((float (*)(char*))TESBoundObject_GetBoundSize)(baseObject);
    }
    float fallbackSize = *(float*)(DAT_141b5be28);
    return fallbackSize;
}

// sub_140301410  name: TESObjectREFR::GetMyLock  // src: FO4_PDB (TESObjectREFR::GetMyLock; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void* TESObjectREFR::GetMyLock() {
    SKD_FN(140301410);
    char* a = (char*)this;
    return ExtraDataList_GetLock(a + 0x70);
}

// sub_140301da0  name: TESObjectREFR::GetMultiBoundRef  // src: FO4_PDB (TESObjectREFR::GetMultiBoundRef; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void* TESObjectREFR::GetMultiBoundRef() {
    SKD_FN(140301da0);
    char* a = (char*)this;
    return ExtraDataList_GetMultiBoundRef(a + 0x70);
}

// sub_140301ff0  name: TESObjectREFR::GetEmittanceSource  // src: FO4_PDB (TESObjectREFR::GetEmittanceSource; confidence: medium; stands at the same place in 1 paired function; size 1.0)
unsigned long long TESObjectREFR::GetEmittanceSource() {
    SKD_FN(140301ff0);
    char* a = (char*)this;
    return ExtraDataList_GetEmittanceSource(a + 0x70);
}

// sub_140302030  name: TESObjectREFR::GetRandomTeleportMarker  // src: FO4_PDB (TESObjectREFR::GetRandomTeleportMarker; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void* TESObjectREFR::GetRandomTeleportMarker() {
    SKD_FN(140302030);
    char* a = (char*)this;
    return ExtraDataList_GetRandomTeleportMarker(a + 0x70);
}

// sub_140302ff0  name: TESObjectREFR::GetEnableStateInverse  // src: FO4_PDB (TESObjectREFR::GetEnableStateInverse; confidence: medium; stands at the same place in 1 paired function; size 1.0)
unsigned char TESObjectREFR::GetEnableStateInverse() {
    SKD_FN(140302ff0);
    char* a = (char*)this;
    return ExtraDataList_IsEnableStateInverse(a + 0x70);
}

// sub_1403033d0  name: TESObjectREFR::GetEnableStateChildList  // src: FO4_PDB (TESObjectREFR::GetEnableStateChildList; confidence: high; stands at the same place in 2 paired functions; size 1.0)
void* TESObjectREFR::GetEnableStateChildList() {
    SKD_FN(1403033d0);
    char* a = (char*)this;
    return ExtraDataList_GetEnableStateChildren(a + 0x70);
}

// sub_1402e4a30  name: TESObjectREFR::SetHasTemp3D  // src: GUESS (confidence: high) (sets the flag bit HasTemp3D reads; set after distant 3D is attached, cleared when it is replaced)
// Sets or clears bit 19 (0x80000) of the flags dword at +0x10.
void TESObjectREFR::SetHasTemp3D(bool set) {
    SKD_FN(1402e4a30);
    uint32_t* flags = &this->formFlags;
    if (set) {
        *flags |= 0x80000u;
    } else {
        *flags &= ~0x80000u;
    }
}
