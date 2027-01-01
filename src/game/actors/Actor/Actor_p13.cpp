// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 13: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "engine_slots.h"
struct BipedAnim;
#include "types/PackageTarget.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/SyncQueueObj.h"
#include "types/IMovementQueryDeltas.h"
#include "types/IMovementQueryStaticAvoider.h"
#include "types/IMovementQueryPathingState.h"
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/IMovementSetTweener.h"
#include "ref_release.h"
#include "types/_enums.h"
#include "types/PlayerControls.h"
#include "types/CachedValues.h"
#include "types/TESObjectREFR.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <xmmintrin.h>
#include <string.h>
#include "types/PlayerCharacter.h"
#include "types/BSPathingCell.h"
#include "types/TESObjectCELL.h"
#include "types/TESForm.h"
#include "types/MovementMessageWarpToLocation.h"
#include "types/TESPackage.h"
#include <intrin.h>
#include "types/MovementMessageSetStaticPath.h"
#include "types/MovementMessageMovementTypeChange.h"
#include "types/MovementControllerNPC.h"
#include "types/BGSKeyword.h"
#include "types/bhkCharacterController.h"
#include <windows.h>
#include <stdint.h>
#include "mem_tag_vcall_ref_rwlock_guards.h"
#include "types/TESRace.h"
#include "types/ActorMover.h"
#include "types/MemoryManager.h"
#include "types/MountInteraction.h"
#include "types/NiAVObject.h"
#include "types/TESWorldSpace.h"
#include "types/BGSLocation.h"
#include "types/BSExtraData.h"
#include "types/ExtraAttachedArrows3D.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/BaseExtraList.h"
#include "types/ExtraDataList.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include "field_vcall_fixed_strings_ref.h"
#include <math.h>
#include "skd_ints.h"
#include "types/BGSMovementType.h"
#include "types/ActorState.h"
#include "types/TESIdleForm.h"
#include <stddef.h>
#include "types/NiNode.h"
#include "types/ImageSpaceModifierInstanceForm.h"
#include "types/UI.h"
#include "types/VATS.h"
#include "types/Struct_1404048e0.h"
#include "global_names.h"  // global names
#include "types/bhkUtilFunctions.h"
extern "C" float DAT_141b5be9c;
extern "C" float DAT_141820e28;
namespace {
struct Slot {
    int pad;
    float v;
    char tail[8];
};
}
namespace {
// Struct_1406a7bd0_posA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a7bd0_posA {
    unsigned char _pad_0[0x8];
    float z;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1406a7bd0_posA) == 0x10, "Struct_1406a7bd0_posA layout");
}
extern "C" PlayerCharacter* DAT_143230778;
namespace {
// Struct_1406a7c90_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406a7c90_node {
    unsigned char _pad_0[0x18];
    float height;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x10];
    unsigned int overrideFlags;  // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    void* movementOverrides;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a7c90_node) == 0x58, "Struct_1406a7c90_node layout");
}
namespace {
// Struct_1406a7ce0_returnValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a7ce0_returnValue {
    unsigned char _pad_0[0x2C];
    unsigned int flags;  // 2C  src: GUESS (low) (field of CachedValues)
};
static_assert(sizeof(Struct_1406a7ce0_returnValue) == 0x30, "Struct_1406a7ce0_returnValue layout");
}
namespace {
// Struct_1406a7d30_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406a7d30_holder {
    unsigned char _pad_0[0x20];
    float scale;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x8];
    unsigned int overrideFlags;  // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    void* movementOverrides;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a7d30_holder) == 0x58, "Struct_1406a7d30_holder layout");
}
extern "C" void Actor_CalculateCachedForwardLength(Actor* self);  // 1406a7b30
extern "C" void Actor_CalculateCachedDPS(Actor* self);  // 1406cc570
extern "C" TESPackage* AIProcess_GetRunOncePackage(char* s);  // 140721f50
extern "C" void BSPathingLocation_ctor_b6600(void* out, char* in);  // 1411b6600
extern "C" char* BSPathingLocation_GetCell(char* a);  // 1411b7070
extern "C" void BSPathingLocation_dtor_b6ab0(void* a);  // 1411b6ab0
extern "C" int PathingCell_GetClassType(void);  // 1404dffe0
extern "C" TESForm* PathingCell_GetWorldSpace(char* s);  // 1404e0270
extern "C" TESObjectCELL* PathingCell_GetCell(char* self);  // 1404e0340
extern "C" unsigned Actor_WarpTo(Actor* self, long long pos, float heading, float param_4, long long destCell, long long destWorldspace, char param_7);  // 140677370
extern "C" bool Actor_IsBeingRidden(Actor* self);  // 1406be200
extern "C" long long DAT_1431df300;
extern "C" void Actor_InitiateMovementBlockedPackage(void** self);  // 140680db0
namespace {
// Struct_1406a9570_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a9570_src {
    unsigned char _pad_0[0x10];
    unsigned char unk10;  // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1406a9570_src) == 0x18, "Struct_1406a9570_src layout");
}
extern "C" void sub_1407983c0(char* a, char* b);
extern "C" unsigned char MovementUtils_CanStrafe(char* a);  // 14120eb60
extern "C" void MovementControllerNPC_SetTranslationControllerType(MovementControllerNPC* p, unsigned char v);  // 140798400
namespace {
// Struct_1406a9600_actionData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a9600_actionData {
    unsigned char _pad_0[0x18];
    float jumpHeight;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406a9600_actionData) == 0x20, "Struct_1406a9600_actionData layout");
}
namespace {
// Struct_1406a9600_objMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406a9600_objMgr {
    unsigned char _pad_0[0x1E0];
    void* keyword;  // 1E0  src: GUESS (medium)
    unsigned char _pad_1E8[0xA10];
    char hasKeyword;  // BF8  src: GUESS (medium)
    unsigned char _pad_BF9[0x7];
};
static_assert(sizeof(Struct_1406a9600_objMgr) == 0xC00, "Struct_1406a9600_objMgr layout");
}
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" void ActionInput_ctor(void* self, int, Actor* a, void* b, void* c);  // 1401f3a20
extern "C" void* ActionOutput_ctor(void* self);  // 14023fea0
extern "C" bool TESActionData_Process(char* a);  // 14078db80
extern "C" bhkCharacterController* AIProcess_GetCharController(AIProcess* a);  // 140722110
extern "C" void bhkCharacterController_Jump(bhkCharacterController* obj, float f);  // 1410645e0
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" void ActionInput_dtor_f3900(void* self);  // 1401f3900
extern "C" char DAT_1418058f8[];
extern "C" char DAT_1418058c0[];
namespace {
// Struct_1406a9700_source: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a9700_source {
    unsigned char _pad_0[0x10];
    void* reference;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a9700_source) == 0x18, "Struct_1406a9700_source layout");
}
extern "C" void AIProcess_FadeOut(char* a, Actor* b, TESObjectREFR* c, unsigned int d);  // 1406fe0b0
extern "C" void AIProcess_SetApproachingAutoTeleportDoor(char* a, char* b);  // 140703340
namespace {

struct NiPtr {
    char* p;
    __forceinline NiPtr(char* s) : p(s) {
        if (s)
            _InterlockedIncrement((volatile long*)(s + 8));
    }
    __forceinline ~NiPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

}
namespace {
// Struct_1406a98a0_handlerMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a98a0_handlerMgr {
    unsigned char _pad_0[0x224];
    unsigned int capacity;  // 224  src: GUESS (medium)
    unsigned char _pad_228[0x8];
    char* sentinel;  // 230  src: GUESS (medium)
    unsigned char _pad_238[0x180];
    char* table;  // 3B8  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a98a0_handlerMgr) == 0x3C0, "Struct_1406a98a0_handlerMgr layout");
}
namespace {
// Struct_1406a98a0_handler: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a98a0_handler {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1406a98a0_handler) == 0x8, "Struct_1406a98a0_handler layout");
}
namespace {
// Struct_1406a98a0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406a98a0_entry {
    int typeId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* handler;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a98a0_entry) == 0x18, "Struct_1406a98a0_entry layout");
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, int);  // 140ce2570
extern "C" char* DAT_143243328;
extern "C" void sub_1407a8460(void* p);
extern "C" void sub_1407983e0(char* a, char* b);
extern "C" char DAT_14324fe48[];
namespace {
// Holds a ref-count on the controller; the destructor drops it on scope exit.
struct RefHold {
    char* p;
    ~RefHold() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned);
    volatile long refCount;
};

struct PtrGuard {
    RefObj* p;
    __forceinline PtrGuard(RefObj* ptr) : p(ptr) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~PtrGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
namespace {
// Struct_1406ab930_defaultObjects: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406ab930_defaultObjects {
    unsigned char _pad_0[0x4F8];
    void* keyword;  // 4F8  src: GUESS (low)
    unsigned char _pad_500[0x75B];
    char isKeywordSet;  // C5B  src: GUESS (medium)
    unsigned char _pad_C5C[0x4];
};
static_assert(sizeof(Struct_1406ab930_defaultObjects) == 0xC60, "Struct_1406ab930_defaultObjects layout");
}
namespace {
// Struct_1406abaa0_defaultObjMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406abaa0_defaultObjMgr {
    unsigned char _pad_0[0x4F8];
    void* keyword;  // 4F8  src: GUESS (low)
    unsigned char _pad_500[0x75B];
    char isKeywordSet;  // C5B  src: GUESS (medium)
    unsigned char _pad_C5C[0x4];
};
static_assert(sizeof(Struct_1406abaa0_defaultObjMgr) == 0xC60, "Struct_1406abaa0_defaultObjMgr layout");
}
namespace {
// Struct_1406abc00_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406abc00_result {
    unsigned char _pad_0[0x78];
    int scale;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406abc00_result) == 0x7C, "Struct_1406abc00_result layout");
}
extern "C" void ActorStateManger_SetSitSleepState(Actor* self, unsigned int id);  // 1406e1bd0
extern "C" long long TESObjectREFRSync_Add_04cf0(TESObjectREFR* self, int* p, __int64);  // 140304cf0
extern "C" long long TESObjectREFRSync_Remove(TESObjectREFR* self);  // 140304fd0
extern "C" int DAT_14219e55c;
struct PlayerCharacter;
extern "C" void ActorMover_ClearPath(ActorMover* p);  // 140790790
extern "C" void* ExtraDataList_GetHorse(void* p, void* tmp);  // 140172130
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* p, void** out);  // 14017ed00
extern "C" Actor* sub_1406b5f30(Actor* p, int flag);
extern "C" void sub_14078cf30(void** sp);
extern "C" void ActorMover_IsPathingComplete(ActorMover* p);  // 140791800
extern "C" void sub_140756ba0(void* p, char flag);
extern "C" char* TESPackage_CreatePackage(unsigned id);  // 140496a80
extern "C" void PackageLocation_ctor_a3370(void* p);  // 1404a3370
extern "C" void PackageLocation_SetLocReference(void* p, TESObjectREFR* owner);  // 1404a36b0
extern "C" void PackageTarget_ctor(void* p);  // 1404a5820
extern "C" void PackageTarget_SetTargType(void* p, int v);  // 1404a5bd0
extern "C" void PackageTarget_SetTargReference(void* p, TESObjectREFR* apRef);  // 1404a5c40
extern "C" void AIProcess_ComputeLastTimeProcessed(void* p);  // 1406e8370
extern "C" void Actor_ClearPath(Actor* p);  // 1406a61f0
extern "C" void AIProcess_ResetMiddleHighHeadOffset(AIProcess* p);  // 140728710
extern "C" void Actor_StartDeferredKill(void* p, int v);  // 1406cc910
extern "C" void PackageTarget_dtor(void* p);  // 1404a5a20
extern "C" void PackageLocation_dtor_a3460(void* p);  // 1404a3460
extern "C" float DAT_1420b7128;
extern "C" float DAT_141b5beac;
namespace {
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void*, unsigned);  // 14017e840
extern "C" void ExtraAttachedArrows3D_Update(ExtraAttachedArrows3D*, bool);  // 14018a070
namespace {
struct LockRel {
    char* p;
    LockRel(char* l) : p(l) {}
    ~LockRel() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" bool BaseExtraList_HasExtra(BaseExtraList* self, unsigned idx);  // 1401573e0
namespace {
struct LockG {
    void* p;
    LockG(void* x) : p(x) { BSReadWriteLock_LockForWrite(x); }
    ~LockG() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
namespace {
// Struct_1406add70_animHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406add70_animHolder {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1406add70_animHolder) == 0x8, "Struct_1406add70_animHolder layout");
}
extern "C" float DAT_1418121c8;
extern "C" unsigned char sub_140701360(char* a);
extern "C" unsigned char sub_1407013a0(char* a);
extern "C" char DAT_143350a38[];
struct Pathing;
struct Self;
struct T;
struct Path;
struct Loc;
extern "C" void* Pathing_MakePathingLocation_d71a0(Self* self, T* out, Actor* key);  // 1404d71a0
extern "C" void* Pathing_MakePathingLocation(void* a, void* b, TESObjectREFR* c);  // 1404d7280
extern "C" void BSPathingLocation_ctor_b65c0(void* p);  // 1411b65c0
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" bool BSPathingSolution_FindClosestPointOnVirtualPath(Path* self, Loc* pos, Loc* out, float* outT);  // 1411d9080
extern "C" void operator_delete_sized(void* p, unsigned int size);  // 1415a743c
extern "C" bool Actor_IsEscortingPlayer(Actor* self);  // 1406a00c0
extern "C" Pathing* DAT_1431df208;
extern "C" char DAT_143350988[];
extern "C" float DAT_14209fed8;
extern "C" char DAT_14191c7f0[];
extern "C" bool AIProcess_GetCachedMovementType(AIProcess* self, void* a2);  // 140701250
extern "C" bool Actor_ComputeCurrentMovementType(char* self, unsigned* a2);  // 1406ae5c0
extern "C" void sub_140702560(char* a, void* a2);
extern "C" int MovementMessageMovementTypeChange_GetType_a73f0();  // 1407a73f0
extern "C" unsigned char sub_140797c60(char* self, unsigned int a2);
extern "C" void* MovementMessageMovementTypeChange_ctor(void* self, void* a2, void* a3);  // 1407a7340
extern "C" void MovementMessageMovementTypeChange_dtor(void** self);  // 1407a73a0
namespace {
struct Dt18 {
    unsigned long long q[8];
    ~Dt18() { ((float (*)(void* a1))BSFixedString_Release)(q); }
};
struct Dt15 {
    unsigned long long q[8];
    ~Dt15() { ((float (*)(void* a1))BSFixedString_Release)(q); }
};
struct Dt21 {
    char b[144];
    ~Dt21() { MovementMessageMovementTypeChange_dtor((void**)b); }
};
}
extern "C" char* TESRace_GetBaseMovementType(char* a, char* b);  // 1403e64a0
extern "C" bool sub_1406ae3e0(Actor* a, BGSMovementType* b, char* c);
extern "C" bool sub_1403e6280(TESRace* a, BGSMovementType* b, void* c);
extern "C" float Actor_GetEquippedWeight(Actor* self);  // 1406bdda0
extern "C" float sub_1404208a0(float v, bool b);
namespace {
// Struct_1406ae890_defaultObjMgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ae890_defaultObjMgr {
    unsigned char _pad_0[0x178];
    long long swimAction;  // 178  src: GUESS (medium)
    unsigned char _pad_180[0xA6B];
    unsigned char isDefaultObjectSet[0x5];  // BEB  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ae890_defaultObjMgr) == 0xBF0, "Struct_1406ae890_defaultObjMgr layout");
}
struct Obj;
struct ActionInput;
extern "C" unsigned char ActorState_DoClearMoveModeBits(char* a, char* b);  // 1406e14d0
extern "C" bool ActorState_DoGetMoveModeBits(char* a, char* b);  // 1406e1530
struct PlayerControls;
struct BSStringPool__Entry;
extern "C" void ActorState_DoSetMoveModeBits(char* a, char* b);  // 1406e14b0
extern "C" PlayerControls* DAT_1431a5698;
namespace {
// Struct_1406aeff0_vec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406aeff0_vec {
    unsigned char _pad_0[0x8];
    float z;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1406aeff0_vec) == 0x10, "Struct_1406aeff0_vec layout");
}
extern "C" char DAT_143350af0[];
extern "C" char DAT_143350b18[];
namespace {
// Struct_1406af270_scrapArr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406af270_scrapArr {
    unsigned char _pad_0[0x8];
    char* elements;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406af270_scrapArr) == 0x10, "Struct_1406af270_scrapArr layout");
}
// Opaque_1406af270_outPosA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406af270_outPosA;
// Opaque_1406af270_outPosB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406af270_outPosB;
// Dispatches a virtual call on a->0x150 object with a scrap-array record batch; returns the result byte.
struct ScrapArray;
extern "C" char desc_143350a38[];
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" unsigned char sub_1403b98d0(Actor* self, TESIdleForm* source, void* a3, unsigned a4);
extern "C" char MovementControllerNPC_InitMovementParams(Actor* a, void* b, void* c, char* rec);  // 140799110
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" char* ZeroInit_0x78(char* a);  // 141218830
extern "C" void EmptyDtor(void* a);  // 141218890
extern "C" void PathingRequest_InitPointToPoint(char* a, void* b, void* c, float d, float e, float f);  // 141218c40
extern "C" void AnimationSystemUtils_UtilsClipData_dtor(void* p);  // 140547760
extern "C" void nullsub_391(void* p);
extern "C" char* qword_1431DF300_ptr;
extern "C" char qword_1431DF300[];
namespace {
// Struct_1406af9d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406af9d0_entry {
    unsigned char _pad_0[0x50];
    unsigned char packSched[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESPackage)
};
static_assert(sizeof(Struct_1406af9d0_entry) == 0x58, "Struct_1406af9d0_entry layout");
}
namespace {
// Struct_1406af9d0_refs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406af9d0_refs {
    unsigned char _pad_0[0x8];
    void* packages;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int refCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406af9d0_refs) == 0x20, "Struct_1406af9d0_refs layout");
}
namespace {
// Struct_1406af9d0_scrap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406af9d0_scrap {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406af9d0_scrap) == 0x20, "Struct_1406af9d0_scrap layout");
}
namespace {
// Struct_1406af9d0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406af9d0_record {
    unsigned char startMonth;                // 00  src: GUESS (medium)
    unsigned char scheduleLimit;                // 01  src: GUESS (low)
    unsigned char dayLimit;                // 02  src: GUESS (low)
    unsigned char startHour;                // 03  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1406af9d0_record) == 0x8, "Struct_1406af9d0_record layout");
}
namespace {
struct IAllocatorFunctor {
    void* vt;
    void* p;
};
}
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" float PackageSchedule_GetPackageStartTime(char* rec);  // 1404a56d0
extern "C" unsigned Date_GetDaysInMonth(int idx);  // 140223420
extern "C" void TESPackage_RebuildProcedureTypeIfNecessary(char* entry, void* a7);  // 14049e730
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" int BGSEquipType_GetEquipTypeID(char* p);  // 1401d74a0
extern "C" unsigned char IAnimationGraphManagerHolder_SetGraphVariableInt(void* self, void* p2, unsigned int value);  // 140553580
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(char* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(char* a);  // 1406eb4b0
struct BGSSaveLoadGame;
namespace {
// Struct_1406afef0_object3D: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406afef0_object3D {
    void* unk00;  // 00
    unsigned char _pad_8[0x338];
    unsigned int globalFlags;  // 340  src: GUESS (medium)
    unsigned char _pad_344[0x4];
};
static_assert(sizeof(Struct_1406afef0_object3D) == 0x348, "Struct_1406afef0_object3D layout");
}
extern "C" int DAT_143244aa4;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" float DAT_14219e5f0;
extern "C" char TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_EnqueueRefTask(void*, Actor*);  // 140668da0
extern "C" void bhkUtilFunctions_ReplaceConstraints(NiAVObject*, int);  // 1410527f0
extern "C" void bhkUtilFunctions_DampBodiesVelocity(void*, float);  // 141053180
extern "C" void sub_140727b00(void*, char*);
extern "C" void sub_140728750(void*);
extern "C" void sub_14071fe60(void*);
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR*, void*, int);  // 14017fcd0
extern "C" void* DAT_143242650;
extern "C" char* AIProcess_GetDamageNode(AIProcess*, int);  // 140727420
namespace {
// Struct_140697330_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140697330_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x128];
    void* skinInstance;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_140697330_obj) == 0x138, "Struct_140697330_obj layout");
}
namespace {
// Struct_140697330_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140697330_node {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140697330_node) == 0x128, "Struct_140697330_node layout");
}
namespace {
// Struct_140697330_target_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140697330_target::unk10; class not known)
struct Struct_140697330_target_unk10 {
    unsigned char _pad_0[0x58];
    unsigned int unk58;  // 58
};
static_assert(sizeof(Struct_140697330_target_unk10) == 0x5C, "Struct_140697330_target_unk10 layout");
}
namespace {
// Struct_140697330_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140697330_target {
    unsigned char _pad_0[0x10];
    Struct_140697330_target_unk10* skinData;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    void* bones;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140697330_target) == 0x30, "Struct_140697330_target layout");
}
extern "C" unsigned DAT_143242fa0;
extern "C" void* DAT_1432427a0[];
extern "C" char Actor_IsSkinnedToLimb(Actor* self, Struct_140697330_obj* obj, NiNode* ctxC);
extern "C" void TaskQueueInterface_QueueRefTask_68d60(void*, Actor*, bool, bool);  // 140668d60
extern "C" float AIProcess_GetVoiceTimer(AIProcess*);  // 1407025a0
extern "C" void AIProcess_SetHigh_VoiceTimer(void*, float);  // 140702580
extern "C" TESForm* TESForm_GetFormByNumericID(int);  // 1401e5860
extern "C" void Rumble_AddDiscreteRumble(int, float, float);  // 140cee260
extern "C" void CombatDialogueManager_StartDialogue_17110(void*, Actor*, unsigned long long, int, int, char, void*);  // 140817110
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dc138[];
extern "C" char* DAT_1431a5720;
extern "C" char DAT_14207b7e1;
extern "C" void* DAT_1431a5818;
extern "C" char* DAT_14219e5c0;
extern "C" void* DAT_1432543f0;
extern "C" float DAT_1420a9728;
extern "C" float DAT_1420a6ba8;
extern "C" float DAT_1420a9758;
extern "C" float DAT_1420a9740;
extern "C" char* AIProcess_GetShieldBone(AIProcess*, void*);  // 1407214c0
extern "C" char* AIProcess_GetWeaponBone_21400(AIProcess*, void*);  // 140721400
extern "C" char* BSUtilities_GetObjectByName(NiAVObject*, long long, bool);  // 140fddac0
extern "C" char DAT_14331c458[];
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR*);  // 1402ebce0
extern "C" void NiPoint3_Unitize(float*);  // 1402b6540
extern "C" float CombatFormulas_GetDeathForce(float, bool);  // 14041fc60
extern "C" void NiAVObject_Update(NiAVObject*, void*);  // 140ee0930
extern "C" void TESHavokUtilities_AddExplosionImpulse(void*, float*, float, void*);  // 1404048e0
extern "C" float DAT_1420a75e0;
extern "C" float DAT_1420a75f8;

// sub_1406a79d0  name: Actor::ComputeScaledBoundExtent  // src: GUESS (confidence: medium) (takes bound min/max X extent, scales by GetScale, clamps to 32, caches in AIProcess)
// sub_1406a79d0: vtable-driven float delta * sub_1402e6f30 clamped >= 32.0, stored to self->[0xF8]->[0x50]
float Actor::ComputeScaledBoundExtent() {
    SKD_FN(1406a79d0);
    float boundMax[4];  // src: GUESS (medium)
    float boundMin[4];  // src: GUESS (medium)
    this->GetBoundMax(boundMax);
    this->GetBoundMin(boundMin);
    float extentX = boundMax[0] - boundMin[0];  // src: GUESS (medium)
    if (extentX <= 0.0f)
        return kFloat_32;
    float scaled = this->GetScale() * extentX;  // src: GUESS (low)
    if (!(scaled > kFloat_32))  // clamp to minimum 32.0
        scaled = kFloat_32;
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process) {
        CachedValues* cached = process->cachedValues;  // src: GUESS (medium)
        if (cached) {
            cached->cachedWidth = scaled;
            process->cachedValues->flags |= 2u;
        }
    }
    return scaled;  // src: GUESS (low)
}

// sub_1406a7a80  name: Actor::UpdateHeight  // src: GUESS (confidence: medium) (computes bound height times scale, clamps to 32, writes result into the process data and returns it)
// sub_1406a7a80: vtable-driven height delta * scale, clamped >= 32, stored into node flag/field.
float Actor::UpdateHeight() {
    SKD_FN(1406a7a80);
    struct P {
        int u;
        float v;
    };
    __m128 spill;
    P boundMax;  // src: GUESS (medium)
    P boundMin;  // src: GUESS (medium)
    // bounds are read through the vtable slots, which are typed as void* in the header
    this->GetBoundMax(&boundMax);
    this->GetBoundMin((float*)&boundMin);
    float heightDelta = boundMax.v - boundMin.v;  // src: GUESS (medium)
    if (heightDelta > 0.0f) {
        float scaledHeight = this->GetScale() * heightDelta;  // src: GUESS (medium)
        if (scaledHeight > 32.0f) {
            AIProcess* process = this->currentProcess;  // src: GUESS (medium)
            if (process) {
                CachedValues* processData = process->cachedValues;  // src: GUESS (low)
                if (processData) {
                    processData->cachedLength = scaledHeight;
                    process->cachedValues->flags |= 4u;
                }
            }
            return scaledHeight;  // src: GUESS (low)
        }
        // clamp to the minimum height of 32
        scaledHeight = 32.0f;
        AIProcess* clampProcess = this->currentProcess;  // src: GUESS (medium)
        if (clampProcess) {
            CachedValues* clampData = clampProcess->cachedValues;  // src: GUESS (low)
            if (clampData) {
                clampData->cachedLength = scaledHeight;
                clampProcess->cachedValues->flags |= 4u;
            }
        }
        return scaledHeight;  // src: GUESS (low)
    }
    return 32.0f;
}

// sub_1406a7b30  name: Actor::CalculateCachedForwardLength  // src: FO4_PDB (order: between 1406a6a00 and 1406a92a0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 146, here 150)
// Computes a scaled float from two vtable getters and writes it to a sub-object (flag 0x8000 set).
float Actor::CalculateCachedForwardLength() {
    SKD_FN(1406a7b30);
    Slot boundMax, boundMin;  // src: GUESS (medium)
    this->GetBoundMax(&boundMax);
    this->GetBoundMin((float*)&boundMin);
    float extent = boundMax.v;  // src: GUESS (medium)
    if (extent - boundMin.v <= 0.0f)
        return kFloat_16;
    float scale = this->GetScale();  // src: GUESS (medium)
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    extent = extent * scale;
    float result = extent;  // src: GUESS (medium)
    if (process) {
        CachedValues* processData = process->cachedValues;  // src: GUESS (low)
        if (processData) {
            processData->cachedForwardLength = result;
            process->cachedValues->flags |= 0x8000u;
        }
    }
    return result;
}

// sub_1406a7bd0  name: Actor::CalculateCachedEyeLevel  // src: LE_MAP (?CalculateCachedEyeLevel@Actor@@QBEMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406a7bd0 -- f = (vslot 0x630 nonzero) ? sub_1402e6f30((TESObjectREFR*)self)*DAT_143230778->0x908 : (vslot 0x3a0 pos.y - vslot 0x398 pos.y)*0.75; then self->+0xf8->+0x50: store f at +0x14, set bit 0x200 at +0x2c.
float Actor::CalculateCachedEyeLevel() {
    SKD_FN(1406a7bd0);
    unsigned char outA[12];  // src: GUESS (low) vslot 0x3a0 out-buffer
    unsigned char outB[36];  // src: GUESS (low) vslot 0x398 out-buffer
    float scale;  // src: GUESS (medium) height-style scale result
    int useScale = ((int (*)(void*))(*(const Actor_vtbl**)this)->GetActorType)(this);  // src: GUESS (medium) vslot 0x630 flag
    if (useScale == 0) {
        Struct_1406a7bd0_posA* posA = (Struct_1406a7bd0_posA*)this->GetBoundMax((void*)outA);  // src: GUESS (low)
        Struct_1406a7bd0_posA* posB = (Struct_1406a7bd0_posA*)this->GetBoundMin((float*)outB);  // src: GUESS (low)
        scale = (posA->z - posB->z) * 0.75f;
    } else {
        float factor = g_pPlayer->eyeHeight;  // src: GUESS (low) global tuning value
        scale = this->GetScale() * factor;  // src: GUESS (low)
    }
    AIProcess* process = this->currentProcess;  // src: GUESS (medium) process pointer
    if (process != 0 && process->cachedValues != nullptr) {
        CachedValues* cached = process->cachedValues;  // src: GUESS (medium) cached values block
        cached->cachedEyeLevel = scale;
        process->cachedValues->flags |= 0x200u;  // flag bit 0x200 set on cached block
    }
    return scale;  // src: GUESS (low)
}

// sub_1406a7c90  name: Actor::UpdateRootNodeHeight  // src: GUESS (confidence: low) (virtual height query at vtable+0x770 written into node+0x18, then sets flag 0x1000 on the 3D node)
void* Actor::UpdateRootNodeHeight() {
    SKD_FN(1406a7c90);
    float height = this->GetWalkSpeed();  // src: GUESS (medium)
    Struct_1406a7c90_node* node = (Struct_1406a7c90_node*)this->currentProcess;  // src: GUESS (low)
    if (node) {
        Struct_1406a7c90_node* obj3D = (Struct_1406a7c90_node*)node->movementOverrides;  // src: GUESS (medium)
        if (obj3D) {
            obj3D->height = height;
            node = (Struct_1406a7c90_node*)node->movementOverrides;
            node->overrideFlags |= 0x1000u;  // flag bit set on the 3D node
        }
    }
    return node;  // src: GUESS (low)
}

// sub_1406a7ce0  name: Actor::SyncProcessMovementSpeed  // src: GUESS (confidence: low) (queries float via vfunc +0x768, writes it into currentProcess obj +0x24, sets dirty flag 0x400)
// sub_1406a7ce0: call vfunc +0x768 (returns float), store it to node->obj->+0x24 and set flag 0x400 at +0x2C.
void* Actor::SyncProcessMovementSpeed() {
    SKD_FN(1406a7ce0);
    // vfunc slot 0x768 = Actor_vtbl slot 0xED (GetFastWalkSpeed), a typed call
    float updateValue = this->GetFastWalkSpeed();  // src: GUESS (low)
    AIProcess* node = this->currentProcess;  // src: GUESS (medium)
    Struct_1406a7ce0_returnValue* returnValue = (Struct_1406a7ce0_returnValue*)node;  // src: GUESS (high)
    if (node) {
        CachedValues* obj = node->cachedValues;  // src: GUESS (medium)
        if (obj) {
            obj->cachedFastWalkSpeed = updateValue;
            returnValue = (Struct_1406a7ce0_returnValue*)node->cachedValues;
            returnValue->flags |= 0x400u;
        }
    }
    return returnValue;  // src: GUESS (low)
}

// sub_1406a7d30  name: Actor::UpdateModelScale  // src: GUESS (confidence: low) (reads a float via vtable slot 0x760, writes it to the root node at +0x20, sets flag 0x800, returns t)
void* Actor::UpdateModelScale() {
    SKD_FN(1406a7d30);
    float scale = this->GetJogSpeed();  // src: GUESS (low)
    Struct_1406a7d30_holder* holder = (Struct_1406a7d30_holder*)this->currentProcess;  // src: GUESS (low)
    if (holder) {
        Struct_1406a7d30_holder* node = (Struct_1406a7d30_holder*)holder->movementOverrides;  // src: GUESS (low)
        if (node) {
            node->scale = scale;
            holder = (Struct_1406a7d30_holder*)holder->movementOverrides;
            holder->overrideFlags |= 0x800u;
        }
    }
    return holder;  // src: GUESS (low)
}

// sub_1406a7dd0  name: Actor::PrecacheData  // src: COMMUNITY (CrashLogger; the code agrees: recomputes all cached actor radius, speed and owner values)
// sub_1406a7dd0: refresh cached float params via vtable dispatch and tail-call vfunc +0x698
void* Actor::PrecacheData_a7dd0() {
    SKD_FN(1406a7dd0);
    float eyeHeight;  // src: GUESS (low)  (returned by sub_1406a7bd0 = UpdateCachedEyeHeight)
    AIProcess* process;  // src: GUESS (medium)
    CachedValues* procData;  // src: GUESS (low)
    // refresh cached bound/radius values before pushing speeds into the AI process
    this->CalculateCachedRadius();
    this->ComputeScaledBoundExtent();
    this->UpdateHeight();
    Actor_CalculateCachedForwardLength(this);
    Actor_CalculateCachedDPS(this);
    eyeHeight = this->CalculateCachedEyeLevel();
    // each block below: write the cached value into AIProcess data and set its dirty flag
    this->GetWalkSpeed();
    process = this->currentProcess;
    if (process) {
        procData = process->cachedValues;
        if (procData) {
            procData->cachedWalkSpeed = eyeHeight;
            process->cachedValues->flags |= 0x1000u;
        }
    }
    this->GetFastWalkSpeed();
    process = this->currentProcess;
    if (process) {
        procData = process->cachedValues;
        if (procData) {
            procData->cachedFastWalkSpeed = eyeHeight;
            process->cachedValues->flags |= 0x400u;
        }
    }
    this->GetJogSpeed();
    process = this->currentProcess;
    if (process) {
        procData = process->cachedValues;
        if (procData) {
            procData->cachedJogSpeed = eyeHeight;
            process->cachedValues->flags |= 0x800u;
        }
    }
    this->GetRunSpeed();
    process = this->currentProcess;
    if (process) {
        procData = process->cachedValues;
        if (procData) {
            procData->cachedRunSpeed = eyeHeight;
            process->cachedValues->flags |= 0x2000u;
        }
    }
    this->CalculateCachedOwnerIsNPC();
    this->CalculateCachedOwnerIsUndead();
    return ((void* (*)(Actor*))(*(const Actor_vtbl**)(this))->CalculateCachedOwnerIsInCombatantFaction)(this);
}

// sub_1406a7fb0  name: Actor::OnWarpActor  // src: FO4_PDB (order: between 1406a6a00 and 1406a92a0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 619, here 523)
long long Actor::OnWarpActor(MovementMessageWarpToLocation* warp /* src: GUESS (medium) */) {
    SKD_FN(1406a7fb0);
    char buf[96];  // src: GUESS (low) scratch buffer filled by sub_1411b6600
    TESPackage* currentPackage = AIProcess_GetRunOncePackage((char*)this->currentProcess);  // src: GUESS (medium)
    if (!currentPackage || currentPackage->procedureType != 0x31) {
        BSPathingLocation_ctor_b6600(buf, (char*)&warp->location[0]);
        volatile long* ref = *(volatile long**)BSPathingLocation_GetCell(buf);  // src: GUESS (medium) refcounted object
        volatile long* savedRef = ref;  // src: GUESS (medium) keeps the acquired ref for release
        if (ref) {
            _InterlockedIncrement(ref + 2);
            ref = savedRef;
        }
        if (ref) {
            int typeId = ((BSPathingCell*)ref)->GetType();  // src: GUESS (low)
            if (typeId == (int)PathingCell_GetClassType()) {
                // retail reads both from the message before each of the three calls (xmm2 = +0x48, xmm3 = +0x40)
                const float& heading = warp->eulerAngles.z;  // src: GUESS (medium)
                const float& pitch = warp->eulerAngles.x;  // src: GUESS (medium)
                TESForm* lookupA = PathingCell_GetWorldSpace((char*)ref);  // src: GUESS (low)
                TESObjectCELL* lookupB = PathingCell_GetCell((char*)ref);  // src: GUESS (low)
                Actor_WarpTo(this, (long long)buf, heading, pitch, (long long)lookupB, (long long)lookupA, 0);
                if (Actor_IsBeingRidden(this)) {
                    char* ownerOut = 0;  // src: GUESS (low) out-param of sub_1406d33d0
                    char found = this->GetMountedBy(&ownerOut);  // src: GUESS (low)
                    Actor* ownerRef = (Actor*)ownerOut;  // src: GUESS (low)
                    if (found && (long long)ownerOut != TESObjectREFR_pPlayerRefr) {
                        TESForm* ownerLookupA = PathingCell_GetWorldSpace((char*)ref);  // src: GUESS (low)
                        TESObjectCELL* ownerLookupB = PathingCell_GetCell((char*)ref);  // src: GUESS (low)
                        Actor_WarpTo(ownerRef, (long long)buf, heading, pitch, (long long)ownerLookupB, (long long)ownerLookupA, 0);
                        ownerRef = (Actor*)ownerOut;
                    }
                    if (ownerRef) {
                        // release the owner's refcount; destroy when the low bits hit zero
                        if ((_InterlockedDecrement((volatile long*)&ownerRef->_refCount) & 0x3FF) == 0)
                            static_cast<BSHandleRefObject&>(*ownerRef).DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
                        ref = savedRef;
                    }
                }
                TESForm* lookupC = PathingCell_GetWorldSpace((char*)ref);  // src: GUESS (low)
                TESObjectCELL* lookupD = PathingCell_GetCell((char*)ref);  // src: GUESS (low)
                this->WarpFollowers((float*)buf, heading, pitch, lookupD, (TESWorldSpace*)lookupC, 0, 0);
            }
        }
        if (ref && _InterlockedExchangeAdd(ref + 2, -1) == 1)
            ((PolymorphicObject*)savedRef)->DeletingDtor(1);
        BSPathingLocation_dtor_b6ab0(buf);
    }
    return 1;
}

// sub_1406a8460  name: Actor::OnMovementBlocked  // src: FO4_PDB (order: between 1406a81d0 and 1406a8490; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 42, here 40)
long long Actor::OnMovementBlocked() {
    SKD_FN(1406a8460);
    AIProcess* currentProcess = this->currentProcess;
    // Byte at +0x137 of AIProcess is not in the headers; accessed as raw bytes.
    if (currentProcess && !currentProcess->processLevel)
        Actor_InitiateMovementBlockedPackage((void**)this);
    return 1;
}

// sub_1406a9570  name: Actor::OnSetStaticPath  // src: FO4_PDB (order: between 1406a92a0 and 1406a97e0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 35, here 35)
// sub_1406a9570: if (a1->field_150) sub_1407983c0(field_150, a2->byte_10); return 1;
__int64 Actor::OnSetStaticPath(MovementMessageSetStaticPath* src /* src: GUESS (low) */) {
    SKD_FN(1406a9570);
    MovementControllerNPC* movementController = this->movementController;
    if (movementController)
        sub_1407983c0((char*)movementController, (char*)(unsigned __int64)src->staticPath[0]);
    return 1;
}

// sub_1406a95a0  name: Actor::SyncMovementControllerState  // src: GUESS (confidence: low) (compares two state bytes at +0x18/+0x58, forwards the new state to a movement controller at self+0x1)
// sub_1406a95a0: compares two sub_14120eb60 results on a2; if they differ and a1->[0x150] is set, calls sub_140798400; returns 1.
__int64 Actor::SyncMovementControllerState(MovementMessageMovementTypeChange* other /* src: GUESS (low) */) {
    SKD_FN(1406a95a0);
    unsigned char stateA = MovementUtils_CanStrafe((char*)&other->oldTypeData);  // src: GUESS (medium)
    unsigned char stateB = MovementUtils_CanStrafe((char*)&other->newTypeData);  // src: GUESS (medium)
    MovementControllerNPC* movementController = this->movementController;  // src: GUESS (high)
    if (movementController && stateA != stateB)
        MovementControllerNPC_SetTranslationControllerType(movementController, stateB);
    return 1;
}

// sub_1406a9600  name: Actor::ProcessActionRequest  // src: GUESS (confidence: low) (builds a 0x60 action request, tests it, then sets a float on the current process from actionData+0x1)
// Actor-action probe: builds TESActionData/BGSActionData records, tests one, and conditionally invokes a follow-up.
long long Actor::ProcessActionRequest(void* actionData__p) {
    SKD_FN(1406a9600);
    Struct_1406a9600_actionData* actionData /* src: GUESS (low) */ = (Struct_1406a9600_actionData*)actionData__p;
    Struct_1406a9600_objMgr* objMgr = (Struct_1406a9600_objMgr*)BGSDefaultObjectManager_func();  // src: GUESS (medium)
    BGSKeyword* candidate;  // src: GUESS (low)
    if (objMgr->hasKeyword)
        candidate = (BGSKeyword*)objMgr->keyword;
    else
        candidate = 0;
    // 0x60-byte request object; base[0] is vtable-like, name at +0x28, buffer at +0x30, flags at +0x58
    struct {
        void* base[5];
        char s28[8];
        char s30[0x28];
        unsigned int f58;
        int pad;
    } actionReq;  // src: GUESS (medium)
    static_assert(sizeof(actionReq) == 0x60, "retail size");
    void*(&reqBase)[5] = actionReq.base;  // src: GUESS (medium)
    char(&reqName)[8] = actionReq.s28;  // src: GUESS (low)
    char(&reqBuf)[0x28] = actionReq.s30;  // src: GUESS (low)
    unsigned int& reqFlags = actionReq.f58;  // src: GUESS (low)
    ActionInput_ctor(&actionReq, 2, this, candidate, 0);
    ActionOutput_ctor(reqName);
    reqFlags = 0;
    reqBase[0] = TESActionData_vftable;
    if (TESActionData_Process((char*)&actionReq)) {
        if ((this->boolFlags & 2) == 0) {
            AIProcess* process = this->currentProcess;  // src: GUESS (low)
            if (process) {
                bhkCharacterController* procData = AIProcess_GetCharController(process);  // src: GUESS (low)
                if (procData)
                    bhkCharacterController_Jump(procData, actionData->jumpHeight);
            }
        }
    }
    reqBase[0] = BGSActionData_vftable;
    BSFixedString_Release(reqBuf);
    BSFixedString_Release(reqName);
    ActionInput_dtor_f3900(&actionReq);
    return 1;
}

// sub_1406a9700  name: Actor::OnApproachDoor  // src: FO4_PDB (order: between 1406a92a0 and 1406a97e0; position, no other candidate close, 1 direct neighbour paired; FO4 size 145, here 204)
// Checks refcounted source at a2+0x10 and triggers target at a1+0xF8 via sub_1406fe0b0 / sub_140703340.
unsigned int Actor::OnApproachDoor(void* source__p) {
    SKD_FN(1406a9700);
    Struct_1406a9700_source* source /* src: GUESS (low) */ = (Struct_1406a9700_source*)source__p;
    NiPtr sourceRef(((char*)source->reference));  // holds a ref on the source object for the call (src: GUESS (low))
    char* refObj = sourceRef.p;  // src: GUESS (low)
    if (refObj && this->currentProcess) {
        float val = (*(float (**)(char*))(*(char**)refObj + 0x70))(refObj);  // src: GUESS (low)
        if (val > 0.0f && !this->currentProcess->GetFadeState()) {
            AIProcess_FadeOut((char*)this->currentProcess, this, 0, 0);
            AIProcess_SetApproachingAutoTeleportDoor((char*)this->currentProcess, (char*)1ULL);
        }
    }
    return 1;
}

// sub_1406a98a0  name: Actor::HandleMovementMessage  // src: GUESS (confidence: medium) (finds the ActorMovementMessageMap handler for the message type and calls HandleMessage with the actor)
// sub_1406a98a0 -- look up handler by p2's type id in the manager's hash table and forward (vfunc 1); default result 1.
long long Actor::HandleMovementMessage(MovementMessageMovementTypeChange* obj /* src: GUESS (low) */) {
    SKD_FN(1406a98a0);
    Struct_1406a98a0_handlerMgr* handlerMgr = (Struct_1406a98a0_handlerMgr*)g_pBSTStaticFreeList;  // src: GUESS (medium) manager global
    int typeId = obj->GetType();  // src: GUESS (medium) type id from vfunc 1
    unsigned hash;  // src: GUESS (medium) hash of typeId
    BSCRC32_CRC_4Bytes(&hash, typeId);
    char* table = handlerMgr->table;  // src: GUESS (medium) hash table base
    if (table != 0) {
        unsigned long long bucket = (handlerMgr->capacity - 1u) & hash;  // src: GUESS (medium) bucket index mask
        Struct_1406a98a0_entry* entry = &((Struct_1406a98a0_entry*)table)[bucket];  // src: GUESS (medium) bucket entry
        if (entry->next != nullptr) {
            do {
                if (entry->typeId == typeId) {
                    Struct_1406a98a0_handler* handler = (Struct_1406a98a0_handler*)entry->handler;  // src: GUESS (medium) registered handler
                    if (handler == 0) return 1;  // no handler registered for this type id
                    return ((long long (*)(void*, void*, void*))(*(const ActorMovementMessageMap_vtbl**)handler)->HandleMessage)(handler, this, obj);  // class: RECORDED (receiver seen in the original game)
                }
                entry = (Struct_1406a98a0_entry*)entry->next;  // src: GUESS (medium) chain link
            } while ((char*)entry != handlerMgr->sentinel);
        }
    }
    return 1;  // default result when no matching entry is found
}

// sub_1406a9c90  name: Actor::SendPlacementRequest  // src: GUESS (confidence: low) (packs formId, position, rotation and scale into a record sent to a controller's vtable; name is a gu)
void Actor::SendPlacementRequest(unsigned int* formId /* src: GUESS (low) */, float* pos /* src: GUESS (low) */, float* rot /* src: GUESS (low) */, float scaleX /* src: GUESS (low) */, float scaleY /* src: GUESS (low) */) {
    SKD_FN(1406a9c90);
    RefHold hold;  // src: GUESS (medium)
    hold.p = (char*)this->movementController;
    if (hold.p)
        _InterlockedIncrement((volatile long*)(hold.p + 8));
    if (hold.p) {
        sub_1407983e0(hold.p, (char*)1);
        void* target = (*(void* (**)(void*, void*))(*(char**)hold.p + 0x18))(hold.p, IMovementSetKeepOffsetFromActor_TypeString);  // src: GUESS (low)
        if (target) {
            // 10-slot record: id, two float triples, two floats; passed to target's slot 1
            unsigned int record[10];  // src: GUESS (medium)
            sub_1407a8460(record);
            record[0] = *formId;
            *(float*)&record[1] = pos[0];
            *(float*)&record[2] = pos[1];
            *(float*)&record[3] = pos[2];
            *(float*)&record[4] = rot[0];
            *(float*)&record[5] = rot[1];
            *(float*)&record[6] = rot[2];
            *(float*)&record[7] = scaleX;
            *(float*)&record[8] = scaleY;
            (*(void (**)(void*, void*))(*(char**)target + 8))(target, record);
        }
    }
}

// sub_1406a9dd0  name: Actor::ClearKeepOffsetFromActor  // src: COMMUNITY (CrashLogger; the code agrees: clears keep-offset flag that the KeepOffset path sets)
// sub_1406a9dd0: NiPointer-guarded call to sub_1407983e0 on member at +0x150
void Actor::ClearKeepOffsetFromActor_a9dd0() {
    SKD_FN(1406a9dd0);
    // movementController is a smart pointer; take a counted reference through RefObj
    PtrGuard g(reinterpret_cast<RefObj*>(this->movementController));
    if (g.p)
        sub_1407983e0((char*)g.p, nullptr);
}

// sub_1406ab930  name: Actor::UsesHorseControls  // src: GUESS (confidence: medium) (horse keyword or race flag 3; true applies fHorseControlsDampenTime and keeps the camera yaw while the mount turns)
char Actor::UsesHorseControls() {
    SKD_FN(1406ab930);
    // Default-object lookup; byte at +0xc5b gates whether the keyword at +0x4f8 is used.
    Struct_1406ab930_defaultObjects* defaultObjects = (Struct_1406ab930_defaultObjects*)BGSDefaultObjectManager_func();  // src: GUESS (medium)
    BGSKeyword* keyword;  // src: GUESS (medium)
    if (defaultObjects->isKeywordSet)
        keyword = (BGSKeyword*)defaultObjects->keyword;
    else
        keyword = 0;
    char hasKeyword = this->HasKeywordHelper(keyword);  // src: GUESS (medium)
    if (!hasKeyword) {
        // Fall back to a flag bit on the actor's race record.
        TESRace* raceData = this->race;  // src: GUESS (low)
        if (raceData)
            return (raceData->data.flags2 >> 3) & 1;
    }
    return hasKeyword;  // src: GUESS (low)
}

// sub_1406abaa0  name: Actor::QMountCanEnterCombat  // src: FO4_PDB (?QMountCanEnterCombat@Actor@@QEBA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 7.2)
// sub_1406abaa0: virtual-dispatch gate; returns inverted vfunc result or flag bit 4 of this->+0x1f8
bool Actor::QMountCanEnterCombat() {
    SKD_FN(1406abaa0);
    Struct_1406abaa0_defaultObjMgr* defaultObjMgr = (Struct_1406abaa0_defaultObjMgr*)BGSDefaultObjectManager_func();  // src: GUESS (medium)
    BGSKeyword* keyword;  // src: GUESS (medium)
    if (defaultObjMgr->isKeywordSet)
        keyword = (BGSKeyword*)defaultObjMgr->keyword;
    else
        keyword = 0;
    bool hasKeyword = this->HasKeywordHelper(keyword);  // src: GUESS (medium)
    bool noKeyword = hasKeyword == 0;  // src: GUESS (medium)
    if (hasKeyword)
        return noKeyword;  // src: GUESS (low)
    TESRace* race = this->race;  // src: GUESS (medium)
    if (!race)
        return noKeyword;  // src: GUESS (low)
    return ((race->data.flags2) >> 4) & 1;
}

// sub_1406abc00  name: Actor::SetCart  // src: LE_MAP (?SetCart@Actor@@QAEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched by call graph: the one unmatched callee of a matched caller)
long long Actor::SetCart(int* id /* src: GUESS (medium) */) {
    SKD_FN(1406abc00);
    TESObjectREFR* self /* src: GUESS (high) */ = this;
    Actor* const actor = (Actor*)self;  // src: GUESS (medium)
    int idValue = *id;  // src: GUESS (medium)
    actor->cartHandle = idValue;
    // Matching the current default id: clear the AI state and refresh the 3D.
    if (idValue == BSUntypedPointerHandle_16_10_hNull) {
        ActorStateManger_SetSitSleepState(actor, 0);
        return TESObjectREFRSync_Remove(self);
    }
    ActorStateManger_SetSitSleepState(actor, 3);
    int idCopy = *id;  // src: GUESS (medium)
    Struct_1406abc00_result* result = (Struct_1406abc00_result*)TESObjectREFRSync_Add_04cf0(self, &idCopy, 0);  // src: GUESS (medium)
    // Skip the 3D fix-up when self is the sentinel object (*(char**)&DAT_143230778).
    if (((char*)self) != ((char*)g_pPlayer)) {
        result = (Struct_1406abc00_result*)self->Get3D2();
        // Scale 1.0f (0x3f800000) on the returned node.
        if (result)
            result->scale = 0x3f800000;
    }
    return (long long)result;
}

namespace mount_package {

const unsigned char kMiddleHigh = 1;  // src: COMMONLIB (PROCESS_TYPE)
const unsigned int kAllowRidingLonger = 1u << 7;  // of RACE_DATA::flags; src: GUESS (low) (what it does here)

__forceinline bool IsPlayer(const Actor* actor) { return (long long)actor == TESObjectREFR_pPlayerRefr; }

struct ReferencePointer {
    TESObjectREFR* p;
    __forceinline ReferencePointer() : p(nullptr) {}
    __forceinline ~ReferencePointer() {
        if (p)
            refs::Release(p);
    }
};

// The actor's own horse, or one that is found near them
__forceinline Actor* FindHorse(Actor* actor) {
    char handle[8];
    ReferencePointer horse;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(ExtraDataList_GetHorse(&actor->extraList, handle), (void**)&horse.p);
    if (!horse.p && actor->Get3D2()) {
        Actor* const other = sub_1406b5f30(actor, 0);
        if (other) {
            _InterlockedIncrement((volatile long*)&other->_refCount);
            horse.p = other;
        }
    }
    return horse.p && horse.p->formType == FormType::kActorCharacter ? (Actor*)horse.p : nullptr;
}

__forceinline void MountAtOnce(Actor* actor, Actor* horse) {
    const AutoMemContext tag(MC_GAME_ACTOR);
    volatile int* const state = &MemoryManager_Instance_uiinitFence;
    if (*state != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(state);
    typedef void* (*Allocate)(MemoryManager* manager, size_t size, unsigned int alignment, bool isAligned);
    MountInteraction* const memory = (MountInteraction*)((Allocate)MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x38, 0, false);
    void* interaction = memory ? memory->Construct_14073ca00(actor, horse) : nullptr;
    if (interaction)
        _InterlockedIncrement((volatile long*)&((SyncQueueObj*)interaction)->_refCount);
    sub_14078cf30(&interaction);
    if (interaction && _InterlockedExchangeAdd((volatile long*)&((SyncQueueObj*)interaction)->_refCount, -1) == 1)
        ((PolymorphicObject*)interaction)->DeletingDtor(1);
}

struct MountPackage {
    char location[0x18];  // PackageLocation
    char target[0x20];  // PackageTarget
    TESPackage* package;
    __forceinline MountPackage(Actor* horse) {
        const unsigned int kPackageType = 0x29, kClearedFlags = 6;  // src: GUESS (low)
        const int kProcedure = 0x15;
        package = (TESPackage*)TESPackage_CreatePackage(kPackageType);
        package->packData.packFlags &= ~kClearedFlags;
        PackageLocation_ctor_a3370(location);
        PackageLocation_SetLocReference(location, horse);
        package->SetPackageLocation((PackageLocation*)location);
        PackageTarget_ctor(target);
        package->SetPackageTarget((PackageTarget*)target);
        package->procedureType = kProcedure;
        PackageTarget_SetTargType(package->packTarg, 0);
        PackageTarget_SetTargReference(package->packTarg, horse);
    }
    __forceinline ~MountPackage() {
        PackageTarget_dtor(target);
        PackageLocation_dtor_a3460(location);
    }
};

// Nothing that the horse belongs to stops its rider.
__forceinline void CollideLikeHorse(Actor* actor, Actor* horse) {
    const unsigned int kLayer = 0x21;  // src: GUESS (low)
    unsigned int filter = 0;
    bhkCharacterController* const controller = horse->currentProcess ? AIProcess_GetCharController(horse->currentProcess) : nullptr;
    if (controller)
        controller->GetCollisionFilterInfo(&filter);
    const unsigned int group = filter >> 16;
    if (group)
        bhkUtilFunctions::SetLayerAndGroup(actor->Get3D2(), kLayer, group);
}

__forceinline void HoldOn(Actor* actor) {
    if (actor->currentProcess && actor->currentProcess->processLevel <= kMiddleHigh)
        AIProcess_ResetMiddleHighHeadOffset(actor->currentProcess);
    Actor_StartDeferredKill(actor, 0);
}

}  // namespace mount_package

// sub_1406abe40  name: Actor::InitiateMountPackage  // src: FO4_PDB (order: between 1406a9e50 and 1406ac260; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1253, here 1046)
// Sends the actor to their horse (or the given one) to mount it. Far away it just happens. Somebody who sits gets up first, and has to be sent again. Answers
// whether the actor is on their way.
// locals: src: GUESS (confidence: high) (named from their use)
char Actor::InitiateMountPackage(Actor* horse /* src: GUESS (high) */) {
    SKD_FN(1406abe40);
    using namespace mount_package;
    const unsigned int kUnk8 = 8;  // of boolFlags
    {
        const AutoMemContext tag(MC_NM_PATH);
        ActorMover_ClearPath(this->GetCurrentActorMover());
    }
    if (!horse) horse = FindHorse(this);
    if (!this->CanInteractWithTarget(horse)) return false;
    if (this->currentProcess && this->currentProcess->processLevel > kMiddleHigh) {
        MountAtOnce(this, horse);
        return false;
    }
    const unsigned int kSitSleepState = 0xF << 14;  // src: COMMONLIB (ActorState1)
    if (*(unsigned int*)&this->actorState1 & kSitSleepState) {
        this->InitiateGetUpPackage();
        return true;
    }
    if (IsPlayer(this)) {
        ActorMover_IsPathingComplete(g_pPlayer->GetCurrentActorMover());
        sub_140756ba0(g_pPlayer, 1);
    }
    this->currentProcess->CalculateMountPosition(horse, 0.0f, 0.0f, 0.0f);

    const AutoMemContext tag(MC_AI_HIGH);
    MountPackage mount(horse);
    if (this->currentProcess->currentPackage.package) mount.package->CopyAllFlags(this->currentProcess->currentPackage.package);
    AIProcess_ComputeLastTimeProcessed(this->currentProcess);
    this->PutCreatedPackage(mount.package, true, true);  // retail: r8b = r9b = 1
    Actor_ClearPath(horse);
    CollideLikeHorse(this, horse);

    const float timeout = fMountDismountTimeout_Animation;
    if (horse->race->data.flags & kAllowRidingLonger && !IsPlayer(this)) fMountDismountTimeout_Animation = 45.0f;
    horse->boolFlags |= kUnk8;
    HoldOn(horse);
    this->boolFlags |= kUnk8;
    HoldOn(this);
    fMountDismountTimeout_Animation = timeout;
    return true;
}

// sub_1406ac8e0  name: Actor::PlaceMountAtClosestMountMarker  // src: FO4_PDB (?PlaceMountAtClosestMountMarker@Actor@@QEAA_NPEAV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.7, gap 11.5)
unsigned char Actor::PlaceMountAtClosestMountMarker(Actor* actor /* src: GUESS (low) */) {
    SKD_FN(1406ac8e0);
    RelGuard guard;  // src: GUESS (medium)
    guard.p = nullptr;
    unsigned char found = 0;  // src: GUESS (medium)
    if (actor) {
        BGSLocation* location = ((TESObjectREFR*)this)->GetCurrentLocation();  // src: GUESS (high)
        if (location) {
            unsigned markerHandle = location->horseLocMarker;  // src: GUESS (medium)
            TESObjectREFR* markerRef = nullptr;  // src: GUESS (medium)
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&markerHandle, (char**)&markerRef);
            TESObjectREFR* marker = markerRef;  // src: GUESS (medium)
            guard.p = (char*)marker;
            if (marker) {
                found = 1;
                long long markerCell = (long long)marker->parentCell;  // src: GUESS (medium)
                TESWorldSpace* worldSpace = marker->GetWorldSpace();  // src: GUESS (medium)
                Actor_WarpTo(actor, (long long)(&marker->data.location), marker->data.angle.z, 0.0f, markerCell, (long long)worldSpace, 1);
                actor->InitiateDoNothingPackage();
            }
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1406ac9c0  name: Actor::UpdateExtraArrows3D  // src: LE_MAP (?UpdateExtraArrows3D@Actor@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406ac9c0 -- allocate a 0x98-byte object from the pool at this+0x70; if it succeeded run its
// initializer with the bool flag.
void Actor::UpdateExtraArrows3D(bool flag /* src: GUESS (medium) */) {
    SKD_FN(1406ac9c0);
    ExtraAttachedArrows3D* poolObj = (ExtraAttachedArrows3D*)BaseExtraList_GetExtraByType(&this->extraList, 0x98);  // src: GUESS (medium) pool slot at +0x70
    if (poolObj != 0)
        ExtraAttachedArrows3D_Update(poolObj, flag);
}

// sub_1406aca00  name: Actor::RemoveExtraArrows3D  // src: LE_MAP (?RemoveExtraArrows3D@Actor@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406aca00: acquire lock at this+0x88, call list op on this+0x70 (size 0x98), release lock if non-null.
void Actor::RemoveExtraArrows3D() {
    SKD_FN(1406aca00);
    BaseExtraList* list = (BaseExtraList*)(&this->extraList);  // src: GUESS (medium)
    clib::BSReadWriteLock* lock = &this->extraList._lock;  // src: COMMONLIB (ExtraDataList::_lock)
    ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)lock);
    // RAII: the write lock is released when this scope exits, after the list op.
    LockRel writeLockGuard((char*)lock);  // src: GUESS (medium)
    list->RemoveExtra(0x98);
}

// sub_1406acc10  name: Actor::CanUseMount  // src: FO4_PDB (order: between 1406acb90 and 1406acc90; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 101, here 115)
// sub_1406acc10: returns false if flag bit1 of +0x204 set; else lock +0x88, test +0x70 idx 0xA9, unlock, return !result
bool Actor::CanUseMount() {
    SKD_FN(1406acc10);
    try {
        if ((this->boolFlags >> 1) & 1)
            return false;
        BaseExtraList* extraListPtr = (BaseExtraList*)(&this->extraList);  // src: GUESS (low)
        clib::BSReadWriteLock* lock = &this->extraList._lock;  // src: COMMONLIB (ExtraDataList::_lock)
        BSReadWriteLock_LockForRead(lock);
        bool isBlocked = BaseExtraList_HasExtra(extraListPtr, 0xA9u);  // src: GUESS (medium)
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
        return !isBlocked;
    } catch (...) {
        throw;
    }
}

// sub_1406ad910  name: Actor::UnloadRaceData  // src: FO4_PDB (Actor::UnloadRaceData, obj order: same position between paired neighbours, sim 0.73)
// sub_1406ad910 -- lock the sub-object at this+0x88 (scope guard around sub_140ce32d0 / sub_140ce3520) and
// invoke sub_140157020(this+0x70, 0xb1).
void Actor::UnloadRaceData() {
    SKD_FN(1406ad910);
    BaseExtraList* base = (BaseExtraList*)(&this->extraList);  // src: GUESS (high) (base of extraList at 0x70)
    LockG g((unsigned char*)&((ExtraDataList*)base)->_lock);  // guards the sub-object at 0x88 (unk88)
    base->RemoveExtra(0xb1);
}

// sub_1406adb90  name: Actor::IsAimModifierActive  // src: LE_MAP (?IsAimModifierActive@Actor@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406adb90: calls vfunc+0x90 on this+0x38 with (result of sub_1401544f0()+0x5b0, &flag), returns flag.
bool Actor::IsAimModifierActive() {
    SKD_FN(1406adb90);
    bool result = false;  // src: GUESS (medium) out-flag written by the callee
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) FixedStrings singleton
    // Callee sub-object at +0x38 has no header layout yet, so the vfunc call stays as a raw cast.
    static_cast<IAnimationGraphManagerHolder&>(*this).GetGraphVariableImpl3(&fixedStrings->bAimActive, &result);
    return result;
}

// sub_1406add10  name: Actor::GetAimHeading  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::GetAimHeading: the heading minus the graph variable of the aim; aiming and projectiles use it as an angle)
// sub_1406add10 -- float getter: v = 0; (this+0x38)->vfunc[0x80/8](this+0x38, G()+0x548, &v);
// returns this->vfunc[0x520/8](0) - v.
float Actor::GetAimHeading() {
    SKD_FN(1406add10);
    float accum = 0.0f;  // src: GUESS (low)
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) (FixedStrings singleton, +0x548 used as string table)
    ((void (*)(void*, void*, float*))(*(const IAnimationGraphManagerHolder_vtbl**)(&static_cast<IAnimationGraphManagerHolder&>(*this)))->GetGraphVariableImpl1)(&static_cast<IAnimationGraphManagerHolder&>(*this), &fixedStrings->aimHeadingCurrent, &accum);  // class: GUESS (confidence: medium) (read, not recorded)
    // Actor_vtbl slot 0xA4 (offset 0x520) is GetHeading(bool ignoreRaceSettings); 0 == false.
    return this->GetHeading(false) - accum;
}

// sub_1406add70  name: Actor::GetAimLooking  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::GetAimLooking: stands behind GetAimHeading; gives the pitch from the graph while it aims, else the actor's own x angle)
// sub_1406add70 -- float: query flag (sub-object @+0x38 vfn[18], key sub_1401544f0()+0x5b0); if set return -(value from vfn[16], key +0x550) else self->float(+0x48).
float Actor::GetAimLooking() {
    SKD_FN(1406add70);
    TESObjectREFR* self = this;
    bool queryFlag = false;  // src: GUESS (medium)
    float value = 0.0f;  // src: GUESS (medium)
    Struct_1406add70_animHolder* animHolder = (Struct_1406add70_animHolder*)&static_cast<IAnimationGraphManagerHolder&>(*self);  // src: GUESS (medium)
    // Sub-object at +0x38 is the animation graph manager holder; vfn[18] fills the flag.
    ((IAnimationGraphManagerHolder*)animHolder)->GetGraphVariableImpl3((void*)&FixedStrings_GetSingleton()->bAimActive, (void*)&queryFlag);  // class: GUESS (confidence: medium) (read, not recorded)
    if (queryFlag != false) {
        ((IAnimationGraphManagerHolder*)animHolder)->GetGraphVariableImpl1((long long*)&FixedStrings_GetSingleton()->aimPitchCurrent, (int*)&value);  // class: GUESS (confidence: medium) (read, not recorded)
        return -value;
    }
    return self->data.angle.x;
}

// sub_1406ade00  name: Actor::GetMaximumAimHeadingAngle  // src: LE_MAP (?GetMaximumAimHeadingAngle@Actor@@QBEMXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 2.4 above the next one)
// sub_1406ade00: calls vtbl[+0x80] on this+0x38 with (sub_1401544f0()+0x538, &out); returns out (scaled by a constant when the call succeeds).
float Actor::GetMaximumAimHeadingAngle() {
    SKD_FN(1406ade00);
    float outValue = 0.0f;  // src: GUESS (medium)
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (high) FixedStrings singleton
    // Query slot 0x80 of the animation graph holder at +0x38; the float is written through &outValue.
    bool callSucceeded = (unsigned char)static_cast<IAnimationGraphManagerHolder&>(*this).GetGraphVariableImpl1((long long*)&fixedStrings->aimHeadingMax, (int*)&outValue) != 0;  // src: COMMONLIB (IAnimationGraphManagerHolder slot 0x10, float graph variable)
    float storedValue = outValue;  // src: GUESS (low)
    if (callSucceeded)
        return outValue * kFloat_0p01745329;
    return storedValue;  // src: GUESS (low)
}

// sub_1406ade50  name: Actor::GetScaledFloatSetting  // src: GUESS (confidence: low) (vcall on self+0x38 with FixedStrings key writes a float, then scaled by a global multiplier)
// sub_1406ade50: vcall(this+0x38)[+0x80] on sub_1401544f0()+0x540 out-float; returns out * DAT_1418121c8 if ok, else out.
float Actor::GetScaledFloatSetting() {
    SKD_FN(1406ade50);
    float value = 0.0f;  // src: GUESS (medium)
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) (FixedStrings::GetSingleton)
    // sub-object at +0x38 is a vtable'd object; slot 0x80 yields a bool and writes the float out
    char succeeded = ((char (*)(IAnimationGraphManagerHolder*, void*, float*))(*(const IAnimationGraphManagerHolder_vtbl**)&static_cast<IAnimationGraphManagerHolder&>(*this))->GetGraphVariableImpl1)(&static_cast<IAnimationGraphManagerHolder&>(*this), &fixedStrings->aimPitchMax, &value);  // src: GUESS (high)
    float rawValue = value;  // src: GUESS (medium)
    if (succeeded) return value * kFloat_0p01745329;  // scale only when the lookup succeeded
    return rawValue;  // src: GUESS (low)
}

// sub_1406adea0  name: Actor::GetFreezeGraphLocomotionChannel  // src: LE_MAP (?GetFreezeGraphLocomotionChannel@Actor@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406adea0: returns (a1->field_f8 != null) && sub_140701360(a1->field_f8)
bool Actor::GetFreezeGraphLocomotionChannel() {
    SKD_FN(1406adea0);
    AIProcess* process = this->currentProcess;  // src: GUESS (high)
    return process && sub_140701360((char*)process);
}

// sub_1406adef0  name: Actor::GetFreezeGraphLocomotionEvents  // src: LE_MAP (?GetFreezeGraphLocomotionEvents@Actor@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406adef0: returns (this->field_f8 != null) && sub_1407013a0(this->field_f8)
bool Actor::GetFreezeGraphLocomotionEvents() {
    SKD_FN(1406adef0);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    return process && sub_1407013a0((char*)process);
}

// sub_1406adf40  name: Actor::ResetTweenerReferenceFrame  // src: FO4_PDB (order: between 1406ad970 and 1406ae9c0; same size, bytes alike, no other candidate close; FO4 size 53, here 53)
// Fetch this->[0x150]; if non-null, call vfunc+0x18 with &DAT_143350a38, then tail-call vfunc+0x10 on the non-null result.
void Actor::ResetTweenerReferenceFrame() {
    SKD_FN(1406adf40);
    MovementControllerNPC* movementController = this->movementController;
    if (movementController) {
        // Vfunc at +0x18 is not in the shown headers, so the call stays a raw slot cast.
        IMovementSetTweener* obj = (IMovementSetTweener*)((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(movementController))->GetInterface_3)(movementController, IMovementSetTweener_TypeString);  // src: GUESS (low)
        if (obj)
            obj->ClearTweenerData();
    }
}

// sub_1406ae010  name: Actor::ShouldEscortPlayerToRef  // src: FO4_PDB (order: between 1406ad970 and 1406ae9c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 418, here 415)
// sub_1406ae010: pair-of-points predicate on a Path resource; releases the held object (refcount, dtor, free)
bool Actor::ShouldEscortPlayerToRef(TESObjectREFR* refKey /* src: GUESS (low) */) {
    SKD_FN(1406ae010);
    Path* pathOut[2];  // src: GUESS (medium) holds Path* resource pointer [retyped pathOut -> Path: GUESS (confidence: low), read off the code]
    float endOut[12];  // src: GUESS (low)
    float endPos[12];  // src: GUESS (low)
    unsigned char startOut[48];  // src: GUESS (low)
    unsigned char startPos[48];  // src: GUESS (low)
    float endT;  // src: GUESS (low)
    float startT;  // src: GUESS (low)
    bool result = false;  // src: GUESS (medium)
    pathOut[1] = (Path*)0xFFFFFFFFFFFFFFFEull;  // sentinel in the unused second slot
    if (Actor_IsEscortingPlayer(this)) {
        MovementControllerNPC* controller = this->movementController;  // src: GUESS (low)
        IMovementQueryPathingState* resource = (IMovementQueryPathingState*)((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->GetInterface_3)(controller, IMovementQueryPathingState_TypeString);  // src: GUESS (low)
        if (resource) {
            pathOut[0] = 0;
            // fills pathOut[0] with the Path pointer (acquired reference)
            resource->GetCurrentPath(pathOut);
            volatile long* refCount = (volatile long*)pathOut[0];  // src: GUESS (low)
            if (pathOut[0]) {
                Pathing_MakePathingLocation_d71a0((Self*)Pathing_pInstance, (T*)startPos, this);
                Pathing_MakePathingLocation(Pathing_pInstance, endPos, refKey);
                BSPathingLocation_ctor_b65c0(startOut);
                BSPathingLocation_ctor_b65c0(endOut);
                if (BSPathingSolution_FindClosestPointOnVirtualPath(pathOut[0], (Loc*)startPos, (Loc*)startOut, &startT) && BSPathingSolution_FindClosestPointOnVirtualPath(pathOut[0], (Loc*)endPos, (Loc*)endOut, &endT)) {
                    // target must project later on the path than the actor, and land close to its own point
                    result = endT > startT && fabsf(endOut[0] - endPos[0]) < fAIEscortFastTravelMaxDistFromPath && fabsf(endOut[1] - endPos[1]) < fAIEscortFastTravelMaxDistFromPath;
                }
                BSPathingLocation_dtor_b6ab0(endOut);
                BSPathingLocation_dtor_b6ab0(startOut);
                BSPathingLocation_dtor_b6ab0(endPos);
                BSPathingLocation_dtor_b6ab0(startPos);
                refCount = (volatile long*)pathOut[0];
            }
            // last reference: destroy and free the Path resource
            if (refCount && _InterlockedExchangeAdd(refCount, -1) == 1) {
                BSPathingSolution_dtor((char*)refCount);  // src: GUESS (low)
                operator_delete_sized((void*)refCount, 0xB0u);  // src: GUESS (low)
            }
        }
    }
    return result;
}

// sub_1406ae230  name: Actor::ForceUpdateCachedMovementType  // src: FO4_PDB (?ForceUpdateCachedMovementType@Actor@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 3.6)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406ae230: per-object update sequence over a1+0xf8 / a1+0x150 (EH-guarded cleanup)
void Actor::ForceUpdateCachedMovementType() {
    SKD_FN(1406ae230);
    if (!this->currentProcess) return;
    Dt18 oldTypeState;
    Dt15 newTypeState;
    Dt21 messageBuffer;
    oldTypeState.q[0] = 0;
    {
        u64* p = &oldTypeState.q[1];
        int n = 5;
        do {
            *p = 0;
            ++p;
        } while (--n);
    }
    *(__m128i*)&oldTypeState.q[6] = *(const __m128i*)kVec4_0_Max_Max_Max;
    AIProcess_GetCachedMovementType(this->currentProcess, oldTypeState.q);
    newTypeState.q[0] = 0;
    {
        u64* p = &newTypeState.q[1];
        int n = 5;
        do {
            *p = 0;
            ++p;
        } while (--n);
    }
    *(__m128i*)&newTypeState.q[6] = *(const __m128i*)kVec4_0_Max_Max_Max;
    Actor_ComputeCurrentMovementType((char*)this, (unsigned*)newTypeState.q);
    sub_140702560((char*)this->currentProcess, newTypeState.q);
    // package slot at +0x150; cleared/updated only when present
    TESPackage* pkg = (TESPackage*)this->movementController;  // src: GUESS (medium)
    if (pkg) {
        unsigned int settingValue = MovementMessageMovementTypeChange_GetType_a73f0();  // src: GUESS (medium)
        sub_140797c60((char*)pkg, settingValue);
    }
    MovementMessageMovementTypeChange* movementMsg = (MovementMessageMovementTypeChange*)MovementMessageMovementTypeChange_ctor(messageBuffer.b, oldTypeState.q, newTypeState.q);  // src: GUESS (medium)
    unsigned char oldFlag = MovementUtils_CanStrafe((char*)&movementMsg->oldTypeData[0]);  // src: GUESS (low)
    unsigned char newFlag = MovementUtils_CanStrafe((char*)&movementMsg->oldTypeData[64]);  // src: GUESS (low)
    MovementControllerNPC* currentPkg = (MovementControllerNPC*)((*(TESPackage**)&this->movementController));  // src: GUESS (medium)
    if (currentPkg) {
        if (oldFlag != newFlag)
            ((void (*)(MovementControllerNPC* a1, bool a2))MovementControllerNPC_SetTranslationControllerType)(currentPkg, newFlag != 0);
    }
}

// sub_1406ae380  name: Actor::ComputeMovementType  // src: LE_MAP (?ComputeMovementType@Actor@@QBE_NW4BaseMoveType@BGSMovementType@@AAUTypeData@Movement@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.1, 2.1 above the next one)
bool Actor::ComputeMovementType(char* lookupKey /* src: GUESS (low) */, char* extra /* src: GUESS (low) */) {
    SKD_FN(1406ae380);
    TESRace* race = this->race;
    if (race) {
        BGSMovementType* resolved = (BGSMovementType*)TESRace_GetBaseMovementType((char*)race, lookupKey);  // src: GUESS (medium)
        if (resolved && sub_1406ae3e0(this, resolved, extra))
            return true;
    }
    return false;
}

// sub_1406ae3e0  name: Actor::ComputeMovementSpeeds  // src: GUESS (confidence: low) (scales a 4x2 speed matrix by GetScale and a vfunc factor, then clamps or copies it into the out-stru)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406ae3e0 (verified against retail asm): validates a sub-object, scales a 4x2 float matrix by a vfunc scalar, then clamps or copies the result into the out-struct.
bool Actor::ComputeMovementSpeeds(BGSMovementType* src /* src: GUESS (low) */, unsigned int* outStruct /* src: GUESS (medium) */) {
    SKD_FN(1406ae3e0);
    TESRace* raceData = this->race;  // src: GUESS (medium)
    if (!raceData || !src)
        return 0;
    bool valid = sub_1403e6280(raceData, src, outStruct);  // src: GUESS (medium)
    if (!valid)
        return 0;
    float scale = this->GetScale();  // src: GUESS (medium) (GetScale)
    float* matrix = (float*)(outStruct + 2);  // src: GUESS (medium)
    unsigned remaining = 4;  // src: GUESS (low)
    // Scale the matrix rows unless the scalar is negative.
    if (!(scale < 0.0f)) {
        float* cur = matrix;  // src: GUESS (low)
        unsigned c = 4;  // src: GUESS (low)
        do {
            cur += 2;
            float x = scale * cur[-2];
            float y = scale * cur[-1];
            cur[-2] = x;
            cur[-1] = y;
        } while (--c);
    }
    float f = static_cast<ActorValueOwner&>(*this).GetActorValue(0x1E);
    float factor = fabsf(f) * 0.0099999998f;  // src: GUESS (low)
    if (factor == 0.0f)
        factor = 1.0f;
    // Second scale pass, same negative-scalar guard as above.
    if (!(factor < 0.0f)) {
        float* cur = matrix;  // src: GUESS (low)
        do {
            cur += 2;
            float x = factor * cur[-2];
            float y = factor * cur[-1];
            cur[-2] = x;
            cur[-1] = y;
        } while (--remaining);
    }
    if ((unsigned char)this->CanRun()) {
        bool b = (this->actorState2.weaponState & 0xE0u) >= 0x60;  // src: GUESS (low)
        float equippedWeight = Actor_GetEquippedWeight(this);
        float clampScale = sub_1404208a0(equippedWeight, b);  // src: GUESS (low)
        if (!(clampScale < 0.0f)) {
            float scaledA = clampScale * matrix[1];
            float baseA = matrix[0];
            matrix[1] = scaledA > baseA ? scaledA : baseA;
            float scaledB = clampScale * matrix[3];
            float baseB = matrix[2];
            float clampedB = scaledB > baseB ? scaledB : baseB;
            float scaledC = clampScale * matrix[5];
            float baseC = matrix[4];
            float clampedC = scaledC > baseC ? scaledC : baseC;
            float scaledD = clampScale * matrix[7];
            float baseD = matrix[6];
            float clampedD = scaledD > baseD ? scaledD : baseD;
            matrix[3] = clampedB;
            matrix[5] = clampedC;
            matrix[7] = clampedD;
        }
        return valid;  // src: GUESS (low)
    } else {
        // Copy path: mirror the matrix into the out-struct.
        outStruct[3] = *(unsigned int*)matrix;
        outStruct[5] = outStruct[4];
        outStruct[7] = outStruct[6];
        outStruct[9] = outStruct[8];
        outStruct[0xB] = outStruct[0xA];
        return valid;  // src: GUESS (low)
    }
}

// sub_1406ae890  name: Actor::SetSwimming  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::SetSwimming: sets the swimming bit of the actor state and does the action for the begin or the end of swimming when it changes)
// sub_1406ae890: toggles a flag pair at this+0xC0, then dispatches a TESActionData/BGSActionData action when the state changes.
char Actor::SetSwimming(char enable /* src: GUESS (medium) */) {
    SKD_FN(1406ae890);
    unsigned char prevState;  // src: GUESS (medium)
    ActorState* flags;  // src: GUESS (medium)
    TESForm* defaultObjMgr;  // src: GUESS (medium)
    long long extraArg;  // src: GUESS (low)
    char result;  // src: GUESS (medium)
    // ONE 0x60 request object (retail: base v10 with ctor sub_1401f3a20, v11 = +0x28 (sub_14023fea0 inits to
    // +0x54), v12 = +0x30, v13 = +0x58; sub_14078db80 / sub_1406dfbc0 use it to +0x5c)
    struct {
        unsigned long long base[5];
        char s28[8];
        char s30[0x28];
        int f58;
        int pad;
    } req;  // src: GUESS (medium)
    static_assert(sizeof(req) == 0x60, "retail size");
    unsigned long long(&reqBase)[5] = req.base;  // src: GUESS (low)
    char(&reqStr28)[8] = req.s28;  // src: GUESS (low)
    char(&reqStr30)[0x28] = req.s30;  // src: GUESS (low)
    int& reqFlag58 = req.f58;  // src: GUESS (low)
    try {
        prevState = ActorState_DoGetMoveModeBits((char*)&static_cast<ActorState&>(*this), (char*)0x400);
        flags = &static_cast<ActorState&>(*this);
        if (enable)
            ActorState_DoSetMoveModeBits((char*)flags, (char*)0x400);
        else
            ActorState_DoClearMoveModeBits((char*)flags, (char*)0x400);
        // unchanged state: nothing to dispatch
        if (prevState == enable)
            return 1;
        if (((char*)this) == (char*)TESObjectREFR_pPlayerRefr)
            return PlayerControls_pInstance->DoAction(0x2B, 2);
        defaultObjMgr = BGSDefaultObjectManager_func();
        if (*((unsigned char*)((Struct_1406ae890_defaultObjMgr*)defaultObjMgr)->isDefaultObjectSet))
            extraArg = ((Struct_1406ae890_defaultObjMgr*)defaultObjMgr)->swimAction;
        else
            extraArg = 0;
        ((void (*)(void* self, int k, Actor* a, long long b, long long c))ActionInput_ctor)(&req, 2, this, extraArg, 0);
        ((Obj * (*)(Obj * self)) ActionOutput_ctor)((Obj*)reqStr28);
        reqFlag58 = 0;
        reqBase[0] = (unsigned long long)TESActionData_vftable;
        result = ((unsigned char (*)(char*))TESActionData_Process)((char*)&req);
        reqBase[0] = (unsigned long long)BGSActionData_vftable;
        BSFixedString_Release(reqStr30);
        BSFixedString_Release(reqStr28);
        ActionInput_dtor_f3900(&req);
        return result;
    } catch (...) {
        throw;
    }
}

// sub_1406aec50  name: Actor::GetWantSprinting  // src: FO4_PDB (order: between 1406ae9c0 and 1406aeca0; position, no other candidate close, 1 direct neighbour paired; FO4 size 48, here 63)
// sub_1406aec50: calls vfunc+0x88 on this+0x38 with (sub_1401544f0()+0x358, &out); returns out > 0
bool Actor::GetWantSprinting() {
    SKD_FN(1406aec50);
    int value = 0;  // src: GUESS (medium) out-param for the vfunc query
    FixedStrings* fixedString = FixedStrings_GetSingleton();  // src: GUESS (medium) FixedStrings singleton, +0x358 is the name entry
    static_cast<IAnimationGraphManagerHolder&>(*this).GetGraphVariableImpl2((long long*)(&fixedString->iSyncSprintState), &value);
    return value > 0;
}

// sub_1406aeff0  name: Actor::GetTurning  // src: FO4_PDB (Actor::GetTurning, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.859), agrees with candidate rank 1)
// sub_1406aeff0 -- if self->+0x150 interface exists and QueryInterface(DAT_143350af0) gives an object p: return |p->vtbl[3]()->+8| >= 0.017453292 (1 degree in radians).
bool Actor::GetTurning() {
    SKD_FN(1406aeff0);
    long long* iface = (long long*)this->movementController;  // src: GUESS (low) (movement controller, queried for an interface)
    if (iface != 0) {
        iface = ((long long* (*)(void*, void*))(*(const IMovementQueryDeltas_vtbl**)iface)->GetRotationSpeed)(iface, IMovementQueryDeltas_TypeString);
        if (iface != 0) {
            Struct_1406aeff0_vec* vec = (Struct_1406aeff0_vec*)((long long (*)(void*))(*(const IMovementQueryDeltas_vtbl**)iface)->GetRotationSpeed)(iface);  // src: GUESS (low) (pointer to a vector-like struct)
            return 0.017453292f <= fabsf(vec->z);  // compares the +8 component against 1 degree in radians
        }
    }
    return false;
}

// sub_1406af050  name: Actor::GetHadTimeToFindPathErrors  // src: FO4_PDB (order: between 1406aeff0 and 1406af440; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 61, here 55)
// sub_1406af050: if (this->+0x150) { p = vt[3](obj, &DAT_143350b18); if (p) return vt[3](p); } return 0;
char Actor::GetHadTimeToFindPathErrors() {
    SKD_FN(1406af050);
    MovementControllerNPC* movementCtrl = this->movementController;  // src: GUESS (medium)
    if (movementCtrl) {
        // Lookup keyed by the global DAT_143350b18; the result gates the final query.
        void* subObj = ((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(movementCtrl))->GetInterface_3)(movementCtrl, IMovementQueryStaticAvoider_TypeString);  // src: GUESS (low)
        if (subObj)
            return ((char (*)(void*))(*(const IMovementQueryStaticAvoider_vtbl**)subObj)->GetHadTimeToFindErrors)(subObj);
    }
    return 0;
}

// sub_1406af090  name: Actor::GetGraphSprinting  // src: FO4_PDB (order: between 1406aeff0 and 1406af440; position, no other candidate close, 1 direct neighbour paired; FO4 size 43, here 57)
// sub_1406af090: zero a byte, call vtable slot +0x90 on this+0x38 with (this+0x38, sub_1401544f0()+0x350, &out), return out.
unsigned char Actor::GetGraphSprinting() {
    SKD_FN(1406af090);
    unsigned char outByte = 0;  // src: GUESS (high) result byte written by the callee
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) FixedStrings singleton
    ((void (*)(IAnimationGraphManagerHolder*, void*, unsigned char*))(*(const IAnimationGraphManagerHolder_vtbl**)&static_cast<IAnimationGraphManagerHolder&>(*this))->GetGraphVariableImpl3)(
        &static_cast<IAnimationGraphManagerHolder&>(*this), &fixedStrings->isSprinting, &outByte);
    return outByte;  // src: GUESS (low)
}

// sub_1406af270  name: Actor::SetupTweenerForNextIdleTargetLocAndOrient  // src: FO4_PDB (Actor::SetupTweenerForNextIdleTargetLocAndOrient, confidence: high; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.49; callees same 3, other 2)
char Actor::QueryMovementTargetPosition(TESIdleForm* srcRec /* src: GUESS (low) */, unsigned char forceFlag /* src: GUESS (low) */, void* outPosA__p, void* outPosB__p) {
    SKD_FN(1406af270);
    Opaque_1406af270_outPosA* outPosA /* src: GUESS (low) */ = (Opaque_1406af270_outPosA*)outPosA__p;
    Opaque_1406af270_outPosB* outPosB /* src: GUESS (low) */ = (Opaque_1406af270_outPosB*)outPosB__p;
    // one BSScrapArray (retail rsp+0x38): {heap, data}, cap at +0x10, size at +0x18
    struct alignas(8) ArrObj {
        unsigned char h[0x10];
        int cap;
        int pad;
        long long n[2];
    } arrObj;  // src: GUESS (medium)
    unsigned char(&scrapArr)[0x10] /* src: GUESS (high) */ = arrObj.h;
    int& scrapCap /* src: GUESS (high) */ = arrObj.cap;
    long long(&scrapN)[2] /* src: GUESS (high) */ = arrObj.n;
    scrapN[1] = 0xFFFFFFFFFFFFFFFEull;
    MovementControllerNPC* movementCtrl /* src: GUESS (medium) */ = this->movementController;
    if (!movementCtrl)
        return 0;
    IMovementSetTweener* dispatchObj /* src: GUESS (low) */ = (IMovementSetTweener*)((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(movementCtrl))->GetInterface_3)(movementCtrl, desc_143350a38);
    if (!dispatchObj)
        return 0;
__m128i_hack:;
    memset(scrapArr, 0, sizeof(scrapArr));
    scrapCap = 0;
    BSTArrayBase_ctor((char*)scrapN);
    // retail [rsp+0x60 .. +0xC0): ONE record -- sub_140799110 writes the floats and assigns the string
    struct Rec {
        char z[0x48];                   // +0x00 zeroed
        float f48;                      // +0x48
        float f4c;                      // +0x4C
        float f50;                      // +0x50
        int pad54;
        void* str;  // +0x58 BSFixedString
    } rec;  // src: GUESS (medium)
    static_assert(offsetof(Rec, f48) == 0x48 && offsetof(Rec, str) == 0x58 && sizeof(Rec) == 0x60, "Rec layout");
    memset(rec.z, 0, sizeof(rec.z));
    BSFixedString_ctor_b1040(&rec.str, (void* const*)InputEvent_QUserEvent_7eed0());  // +0x9f mov rdx,rax: the getter returns BSFixedString*
    unsigned isPlayerRef /* src: GUESS (low) */ = (((char*)this) == (char*)TESObjectREFR_pPlayerRefr) && forceFlag;
    char result /* src: GUESS (medium) */;
    if (sub_1403b98d0(this, srcRec, scrapArr, isPlayerRef) && MovementControllerNPC_InitMovementParams(this, &srcRec->animEventName, scrapArr, (char*)&rec)) {
        char projBuf[0x90] /* src: GUESS (low) */;
        ZeroInit_0x78(projBuf);
        PathingRequest_InitPointToPoint(projBuf, outPosA, outPosB, rec.f4c, rec.f50, rec.f48);  // +0x113 xmm3 = [+0x4C], +0x10d [rsp+0x20] = [+0x50], +0x102 [rsp+0x28] = [+0x48]
        result = dispatchObj->SetupTweenerForNextAnim(projBuf);
        EmptyDtor(projBuf);
    } else {
        result = 0;
    }
    BSFixedString_Release(&rec.str);  // retail 0x1406af3bd: rcx = &record.str (rbp-0x48), copy-built at 0x1406af316
    char* scrapCur /* src: GUESS (medium) */ = ((Struct_1406af270_scrapArr*)scrapArr)->elements;
    if (scrapCur) {
        if (*(unsigned*)scrapN != 0) {
            unsigned remaining /* src: GUESS (medium) */ = *(unsigned*)scrapN;
            do {
                AnimationSystemUtils_UtilsClipData_dtor(scrapCur);
                scrapCur += 0x20;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate((ScrapArray*)scrapArr);
        *(unsigned*)scrapN = 0;
    }
    nullsub_391(scrapN);
    return result;
}

// sub_1406af9d0  name: Actor::FindMissedPackages  // src: FO4_PDB (order: between 1406aeff0 and 1406b00b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 629, here 700)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406af9d0 -- walk a refs array (a2: data +8, count +0x18) and append to the scrap array `out` (a3) the entries
// with flag bit 2 whose record (+0x50: signed bytes +0/+1/+2, +3/+4 fraction) passes the limits derived from the
// iterator state a4[0..3] (radius/step, a4[1] / a4[2] / a4[3] cursor) and the bounds a5[0..3]; then advance the cursor
// (a4[1] up to table 0x142079df0[a4[2]], then a4[2] up to 12, then a4[3]) and repeat until it reaches a5's cursor or
// nothing new was added. Retail quirks kept: sub_14049e730 gets (entry, a7); `cnt` only counts when not first pass.
unsigned Actor::FindMissedPackages(void* refs__p, void* scrap__p, int* cursor /* src: GUESS (medium) iterator state a4 */, int* bounds /* src: GUESS (medium) limits a5 */, int maxByte /* src: GUESS (low) compared with signed record byte */, TESObjectREFR* extra /* src: GUESS (low) passed to sub_14049e730 */) {
    SKD_FN(1406af9d0);
    Struct_1406af9d0_refs* refs /* src: GUESS (high) refs array per header comment */ = (Struct_1406af9d0_refs*)refs__p;
    Struct_1406af9d0_scrap* scrap /* src: GUESS (high) output array per header comment */ = (Struct_1406af9d0_scrap*)scrap__p;
    bool notFirstPass = false;  // src: GUESS (medium) set after the first full pass
    int flaggedCount = 0;  // src: GUESS (low) counts flagged entries on the first pass only
    for (;;) {
        if (cursor[1] == bounds[1] && cursor[2] == bounds[2] && cursor[3] == bounds[3])
            cursor[0] = bounds[0];
        else
            cursor[0] = 0x18;

        unsigned refCount = refs->refCount;  // src: GUESS (medium) count field at +0x18
        if (refCount) {
            char** it = (char**)refs->packages;  // src: GUESS (medium) array base at +8
            char** itEnd = it + refCount;  // src: GUESS (medium) one past last entry
            for (; it != itEnd; ++it) {
                Struct_1406af9d0_entry* entry = (Struct_1406af9d0_entry*)*it;  // src: GUESS (medium) record pointer
                if (!((((TESPackage*)entry)->packData.packFlags >> 2) & 1)) continue;
                if (!notFirstPass) ++flaggedCount;
                Struct_1406af9d0_record* record = (Struct_1406af9d0_record*)&entry->packSched;  // src: GUESS (medium) limits block at +0x50
                if (record->startMonth != 0xff && (signed char)record->startMonth > cursor[2]) continue;
                unsigned char dayLimit = record->dayLimit;
                if (dayLimit != 0 && (signed char)dayLimit > cursor[1]) continue;
                unsigned char scheduleLimit = record->scheduleLimit;
                if (scheduleLimit != 0xff && (signed char)scheduleLimit > maxByte) continue;
                if (record->startHour != 0xff) {
                    if (PackageSchedule_GetPackageStartTime((char*)record) > (float)cursor[0]) continue;
                }
                unsigned scrapCount = scrap->count;  // src: GUESS (medium) scrap count at +0x18
                int foundIdx = -1;  // src: GUESS (medium) index of entry already in scrap
                for (unsigned i = 0; i < scrapCount && foundIdx == -1; ++i) {
                    foundIdx = ((char**)scrap->entries)[i] == (char*)entry ? (int)i : -1;
                }
                if (foundIdx != -1) continue;
                TESPackage_RebuildProcedureTypeIfNecessary((char*)entry, extra);
                IAllocatorFunctor alloc;  // src: GUESS (medium) allocator functor for the append
                alloc.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                alloc.p = scrap;
                unsigned newIdx = BSTArrayBase_AddUninitialized(&scrap->count, &alloc, scrap->capacity, 8);  // src: GUESS (medium) append slot
                alloc.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                if (newIdx != 0xFFFFFFFFu) ((char**)scrap->entries)[newIdx] = (char*)entry;
            }
        }

        notFirstPass = true;
        unsigned beforeCount = scrap->count;  // src: GUESS (medium) scrap count before this pass
        cursor[1] = cursor[1] + 1;
        int cursor2 = cursor[2];  // src: GUESS (medium) step index into table
        unsigned tableLimit = (unsigned short)Date_GetDaysInMonth(cursor2);  // src: GUESS (medium) table value for step
        int cursor1 = cursor[1];  // src: GUESS (medium) radius cursor
        if (cursor1 > (int)tableLimit) {
            cursor1 = 0;
            cursor[1] = 0;
            cursor2 = cursor[2] + 1;
            cursor[2] = cursor2;
            if (cursor2 >= 12) {
                cursor[2] = 0;
                ++cursor[3];
                cursor2 = 0;
            }
        }
        cursor[0] = 0;
        if ((int)beforeCount == flaggedCount) return tableLimit;
        int bound1 = bounds[1];  // src: GUESS (medium) bounds radius cursor
        if (cursor1 >= bound1 && cursor2 >= bounds[2] && cursor[3] >= bounds[3]) {
            if (cursor1 > bound1 || cursor[2] > bounds[2] || cursor[3] > bounds[3]) return bound1;
            if (bounds[0] == 0) return bound1;
        }
    }
}

// sub_1406afca0  name: Actor::UpdateAnimGraphHandVariables  // src: LE_MAP (?UpdateAnimGraphHandVariables@Actor@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 4.5)
// sub_1406afca0: if obj->+0xF8 is set, update two sub-entries at obj+0x38 from the +0xF8 chain's values.
void Actor::UpdateAnimGraphHandVariables() {
    SKD_FN(1406afca0);
    if (this->currentProcess) {
        // FixedStrings singleton; the +0x388 entry is the first update target
        FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (high)
        TESForm* processValueA = (TESForm*)AIProcess_GetEquippedLeftHand((char*)this->currentProcess);  // src: GUESS (low) (object equipped in one hand)
        // TESBoundObject::GetEquipType
        short countA = BGSEquipType_GetEquipTypeID((char*)processValueA);  // src: GUESS (low)
        // IAnimationGraphManagerHolder::SetGraphVariableInt
        IAnimationGraphManagerHolder_SetGraphVariableInt(&static_cast<IAnimationGraphManagerHolder&>(*this), &fixedStrings->iLeftHandType, countA);
        // Same singleton again for the second update target at +0x390
        FixedStrings* fixedStringsB = FixedStrings_GetSingleton();  // src: GUESS (high)
        TESForm* processValueB = (TESForm*)AIProcess_GetEquippedRightHand((char*)this->currentProcess);  // src: GUESS (low) (object equipped in the other hand)
        // TESBoundObject::GetEquipType
        short countB = BGSEquipType_GetEquipTypeID((char*)processValueB);  // src: GUESS (low)
        // IAnimationGraphManagerHolder::SetGraphVariableInt
        IAnimationGraphManagerHolder_SetGraphVariableInt(&static_cast<IAnimationGraphManagerHolder&>(*this), &fixedStringsB->iRightHandType, countB);
    }
}

// sub_1406afef0  name: Actor::UpdateSceneGraph  // src: LE_MAP (?UpdateSceneGraph@Actor@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406afef0: conditional vtable dispatch on a1 (0x380 getter, 0x160 notify) or set a1+0xE8 bit 0
void* Actor::UpdateSceneGraph() {
    SKD_FN(1406afef0);
    Struct_1406afef0_object3D* object3D;  // src: GUESS (medium) 3D object from Get3D2, reused as a config pointer on the other branch
    if (uiSkipThreadQueue != 0 || ((object3D = (Struct_1406afef0_object3D*)pSaveLoadGame), (object3D->globalFlags & 2) != 0)) {
        object3D = (Struct_1406afef0_object3D*)this->Get3D2();
        if (object3D) {
            char* nodeVtbl = (char*)object3D->unk00;  // src: GUESS (medium) vtable pointer of the 3D node
            // splitlocal_fix: retail stack record rsp+0x38..0x40 {v3 +0x0, v4 +0x4} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v3[0x8 + 0x10];  // src: GUESS (low) stack record backing the notify arguments
            using slf_v3_t0 = float;
            slf_v3_t0& notifyValue = *reinterpret_cast<slf_v3_t0*>(slf_v3 + 0x8 + 0x0);  // src: GUESS (low)
            static_assert(sizeof(slf_v3_t0) <= 0x4, "splitlocal_fix: v3 overruns its retail slot");
            using slf_v3_t1 = int;
            slf_v3_t1& notifyFlags = *reinterpret_cast<slf_v3_t1*>(slf_v3 + 0x8 + 0x4);  // src: GUESS (medium) passed as 0x2001 flags
            static_assert(sizeof(slf_v3_t1) <= 0x4, "splitlocal_fix: v4 overruns its retail slot");
            notifyValue = fCellAppTime;
            notifyFlags = 0x2001;
            return ((void* (*)(void*, float*, int))(*(const NiAVObject_vtbl**)object3D)->UpdateDownwardPass)(object3D, &notifyValue, 0);  // class: RECORDED (receiver seen in the original game)
        }
    } else {
        // flag bit 0 set when the 3D getter path is not taken
        this->boolBits |= 1u;
    }
    return object3D;  // src: GUESS (low)
}

// sub_140693a00  name: Actor::ApplyCriticalStage  // src: LE_MAP (?ApplyCriticalStage@Actor@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 4.3)
void Actor::ApplyCriticalStage() {
    SKD_FN(140693a00);
    NiAVObject* root3D = this->Get3D2();  // src: GUESS (medium)
    if (root3D) {
        if (TaskQueueInterface_ShouldUseTaskQueue()) {
            TaskQueueInterface_EnqueueRefTask(TaskQueueInterface_pInstance, this);
            return;
        }
        this->IsDead(false);
        switch ((int)this->criticalStage) {
        case 1:
            bhkUtilFunctions_ReplaceConstraints(root3D, 8);
            bhkUtilFunctions_DampBodiesVelocity(root3D, 0.0f);
            break;
        case 2:
        case 4:
            if (this->currentProcess) {
                sub_140727b00(this->currentProcess, 0);
                sub_140728750(this->currentProcess);
                sub_14071fe60(this->currentProcess);
            }
            TESObjectREFR_TrySet3D(this, 0, 0);
            this->DetachHavok();
            // flags word at 0xC8: bits 0x1E00000 select the dying state
            if ((this->actorState1.lifeState & 0x1e00000) == 0x200000) {
                this->DoDeathStuff();  // Actor::DoDeathStuff
                if (this->currentProcess) this->currentProcess->FinishDying((long long*)this);
            }
            break;
        }
    }
}

// sub_1406972a0  name: Actor::GetDamageLocation  // src: FO4_PDB (?GetDamageLocation@Actor@@QEAA?AW4LIMB_ENUM@BGSBodyPartDefs@@PEAVNiNode@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
int Actor::GetDamageLocation(NiNode* candidate /* src: GUESS (medium) */) {
    SKD_FN(1406972a0);  // src: GUESS (confidence: medium) (read off the code: candidate -> NiNode)
    if (candidate && this->currentProcess) {
        char* terminal = (char*)this->Get3D2();  // src: GUESS (low)
        do {
            // stop when the walk reaches the terminal node: not tracked
            if ((char*)candidate == terminal) return -1;
            int slot = 0;  // src: GUESS (medium)
            // compare the candidate against each of the six process slots
            do {
                if (AIProcess_GetDamageNode(this->currentProcess, slot) == (char*)candidate) return slot;
                ++slot;
            } while (slot < 6);
            candidate = candidate->parent;
        } while (candidate);
    }
    return -1;
}

// sub_140697330  name: Actor::IsSkinnedToLimb  // src: LE_MAP (matched by reading the code, confidence: high: recursive skin bone test against FillBoneArray's table; LE map signature boolNiAVObject, NiNode fits, unlike 140697b20)
char Actor::IsSkinnedToLimb_97330(void* obj__p, NiNode* ctxC /* src: GUESS (low) */) {
    SKD_FN(140697330);
    Struct_140697330_obj* obj /* src: GUESS (low) */ = (Struct_140697330_obj*)obj__p;
    if (obj) {
        if (((void* (*)(void*))VSLOT(obj, 0x38))(obj) == 0) {
            Struct_140697330_node* node = (Struct_140697330_node*)((char* (*)(void*))VSLOT(obj, 0x18))(obj);  // src: GUESS (low)
            if (node && ((void* (*)(void*))VSLOT(obj, 0x28))(obj) == 0) {
                unsigned short childCount = node->childCount;  // src: GUESS (medium)
                if (childCount != 0) {
                    unsigned childIdx = 0;  // src: GUESS (medium)
                    // recurse into each child node until one reports an excluded entry
                    do {
                        if (Actor_IsSkinnedToLimb(this, (Struct_140697330_obj*)(((char**)node->children)[childIdx]), ctxC)) return 1;
                        ++childIdx;
                    } while (childIdx < node->childCount);
                }
            }
        } else {
            if (((void* (*)(void*))VSLOT(obj, 0x38))(obj) != 0) {
                Struct_140697330_target* target = (Struct_140697330_target*)obj->skinInstance;  // src: GUESS (low)
                if (target) {
                    void** entry = (void**)target->bones;  // src: GUESS (low)
                    unsigned entryIdx = 0;  // src: GUESS (medium)
                    unsigned entryCount = target->skinData->unk58;  // src: GUESS (low)
                    if (entryCount != 0) {
                        // compare each entry against the global exclusion list
                        do {
                            unsigned excludeIdx = 0;  // src: GUESS (medium)
                            if (g_Actor_CollectNodeSubtree_index != 0) {
                                do {
                                    if (g_Actor_HasExcludedNodeInHierarchy_data[excludeIdx] == *entry) return 1;
                                    ++excludeIdx;
                                } while (excludeIdx < g_Actor_CollectNodeSubtree_index);
                            }
                            ++entryIdx;
                            ++entry;
                        } while (entryIdx < entryCount);
                    }
                }
            }
        }
    }
    return 0;
}

// sub_14069bc90  name: Actor::TriggerPain  // src: LE_MAP (?TriggerPain@Actor@@QAEX_N0@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 3.0)
void Actor::TriggerPain(bool sendUpdate /* src: GUESS (low) */, bool checkSpecial /* src: GUESS (low) */) {
    SKD_FN(14069bc90);
    // Skip while the actor is dead (vtable slot 0x99 = IsDead)
    if (!this->IsDead(false)) {
        unsigned flags = this->actorState1.lifeState;  // src: GUESS (medium)
        if ((flags & 0xe000000) == 0 && (flags & 0x1e00000) != 0x800000) {
            AIProcess* currentProcess = this->currentProcess;
            if (currentProcess && currentProcess->processLevel == 0) {
                if (TaskQueueInterface_ShouldUseTaskQueue()) {
                    TaskQueueInterface_QueueRefTask_68d60(TaskQueueInterface_pInstance, this, sendUpdate, checkSpecial);
                    return;
                }
                float processTime = AIProcess_GetVoiceTimer(this->currentProcess);  // src: GUESS (low)
                float lastUpdate = this->lastUpdate;
                if (processTime <= lastUpdate || lastUpdate <= processTime - fPainDelay) {
                    AIProcess_SetHigh_VoiceTimer(this->currentProcess, lastUpdate + fPainDelay);
                    float triggerValue = fGetHitPainMult;  // src: GUESS (medium)
                    if (((char*)this) == ((void*)TESObjectREFR_pPlayerRefr)) {
                        if (checkSpecial && (int)((VATS*)VATS_pInstance)->mode == 0) {
                            // Cached ImageSpaceModifierInstanceForm, created on first use
                            ImageSpaceModifierInstanceForm* imodForm;  // src: GUESS (medium)
                            if (TESImageSpaceModifier_bAllowGetHit == 0) {
                                imodForm = 0;
                            } else {
                                imodForm = (ImageSpaceModifierInstanceForm*)TESImageSpaceModifier_pGetHit;
                                if (!imodForm) {
                                    imodForm = (ImageSpaceModifierInstanceForm*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(0x162), 0, desc_1420db9f8, desc_1420dc138, 0);
                                    TESImageSpaceModifier_pGetHit = imodForm;
                                }
                            }
                            imodForm->Trigger(triggerValue, 0);
                        }
                        if ((int)((UI*)UI_pInstance)->numPausesGame == 0) Rumble_AddDiscreteRumble(1, fRumblePainStrength, fRumblePainTime);
                    }
                    if (sendUpdate) CombatDialogueManager_StartDialogue_17110(pCombatDialogueManager, this, 0, 3, 0x1d, 0, 0);
                }
            }
        }
    }
}

// sub_1406c9fa0  name: Actor::GetWeaponPosition  // src: GUESS (confidence: high) (world position of the weapon bone, or the shield bone for the left hand)
void* Actor::GetWeaponPosition_c9fa0(bool firstPerson /* src: GUESS (low) */) {
    SKD_FN(1406c9fa0);
    NiAVObject* node3D = this->Get3D2();  // src: GUESS (medium)
    if (node3D) {
        NiNode* result;  // src: GUESS (low)
        if (this->currentProcess) {
            BipedAnim** biped = (BipedAnim**)this->GetBiped2();  // src: GUESS (medium)
            if (firstPerson)
                result = (NiNode*)AIProcess_GetShieldBone(this->currentProcess, biped);
            else
                result = (NiNode*)AIProcess_GetWeaponBone_21400(this->currentProcess, biped);
        } else {
            s64 allocSize = 0xd8;  // src: GUESS (low)
            long long singleton = (long long)FixedStrings_GetSingleton();  // src: GUESS (medium) FixedStrings::GetSingleton
            if (!firstPerson) allocSize = 0xb0;
            result = (NiNode*)BSUtilities_GetObjectByName(node3D, allocSize + singleton, true);
        }
        if (result) return &result->world.translate.x;
    }
    return NiPoint3_ZERO;
}

// sub_1406cecb0  name: Actor::DoWeaponKillForce  // src: LE_MAP (?DoWeaponKillForce@Actor@@IAEXPAV1@MMABVNiPoint3@@1_NPBVHitData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void Actor::DoWeaponKillForce(Actor* mode /* src: GUESS (low) */, float strength /* src: GUESS (low) */, float impulseScale /* src: GUESS (low) */, float* dir /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */, bool useWorldDir /* src: GUESS (low) */, Struct_1404048e0* ctx /* src: GUESS (low) */) {
    SKD_FN(1406cecb0);
    NiNode* node = TESObjectREFR_Get3D2(this);  // src: GUESS (medium) -- node handle for the impulse call
    if (node) {
        float dx, dy, dz, scale;  // src: GUESS (medium)
        float vec[4];  // src: GUESS (medium) -- scratch buffer for the rotated direction
        if (!useWorldDir && mode != nullptr) {
            // local-space direction: negate, then rotate through the helper
            vec[0] = -dir[0];
            vec[1] = -dir[1];
            vec[2] = -dir[2];
            NiPoint3_Unitize(vec);
            scale = 1024.0f;
            dx = vec[0];
            dy = vec[1];
            dz = vec[2];
        } else {
            // world-space direction: negate and normalise, guarding near-zero length
            dx = -dir[0];
            dy = -dir[1];
            dz = -dir[2];
            float len = sqrtf(dy * dy + dx * dx + dz * dz);  // src: GUESS (medium)
            if (len <= 1e-06f) {
                dx = 0.0f;
                dy = 0.0f;
                dz = 0.0f;
            } else {
                float invLen = 1.0f / len;  // src: GUESS (medium)
                dx *= invLen;
                dy *= invLen;
                dz *= invLen;
            }
            scale = 2048.0f;
        }
        float scaleA = fDeathForceMassMult;  // src: GUESS (low)
        float offsetB = fDeathForceMassBase;  // src: GUESS (low)
        dx = dx * scale + point[0];
        dy = dy * scale + point[1];
        dz = dz * scale + point[2];
        ActorValueOwner* subObj = &static_cast<ActorValueOwner&>(*this);  // src: COMMONLIB (ActorValueOwner base at +0xB8)
        float massValue = subObj->GetActorValue(0x24);  // src: GUESS (low)
        float denom = massValue * scaleA + offsetB;  // src: GUESS (low)
        float effMass = CombatFormulas_GetDeathForce(strength, useWorldDir);  // src: GUESS (low)
        float impulse = (effMass * impulseScale) / denom;  // src: GUESS (low)
        *(long long*)vec = 0;  // zero the first two floats of the scratch buffer
        NiAVObject_Update(node, vec);
        float out[4];  // src: GUESS (medium) -- impulse vector sent to the physics call
        out[3] = 0.0f;
        out[0] = dx * 0.0142875f;
        out[1] = dy * 0.0142875f;
        out[2] = dz * 0.0142875f;
        TESHavokUtilities_AddExplosionImpulse(node, out, impulse, ctx);
    }
}
