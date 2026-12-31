// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "types/NiObject.h"
#include "ref_release.h"
#include "types/IMovementQueryPathingState.h"
#include "types/bhkWorldObject.h"
#include "types/BSPathingRequest.h"
#include "types/AIProcess.h"
#include "types/MemoryManager.h"
#include "types/TESObjectCELL.h"
#include "types/PathingRequest.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <intrin.h>
#include "types/HighProcessData.h"
#include "types/Actor.h"
#include "types/TESObjectARMO.h"
#include "types/MiddleHighProcessData.h"
#include "types/PlayerCharacter.h"
#include "types/NiRefObject.h"
#include "types/PathingRequestFlyLand.h"
#include "types/TESForm.h"
#include <math.h>
#include <stddef.h>
#include "types/TESPackage.h"
#include "field_ref_guard_lock_release.h"
#include "types/InventoryEntryData.h"
#include "types/ActorEquipCache.h"
#include "types/TESBoundObject.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include "polymorphic_object.h"
#include "types/BSAnimationGraphManager.h"
#include <windows.h>
#include "types/PackageProcedureNodeState.h"
#include "types/bhkCharacterController.h"
#include "types/bhkRagdollPenetrationUtil.h"
#include "types/BSShaderProperty.h"
#include "types/BSLightingShaderProperty.h"
#include "types/TESAmmo.h"
#include "types/BGSProjectile.h"
#include "types/TESObjectWEAP.h"
#include "types/QueuedFile.h"
#include "types/HitData.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "skd_ints.h"
#include "types/BGSPerk.h"
#include <new>
#include "types/bhkWorld.h"
#include "types/HavokCollidableRecord.h"
#include "types/BSFadeNode.h"
#include "types/_enums.h"
#include "types/BSHandleRefObject.h"
#include "ni_math.h"
#include "ref_handle.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/TESNPC.h"
#include "types/BGSScene.h"
#include "global_names.h"  // global names
#include "types/TESValueForm.h"
#include "types/bhkUtilFunctions.h"
#include "types/Struct_14018c870.h"

namespace {
// Struct_RP_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RP_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140721520_handle: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140721520_handle {
    unsigned char _pad_0[0x8];
    void* rootNode;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140721850_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140721850_p {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_MiddleHighProcessData_unk1B8_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MiddleHighProcessData_unk1B8_data {
    unsigned char _pad_0[0x38];
    int unk38;  // 38
};
}

namespace {
// Struct_140716360_targetRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140716360_targetRef {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140716360_targetRef) == 0x1B, "Struct_140716360_targetRef layout");
}

namespace {
// Struct_14072b3f0_p7: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14072b3f0_p7 {
    unsigned char _pad_0[0x18];
    long long rigidBody;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x1E4];
    unsigned int actorFlags;  // 204  src: GUESS (low)
};
static_assert(sizeof(Struct_14072b3f0_p7) == 0x208, "Struct_14072b3f0_p7 layout");
}

extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be90;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(TESObjectREFR* self);  // 1402f3e00
extern "C" bool Actor_CheckBreathTimer(char* t);  // 140673a50
extern "C" void Actor_SetPathfindingGoal_a56b0(char* self, char** param_2);  // 1406a56b0
extern "C" void Actor_StopMoving(long long self, float delta, void* p3, void* p4);  // 1406a6050
extern "C" void Actor_BuildRequest_a6330(void* self, void* requestSlot, void* recordSource, TESObjectCELL* cell, void* anchorForm, float moveSpeed, void* travelFunctor);  // 1406a6330
extern "C" bool Actor_IsPathingComplete(char* self);  // 1406a6940
extern "C" bool Actor_DidPathingFail(char* self);  // 1406a69e0
extern "C" void AIProcess_ClearRunOncePackage(char* self, char*);  // 140722000
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {
// Struct_140715100_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140715100_refHolder {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140715100_refHolder) == 0xC, "Struct_140715100_refHolder layout");
}
namespace {
// Struct_140716360_combatTarget: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140716360_combatTarget {
    unsigned char _pad_0[0x108];
    unsigned int myKiller;  // 108  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140716360_combatTarget) == 0x10C, "Struct_140716360_combatTarget layout");
}
// Opaque_1406f45c0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f45c0_ctx;
extern "C" char* DAT_143230778;
extern "C" char DAT_1420a05e0[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" float TESObjectREFR_GetDistanceSqFromReference(TESObjectREFR* self, TESObjectREFR* b, bool allowFlag11, bool skipCheck);  // 1402f41e0
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* self, unsigned* out);  // 1402f60c0
extern "C" bool AIProcess_GetCurrentActionComplete(char* a);  // 1406e96e0
extern "C" void AIProcess_AddToProcedureIndexRunning(AIProcess* self, Actor* arg, int n);  // 1406e9b70
extern "C" void AIProcess_StopCurrentIdle(AIProcess* self, Actor* actor, char instantly);  // 1406f0e30
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(AIProcess* self, Actor* actor, unsigned p3, unsigned p4, long long form, Opaque_1406f45c0_ctx* p6, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);
extern "C" bool AIProcess_SetTargetForPackage(AIProcess* self, Actor* arg);  // 1407200b0
extern "C" bool PlayerCharacter_IsSleepingorResting(char* a);  // 140741350
extern "C" void AIProcess_SetCurrentActionComplete(AIProcess* self, bool v);  // 1406e96b0
namespace {
struct RefRel {
    char* p;
    ~RefRel() {
        if (p) {
            if (((_InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)p)->_refCount, -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis();
        }
    }
};
}
namespace {
// Struct_140716510_outData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140716510_outData {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140716510_outData) == 0x18, "Struct_140716510_outData layout");
}
extern "C" void AIProcess_ProcessGuardStartTravelToLocation(__int64, Actor*, __int64);  // 1406eee60
extern "C" void Actor_HideShield(TESObjectREFR* self, unsigned char flag);  // 140691fe0
extern "C" TESObjectARMO* Actor_GetCurrentShield(Actor* self);  // 1406ca230
extern "C" unsigned char Actor_Mount(Actor* self, void* second, unsigned char a3);  // 1406d34a0
extern "C" unsigned char AIProcess_GetReadyForFurniture(char* a);  // 140725ba0
extern "C" void AIProcess_SetMiddleHigh32E(char* a, char* b);  // 140725bc0
extern "C" void Actor_InitiateMountPackage(Actor* a, void* b);  // 1406abe40
namespace {
// Struct_1407170b0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407170b0_p {
    unsigned char _pad_0[0xC8];
    unsigned int stateFlags;                 // C8  src: GUESS (medium)
    unsigned int moveFlags;                 // CC  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407170b0_p) == 0xD0, "Struct_1407170b0_p layout");
}
namespace {
// Struct_1407170b0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407170b0_p_2 {
    unsigned char _pad_0[0x13C];
    float hoverDuration;  // 13C  src: GUESS (low)
};
static_assert(sizeof(Struct_1407170b0_p_2) == 0x140, "Struct_1407170b0_p_2 layout");
}
namespace {
// Struct_1407170b0_rbx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407170b0_rbx {
    unsigned char _pad_0[0x60];
    unsigned long long parentCell;  // 60  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1407170b0_rbx) == 0x68, "Struct_1407170b0_rbx layout");
}
namespace {
// Struct_1407170b0_p_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407170b0_p_3 {
    unsigned char _pad_0[0x48];
    float heading;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x8];
    unsigned int unk54;  // 54
    unsigned char _pad_58[0x2B];
    unsigned char optionBits;  // 83  src: GUESS (low)
    unsigned char _pad_84[0x7C];
    unsigned int riderHandle;  // 100  src: GUESS (medium)
    unsigned char _pad_104[0x24];
    unsigned int landingTargetHandle;  // 128  src: GUESS (medium)
    unsigned char _pad_12C[0xC];
    int landingMode;  // 138  src: GUESS (low)
};
static_assert(sizeof(Struct_1407170b0_p_3) == 0x13C, "Struct_1407170b0_p_3 layout");
}
namespace {
// Struct_1407170b0_p_4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407170b0_p_4 {
    unsigned char _pad_0[0x54];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407170b0_p_4) == 0x5C, "Struct_1407170b0_p_4 layout");
}
namespace {
// Struct_1407170b0_p_5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407170b0_p_5 {
    unsigned char _pad_0[0x100];
    unsigned int riderHandle;  // 100  src: GUESS (medium)
    unsigned char _pad_104[0x34];
    int landingMode;                         // 138  src: GUESS (low)
    unsigned int hoverDuration;                // 13C  src: GUESS (low)
};
static_assert(sizeof(Struct_1407170b0_p_5) == 0x140, "Struct_1407170b0_p_5 layout");
}
namespace {
// Struct_1407170b0_fallbackRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407170b0_fallbackRef {
    unsigned char _pad_0[0x54];
    float unk54;                        // 54
    float unk58;                        // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1407170b0_fallbackRef) == 0x60, "Struct_1407170b0_fallbackRef layout");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" unsigned* ExtraDataList_GetForcedLandingMarker(void* list, unsigned* out);  // 1401722a0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" PathingRequestFlyLand* PathingRequestFlyLand_ctor_f6d00(char* self);  // 1404f6d00
extern "C" int PathingRequestFlyLand_GetClassType(void);  // 1404f6ed0
extern "C" TESObjectREFR* Actor_FindClosestLandingZone(char* actor, void* a2, bool a3, bool a4);  // 14067ef20
extern "C" char* Actor_QMovementControllerNPC(char* a);  // 1406a51b0
extern "C" void Actor_GetCurrentPathingRequest(void* self, void* b);  // 1406a5bc0
extern "C" char Actor_IsMountedBy(Actor* self, Actor* expectedRef);  // 1406abb90
extern "C" bool Actor_IsInActiveCombat(char* self);  // 1406c9870
extern "C" unsigned char Actor_Dismount(void* self, unsigned n);  // 1406d3660
extern "C" void BSPathingLocation_dtor_b6ab0(void* loc);  // 1411b6ab0
extern "C" void BSPathingLocation_SetLocation(char* out, char* src);  // 1411b6bf0
namespace {

struct Self;

struct Loc {
    float x;
    float y;
    float z;
    char pad[0x24];
    __forceinline ~Loc() {
        BSPathingLocation_dtor_b6ab0(this);
    }
};

}
extern "C" void* Pathing_MakePathingLocation_d71a0(Self* self, Loc* out, Actor* key);  // 1404d71a0
extern "C" bool BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b75a0(Loc* loc, void* ctx);  // 1411b75a0
extern "C" char vtbl_141868408[];
extern "C" char vtbl_141868420[];
extern "C" unsigned int DAT_1420a0418;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de278[];
extern "C" Self* DAT_1431df208;
extern "C" char DAT_143350988[];
namespace {

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct NiPtr {
    char* p;
    __forceinline NiPtr() : p(nullptr) {}
    __forceinline NiPtr(char* ptr) : p(ptr) {
        if (p) {
            _InterlockedIncrement((volatile long*)(p + 8));
        }
    }
    __forceinline ~NiPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct structNiPkg {
    char data[0x148];
    static void* operator new(size_t s) {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void*) noexcept {}
    __forceinline structNiPkg() {
        PathingRequestFlyLand_ctor_f6d00((char*)this);
    }
};

struct Filter {
    void* vtbl;
    unsigned int a;
    unsigned int b;
    __forceinline Filter() : vtbl(vtbl_141868420), a(0x7F7FFFFF), b(0x7F7FFFFF) {}
    __forceinline ~Filter() {
        vtbl = vtbl_141868408;
    }
};

}
extern "C" TESPackage* AIProcess_GetPackageThatIsRunning(char* self);  // 1406e9a80
extern "C" void AIProcess_SetProcedureIndexRunning(char* self, int v);  // 1406e9ae0
extern "C" float DAT_1417e2820;
// Opaque_1406eff50_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406eff50_arg;
extern "C" void ClearIntrusiveListNodes(void*, void*, Opaque_1406eff50_arg*);
extern "C" void BSSimpleList_Clear_7f6b0(void*, void*, void*);  // 14017f6b0
extern "C" void operator_delete_sized(void*, unsigned);  // 1415a743c
static __forceinline void body(char** self /* src: GUESS (medium) */) {
    char* blockA = self[0x10];  // src: GUESS (medium) -- owned 0x28-byte block at +0x80
    if (blockA) {
        if (self[0x11] == blockA) self[0x11] = 0;
        operator_delete_sized(blockA, 0x28);
        self[0x10] = 0;
    }
    char* blockB = self[0x11];  // src: GUESS (medium) -- owned 0x28-byte block at +0x88
    if (blockB) {
        operator_delete_sized(blockB, 0x28);
        self[0x11] = 0;
    }
    char** primaryHead = self + 0xC;  // src: GUESS (medium) -- inline head slot at +0x60
    for (;;) {
        char** headNode = (char**)self[0xD];  // src: GUESS (medium) -- primary list next (+0x68)
        if (!headNode && !*primaryHead) break;
        char* headItem = *primaryHead;  // src: GUESS (medium) -- item held by the head slot
        if (!headItem) continue;
        if ((headNode || headItem)) {
            char** cur = self + 0xC;  // src: GUESS (medium) -- list walk cursor
            char** prev = self + 0xC;  // src: GUESS (medium) -- node before cur
            if (primaryHead != 0) {
                bool lost = false;  // src: GUESS (low) -- walk ran off the end of the list
                while ((char*)*cur != headItem) {
                    prev = cur;
                    cur = (char**)cur[1];
                    if (!cur) {
                        operator_delete_sized(*primaryHead, 0x28);
                        lost = true;
                        break;
                    }
                }
                if (lost) continue;
                if (cur != primaryHead) {
                    prev[1] = cur[1];
                    cur[1] = 0;
                    ClearIntrusiveListNodes(cur, 0, 0);
                    operator_delete_sized(cur, 0x10);
                    operator_delete_sized(headItem, 0x28);
                    continue;
                }
                if (headNode) {
                    self[0xD] = headNode[1];
                    *primaryHead = *headNode;
                    headNode[1] = 0;
                    ClearIntrusiveListNodes(headNode, 0, 0);
                    operator_delete_sized(headNode, 0x10);
                    operator_delete_sized(headItem, 0x28);
                    continue;
                }
                *primaryHead = 0;
                operator_delete_sized(headItem, 0x28);
                continue;
            }
        }
        operator_delete_sized(headItem, 0x28);
    }
    // secondary list at +0x78 is drained here
    for (char* node = self[0xF]; node; self[0xF] = node) {  // src: GUESS (medium) -- secondary list node
        char** nextSlot = (char**)(node + 8);  // src: GUESS (medium) -- next link of node
        node = *nextSlot;
        *nextSlot = 0;
        char* head2 = self[0xF];  // src: GUESS (medium) -- node being freed
        if (head2) {
            BSSimpleList_Clear_7f6b0(self[0xF], 0, 0);
            operator_delete_sized(head2, 0x10);
        }
    }
    self[0xE] = 0;
}
extern "C" char DAT_143257cf0[];
extern "C" char DAT_143257cfc[];
extern "C" void InventoryEntryData_dtor(void*);  // 140228110
extern "C" void GetWeaponDamageForDisplay(InventoryEntryData*, void*, void*);  // 140941c50
namespace {
// Struct_140720f80_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140720f80_node {
    void* next;                        // 00  src: GUESS (medium)
    void* boundObject;                        // 08  src: GUESS (medium)
    long long extraList;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long equipSlot;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x18];
    bool unk40;  // 40
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_140720f80_node) == 0x48, "Struct_140720f80_node layout");
}
extern "C" void QueuedItem_QueueFiles(void*, Actor*);  // 140734400
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned v) {
        p = &tls_memContext;
        old = *p;
        *p = v;
    }
    ~TagScope() { *p = old; }
};
struct Node {
    void* p0;
    void* p8;
    void* p10;
    int i18;
    void* p20;
    void* p28;
    int i30;
    char c34;
    void* p38;
    char c40;
    static void* operator new(size_t n) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
    Node() : p0(0), p8(0), p10(0), i18(1), p20(0), p28(0), i30(0x10000), c34(0), p38(0), c40(0) {}
};
}
struct Obj;
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" NiNode* BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
namespace {
// Struct_1407217e0_oldRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407217e0_oldRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407217e0_oldRef) == 0x10, "Struct_1407217e0_oldRef layout");
}
namespace {
// Struct_1407217e0_refSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407217e0_refSlot {
    void* ref;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407217e0_refSlot) == 0x8, "Struct_1407217e0_refSlot layout");
}
namespace {
// Struct_140721850_newHeld: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140721850_newHeld {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140721850_newHeld) == 0xC, "Struct_140721850_newHeld layout");
}
namespace {
// Struct_140721850_target_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140721850_target::unk00; class not known)
struct Struct_140721850_target_unk00 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140721850_target_unk00) == 0x78, "Struct_140721850_target_unk00 layout");
}
namespace {
// Struct_140721850_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140721850_target {
    Struct_140721850_target_unk00* ptr;  // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<BSAnimationGraphManager,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_140721850_target) == 0x8, "Struct_140721850_target layout");
}
extern "C" void* AIProcess_GetEquippedLeftHand(void*);  // 1406eb4a0
extern "C" void* AIProcess_GetEquippedRightHand(void*);  // 1406eb4b0
extern "C" unsigned short BGSEquipType_GetEquipTypeID(void*);  // 1401d74a0
extern "C" void BSRecursiveLock_Lock(void*, int);  // 1401b4d80
extern "C" void MiddleHighUtil_ClearAnimationSets(void*);  // 1407338f0
namespace {
struct RP {
    char* p;
    __forceinline ~RP() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_RP_p*)p)->unk08[0], -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
struct LockH {
    char* l;
    LockH(char* p) : l(p) { BSRecursiveLock_Lock(p, 0); }
    ~LockH() { LockRel(l); }
};
}
namespace {
// Struct_140722210_oldObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140722210_oldObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140722210_oldObj) == 0x10, "Struct_140722210_oldObj layout");
}
namespace {
// Struct_140722210_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140722210_slot {
    void* penetrationUtil;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140722210_slot) == 0x8, "Struct_140722210_slot layout");
}
extern "C" float DAT_143275608;
namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;

    __forceinline SmartPtr(RefObj* obj /* src: GUESS (high) */) : p(obj) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }

    __forceinline SmartPtr() : p(nullptr) {}

    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};
}
// Opaque_140727550_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140727550_alloc;
namespace {
// Struct_140727550_allocInit: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140727550_allocInit {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140727550_allocInit) == 0x10, "Struct_140727550_allocInit layout");
}
namespace {
// Struct_140727550_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140727550_owner {
    unsigned char _pad_0[0x270];
    void* ownerObj;                       // 270  src: GUESS (low)
    void* projectileClones;                       // 278  src: GUESS (low) (field of MiddleHighProcessData)
};
static_assert(sizeof(Struct_140727550_owner) == 0x280, "Struct_140727550_owner layout");
}
extern "C" char QueuedFile_GetAllChildrenFinished(QueuedFile* p);  // 140fc7a30
extern "C" int BGSProjectile_GetPreCloneCount(void* a, TESObjectWEAP* b);  // 1402665c0
extern "C" char BSModelDB_Demand_c9560(void* a, void** out);  // 140fc9560
extern "C" void* sub_140222650(void* a, void* b, int c);
extern "C" void NiPointer_Assign_35240(void* a, void* b);  // 140735240
namespace {
struct RefObj_140727550 {
    void** vt;
    volatile long rc;
};
struct RefGuard {
    RefObj_140727550* p;
    __forceinline ~RefGuard() {
        if (p) refs::ReleaseAt((NiRefObject*&)p);
    }
};
}
namespace {
// Struct_1407276d0_refA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407276d0_refA {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407276d0_refA) == 0xC, "Struct_1407276d0_refA layout");
}
namespace {
// Struct_1407276d0_refB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407276d0_refB {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407276d0_refB) == 0xC, "Struct_1407276d0_refB layout");
}
// MiddleHighProcessData in sub_1407276d0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
namespace {
// Struct_1407276d0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407276d0_rec {
    int unk00;                          // 00
    int recordKind;                          // 04  src: GUESS (low)
    void* refA;                        // 08  src: GUESS (low)
    void* refB;                        // 10  src: GUESS (low)
    void* next;                        // 18  src: GUESS (medium)
    char isDeferred;                         // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1407276d0_rec) == 0x28, "Struct_1407276d0_rec layout");
}
// Opaque_1406cb840_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406cb840_arg;
// Opaque_140727990_helper: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140727990_helper;
// Opaque_140727990_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140727990_mem;
extern "C" void* HitData_ctor(void*, void*);  // 1407ef890
extern "C" void HitData_Copy(void*, void*);  // 1407f08a0
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern "C" void Actor_UpdateExtraArrows3D(Actor* target /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */);  // 1406ac9c0
namespace {
// Struct_1407280c0_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407280c0_result {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407280c0_result) == 0x10, "Struct_1407280c0_result layout");
}
extern "C" char DAT_141922848[];
namespace {
struct FindPerkVisitor {
    void* vt;
    void* target;
    Struct_1407280c0_result* result;
};
}
struct PlayerCharacter;
extern "C" void Actor_Kill(Actor* s, void* obj, float x, char a, char b);  // 1406779c0
namespace {
// Struct_140729df0_unk30_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140729df0_unk30_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140729df0_unk30_el) == 0x28, "Struct_140729df0_unk30_el layout");
}
// Opaque_140729df0_npc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140729df0_npc;
namespace {
// Struct_140729df0_targets: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140729df0_targets {
    void* actor;  // 00  // src: FO4_PDB (confidence: high) (EvaluateForAcquire_Results::pActor)
    unsigned char _pad_8[0x28];
    Struct_140729df0_unk30_el* entries;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned int entryCount;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140729df0_targets) == 0x48, "Struct_140729df0_targets layout");
}
extern "C" int TESValueForm_GetFormValue(TESObjectWEAP* f);  // 1401f3560
extern "C" void TESObjectREFR_SetTargeted(char* self, bool on);  // 1402e4920
extern "C" float TESObjectREFR_GetDistance(char* self, char* o, char a, char b);  // 1402f4120
extern "C" TESForm* TESObjectREFR_GetOwner(char* self);  // 140300440
extern "C" void* TESObjectREFR_GetLock(char* self);  // 140301360
extern "C" bool Actor_CalculateSellsBuysObject(char* self, TESForm* obj, char p3, char p4, char p5, char p6);  // 14067eba0
extern "C" int TESObjectREFR_GetGoldAmount(char* self);  // 14068be50
extern "C" unsigned char Actor_HasObjects(char* self, void* a, unsigned b, unsigned c, unsigned d, void* e);  // 14068be80
extern "C" void SortSimpleListByKey(AIProcess* self);  // 1406eb8f0
extern "C" long long BSSimpleList_SortByKeyAscending(AIProcess* self);  // 1406eb970
extern "C" unsigned* ProcessLists_GetActorRefInHigh_7fb90(char* self, unsigned* out, long long target);  // 14077fb90
extern "C" char desc_1420df758[];
extern "C" char* DAT_14219e570;
extern "C" void* DAT_1431df2b0;
namespace {

struct RefGuard_140729df0 {
    char* p;
    __forceinline RefGuard_140729df0() : p(nullptr) {}
    __forceinline ~RefGuard_140729df0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct ItemData {
    uint32_t f0;
    uint32_t pad4;
    void* f8;
    uint32_t f10;
    int32_t f14;
    void* f18;
    uint32_t f20;
    uint8_t f24;
    uint8_t f25;
    uint16_t pad26;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ItemData(const ItemData& src) {
        f0 = src.f0;
        f8 = src.f8;
        f10 = src.f10;
        f14 = src.f14;
        f18 = src.f18;
        f20 = src.f20;
        f24 = src.f24;
        f25 = src.f25;
    }
};

struct ListNode {
    ItemData* item;
    ListNode* next;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ListNode(ItemData* it) : item(it), next(nullptr) {}
};

}
extern "C" void Actor_HandleFailedInteractionPackage(Actor* target);  // 1406d3ad0
extern "C" void Actor_StopInteractingQuick(Actor* target, int flag);  // 1406d2a40
// bhkWorldObject in sub_14072b3f0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
namespace {
// Struct_14072b3f0_l6b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14072b3f0_l6b {
    unsigned char _pad_0[0x4C];
    unsigned int collisionFilterInfo;  // 4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14072b3f0_l6b) == 0x50, "Struct_14072b3f0_l6b layout");
}
// Opaque_14072b3f0_null13: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14072b3f0_null13;
namespace {
// Struct_14072b3f0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14072b3f0_e {
    unsigned char _pad_0[0x8];
    long long parentType;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14072b3f0_e) == 0x10, "Struct_14072b3f0_e layout");
}
namespace {
// Struct_14072b3f0_p9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14072b3f0_p9 {
    unsigned char _pad_0[0x10];
    long long referencedObject;  // 10  src: GUESS (low) (field of bhkRigidBody)
};
static_assert(sizeof(Struct_14072b3f0_p9) == 0x18, "Struct_14072b3f0_p9 layout");
}
extern "C" char DAT_143337678[];
extern "C" void* DAT_1431e0b60;
extern "C" void* DAT_143242650;
extern "C" char Actor_IsHandleValid(void*);  // 1407361e0
extern "C" void* TESObjectREFR_Get3D2(TESObjectREFR*);  // 1402ebce0
extern "C" char TESObjectREFR_IsFurniture_ffa60(void*);  // 1402ffa60
extern "C" long long BSFadeNode_GetFurnitureMarkerAt(BSFadeNode*, unsigned);  // 14026eb30
extern "C" char sub_14060e990(int);
extern "C" void* TESObjectCELL_GetbhkWorld(void*);  // 1402be9b0
extern "C" char* Actor_GetCollisionFilter(void*, void*);  // 140690be0
extern "C" long long BSFadeNode_FindCollisionObjectInHierarchy(BSFadeNode*, int);  // 1410520c0
extern "C" void RagdollFurnitureListener_AddListenerToScene(void*, BSFadeNode*);  // 140403db0
extern "C" void IAnimationGraphManagerHolder_SetRagdollPhysicsWorld(void*, void*);  // 1406b7e60
extern "C" void TaskQueueInterface_QueueHavokMotionChange(void*, BSFadeNode*, int, unsigned char);  // 1406684c0
extern "C" void bhkWorld_SetMotion(NiAVObject*, int, int, int, int);  // 14104cb90
extern "C" void* bhkWorldObject_GetCollidable(void*);  // 141047b20
extern "C" void bhkWorldObject_UpdateCFilter(void*);  // 141047ba0
extern "C" void TaskQueueInterface_QueueHavokCollisionFilterChange(void*, void*, unsigned);  // 140668580
extern "C" void TaskQueueInterface_QueueHavokCollisionLayerGroupChange(void*, BSFadeNode*, int, unsigned);  // 1406685c0
extern "C" void TaskQueueInterface_QueueHavokAdd(void*, BSFadeNode*, void*, int);  // 1406683f0
extern "C" char Actor_IsLimbGone(void*, int);  // 1402ef760
extern "C" void TaskQueueInterface_QueueReferenceTask_0x23(void*, void*, int);  // 140668500
namespace {
// Struct_14072fee0_pkg_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14072fee0_pkg_2 {
    unsigned char _pad_0[0xE0];
    unsigned char crimeList[0x8];  // E0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14072fee0_pkg_2) == 0xE8, "Struct_14072fee0_pkg_2 layout");
}
namespace {
// Struct_14072fee0_pkg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14072fee0_pkg {
    unsigned char _pad_0[0xE0];
    unsigned char unkE0[0x8];  // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14072fee0_pkg) == 0xE8, "Struct_14072fee0_pkg layout");
}
struct TESDataHandler;
namespace {
// Struct_14072fee0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14072fee0_entry {
    unsigned char _pad_0[0x4];
    int crimeType;                          // 04  src: GUESS (low)
    int criminalHandle;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    char hasNotified;  // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14072fee0_entry) == 0x18, "Struct_14072fee0_entry layout");
}
namespace {
// Struct_14072fee0_entryNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14072fee0_entryNode {
    void* crime;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14072fee0_entryNode) == 0x10, "Struct_14072fee0_entryNode layout");
}
extern "C" void* PackageTarget_GetTargReference(void*, void*);  // 1404a6610
extern "C" void TESDataHandler_EnumReferencesCloseToPoint(void*, void*, void*, float, void*, float, void*, void*);  // 1401ba6c0
extern "C" bool Actor_IsHostileToActorWithThreshold(Actor*, void*, unsigned char);  // 14068c110
extern "C" unsigned long long AIProcess_EnterCombat(AIProcess*, Actor*, void*, long long);  // 1406f5520
extern "C" char sub_140734ab0(char* obj);
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" int DAT_14209fd58;
struct BaseExtraList;
struct ProcessLists;
extern "C" unsigned char DAT_1420db9f8[];
extern "C" unsigned char DAT_1420df758[];
extern "C" void ExtraDataList_GetUniqueID(BaseExtraList* extras, unsigned short* id, unsigned int* container);  // 140171e90
extern "C" ScriptEventSourceHolder* ScriptEventSourceHolder_GetSingleton();  // 1401da8f0
extern "C" void BSTEventSource_SendEvent_41620(void* source, const void* event);  // 140241620
extern "C" bool TESObjectREFR_ActivateRef(TESObjectREFR* self, Actor* activator, unsigned char unk2, TESBoundObject* object, int count, bool unk5);  // 1402f11b0
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* self);  // 140301090
extern "C" const clib::NiPoint3* TESObjectREFR_GetLinkedDoorTeleportPosition(TESObjectREFR* self);  // 1403010a0
extern "C" void Actor_PayGoldToActor(Actor* self, Actor* receiver, unsigned int gold);  // 14068a930
extern "C" void AIProcess_SetTarget(AIProcess* self, Actor* actor, const unsigned int* handle);  // 1406e9750
extern "C" void AIProcess_ClearTarget(AIProcess* self);  // 1406e97b0
extern "C" bool AIProcess_SetupPathFinding(AIProcess* self, Actor* actor, const clib::NiPoint3* position, TESObjectCELL* cell, TESWorldSpace* world);  // 1406eb870
// operator delete
namespace {
const float kReach = 128.0f;
const unsigned int kDeleted = 0x20;
const unsigned int kInitiallyDisabled = 0x800;
const int kReasonSelling = 2;  // src: COMMONLIB (ITEM_REMOVE_REASON::kSelling)

// ObjectstoAcquire: what an actor wants to take; src: SHAPE
struct Struct_140731f20_wish {
    unsigned int reference;  // 00  handle
    unsigned int _pad_04;
    TESBoundObject* object;             // 08
    int count;                          // 10
    unsigned int _pad_14;
    BaseExtraList* extraData;           // 18  // src: GUESS (confidence: medium) (asked for its unique id)
    unsigned int unk20;                 // 20
    unsigned int _pad_24;
};
static_assert(sizeof(Struct_140731f20_wish) == 0x28, "Struct_140731f20_wish layout");

struct ItemSoldEvent {  // src: GUESS (confidence: medium) (InventoryChanges sends the same when an item is sold)
    refhandle::ReferencePointer seller;  // 00
    unsigned int container;              // 08  // src: GUESS (confidence: medium) (second half of the unique id)
    unsigned short id;                   // 0C
};
static_assert(sizeof(ItemSoldEvent) == 0x10, "ItemSoldEvent layout");

__forceinline Struct_140731f20_wish* WishOf(const AIProcess* process) { return (Struct_140731f20_wish*)process->acquireObject; }

__forceinline Actor* AsActor(TESObjectREFR* reference) {
    return reference && reference->formType == FormType::kActorCharacter ? (Actor*)reference : nullptr;
}

__forceinline bool IsAt(Actor* actor, const clib::NiPoint3& place) {
    const clib::NiPoint3& position = actor->data.location;
    const float x = place.x - position.x;
    const float y = place.y - position.y;
    const float z = place.z - position.z;
    return !(ni_math::Sqrt(x * x + y * y + z * z) > kReach);
}

__forceinline bool HasArrived(const AIProcess* process, Actor* actor, TESObjectREFR* target) {
    if (TESObjectREFR_GetTeleport(target) ? IsAt(actor, *TESObjectREFR_GetLinkedDoorTeleportPosition(target)) : process->currentPackage.package->IsActorAtRefTarget(actor, 0))
        return true;
    return ((bool (*)(Actor* self))Actor_DidPathingFail)(actor);
}

// The place of a door is the place behind it.
__forceinline void WalkTo(AIProcess* process, Actor* actor, TESObjectREFR* target) {
    const bool isDoor = TESObjectREFR_GetTeleport(target) != nullptr;
    TESObjectCELL* cell = target->parentCell;
    TESWorldSpace* world = target->GetWorldSpace();
    AIProcess_SetupPathFinding(process, actor, isDoor ? TESObjectREFR_GetLinkedDoorTeleportPosition(target) : &target->data.location, cell, world);
}

// The result isn't kept alive: the lists of actors do that.
__forceinline Actor* FindOwner(TESObjectREFR* reference) {
    const TESNPC* base = (TESNPC*)RTDynamicCast_a97da(reference->GetOwner(), 0, TESForm_TypeDescriptor, TESNPC_TypeDescriptor, false);
    if (!base)
        return nullptr;
    unsigned int handle;
    refhandle::ReferencePointer owner;
    ((bool (*)(const unsigned int* handle, refhandle::ReferencePointer* result))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(((unsigned int* (*)(ProcessLists* self, unsigned int* handle, const TESNPC* base, bool unk3))ProcessLists_GetActorRefInHigh_7fb90)(((ProcessLists*)ProcessLists_pInstance), &handle, base, false), &owner);
    return (Actor*)owner.object;
}

__forceinline void SendItemSold(Actor* seller, BaseExtraList* extraData) {
    unsigned int container = 0;
    unsigned short id = 0;
    ExtraDataList_GetUniqueID(extraData, &id, &container);
    if (!id)
        return;
    unsigned int handle;
    refhandle::ReferencePointer reference;
    ((bool (*)(const unsigned int* handle, refhandle::ReferencePointer* result))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(seller->GetHandle(&handle), &reference);
    ScriptEventSourceHolder* sources = (ScriptEventSourceHolder*)ScriptEventSourceHolder::GetSingleton();
    ItemSoldEvent event;
    event.seller.Set(reference.object);
    event.container = container;
    event.id = id;
    BSTEventSource_SendEvent_41620(&static_cast<BSTEventSourceT<TESSellEvent>&>(*sources), &event);
}

__forceinline void Take(AIProcess* process, Actor* actor, TESObjectREFR* target) {
    refhandle::ReferencePointer reference;
    ((bool (*)(unsigned int* handle, refhandle::ReferencePointer* result))BSPointerHandleManagerInterface_GetSmartPointer)(&WishOf(process)->reference, &reference);
    Actor* seller;
    if (AsActor(reference.object)) {
        seller = AsActor(target);
        if (!seller)
            return;
        unsigned int dropped;
        seller->RemoveItem(&dropped, WishOf(process)->object, 1, kReasonSelling, 0, (long long)actor, 0, 0);
    } else {
        seller = FindOwner(reference.object);
        reference.object->ActivateRef((char*)actor, 0, (long long)WishOf(process)->object, 1, false);
        BaseExtraList* extraData = WishOf(process)->extraData;
        if (!seller)
            return;
        if (extraData)
            SendItemSold(seller, extraData);
    }
    const int price = ((int (*)(TESForm* form))TESValueForm_GetFormValue)(WishOf(process)->object);
    Actor_PayGoldToActor(actor, seller, WishOf(process)->count * price);
}

__forceinline void Forget(AIProcess* process) {
    if (Struct_140731f20_wish* wish = WishOf(process))
        ((void (*)(void* block, size_t size))operator_delete_sized)(wish, sizeof(*wish));
    AIProcess_ClearTarget(process);
    process->acquireObject = nullptr;
}
}
namespace {
// Struct_140732460_qword_1431DF408: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140732460_qword_1431DF408 {
    unsigned char _pad_0[0xB1];
    char menuOpen;  // B1  src: GUESS (low) (field of MenuTopicManager)
};
static_assert(sizeof(Struct_140732460_qword_1431DF408) == 0xB2, "Struct_140732460_qword_1431DF408 layout");
}
namespace {
// Struct_140732460_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140732460_p {
    unsigned char _pad_0[0x54];
    float posX;                        // 54  src: GUESS (medium)
    float posY;                        // 58  src: GUESS (medium)
    float posZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140732460_p) == 0x60, "Struct_140732460_p layout");
}
namespace {
struct Struct_140732460_otherData;
}
namespace {
// Struct_140732460_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140732460_p_2 {
    unsigned char _pad_0[0xF8];
    Struct_140732460_otherData* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140732460_p_2) == 0x100, "Struct_140732460_p_2 layout");
}
namespace {
// Struct_140732460_controller: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140732460_controller {
    unsigned char _pad_0[0x24];
    char procedureType;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_140732460_controller) == 0x25, "Struct_140732460_controller layout");
}
namespace {
// Struct_140732460_otherData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140732460_otherData {
    unsigned char _pad_0[0x20];
    Struct_140732460_controller* controller;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140732460_otherData) == 0x28, "Struct_140732460_otherData layout");
}
extern "C" long long DialoguePackage_GetTargetOfConversation(long long, void*);  // 1407b9450
extern "C" long long DialoguePackage_GetActorStartedConversation(long long, void*);  // 1407b9430
extern "C" float TESPackage_GetPackageRadiusActorToRefTarget(TESPackage*, long long, int);  // 14049e410
extern "C" char Actor_CanRotate(Actor*);  // 140687940
extern "C" void Actor_RequestRotate_a5bf0(Actor*, void*, float);  // 1406a5bf0
extern "C" char Actor_IsPathing(long long);  // 1406a6980
extern "C" void BGSScene_SetSceneActive(BGSScene*, int);  // 1403a8060
extern "C" unsigned DAT_143230774;
extern "C" long long DAT_1431df408;
namespace {
struct Ref {
    long long p;
    Ref() : p(0) {}
    ~Ref() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
typedef long long (*VF)(...);
}

// sub_140714f00  name: AIProcess::ProcessSurface_High  // src: LE_MAP (?ProcessSurface_High@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void AIProcess::ProcessSurface_High(TESObjectREFR* ref /* src: GUESS (high) */) {
    SKD_FN(140714f00);
    if (ref) {
        if (Actor_CheckBreathTimer((char*)ref)) {
            this->ClearRunOncePackage((Actor*)ref);
            Actor_StopMoving((long long)ref, kFloat_1_copy10, 0, 0);
        } else if (Actor_IsPathingComplete((char*)ref) || Actor_DidPathingFail((char*)ref)) {
            float pos[6];  // src: GUESS (medium) position xyz scratch
            pos[0] = ref->data.location.x;
            pos[1] = ref->data.location.y;
            pos[2] = ref->GetRelevantWaterHeight() + kFloat_25;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            PathingRequest* rawBlock = (PathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x100, 0, false);  // src: GUESS (medium) raw 0x100 allocation
            PathingRequest* refData;  // src: GUESS (medium) ref-counted 0x100 object
            if (rawBlock)
                refData = rawBlock->Construct_1404e3260();
            else
                refData = 0;
            char* volatile volatileRef = (char*)refData;  // src: GUESS (low) volatile holder
            if (refData)
                _InterlockedIncrement((volatile long*)&refData->_refCount);
            BSPathingRequest* holder = refData;  // src: GUESS (low) out-param slot
            if (refData)
                _InterlockedIncrement((volatile long*)&refData->_refCount);
            TESObjectCELL* cellBits = (TESObjectCELL*)(*(unsigned long long*)&ref->parentCell);  // src: GUESS (low) parent cell bits
            TESWorldSpace* worldSpace = ref->GetWorldSpace();  // src: GUESS (medium) worldspace of ref
            Actor_BuildRequest_a6330(ref, &holder, pos, cellBits, worldSpace, kFloat_25, 0);
            void** heldRef = (void**)holder;  // src: GUESS (low) released holder
            if (holder && _InterlockedExchangeAdd((volatile long*)&holder->_refCount, -1) == 1)
                ((PolymorphicObject*)heldRef)->DeletingDtor(1);
            *(unsigned int*)&refData->goal.zDelta = 0x41C80000u;
            refData->searchParameters.flags |= 2;
            BSPathingRequest* objCopy = refData;  // src: GUESS (low) copy for sub_1406a56b0
            _InterlockedIncrement((volatile long*)&refData->_refCount);
            Actor_SetPathfindingGoal_a56b0((char*)ref, (char**)&objCopy);
            void** tmpRef = (void**)objCopy;  // src: GUESS (low) released copy
            if (objCopy && _InterlockedExchangeAdd((volatile long*)&objCopy->_refCount, -1) == 1)
                ((PolymorphicObject*)tmpRef)->DeletingDtor(1);
            if (_InterlockedExchangeAdd((volatile long*)&refData->_refCount, -1) == 1)
                ((void (*)(void*, int))(*(const PathingRequest_vtbl**)refData)->__vecDelDtor)(refData, 1);
        }
    }
}

// sub_140715100  name: AIProcess::ProcessSurfaceOneHour_High  // src: LE_MAP (?ProcessSurfaceOneHour_High@AIProcess@@AAEXPAVActor@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
void AIProcess::ProcessSurfaceOneHour_High(TESObjectREFR* apActor /* name src: FO4_PDB */) {
    SKD_FN(140715100);
    if (!apActor)
        return;
    float pos[6];  // src: GUESS (medium) location plus height, passed to sub_1406a6330
    pos[0] = apActor->data.location.x;
    pos[1] = apActor->data.location.y;
    float zOffset = apActor->GetRelevantWaterHeight();  // src: GUESS (low)
    pos[2] = zOffset + kFloat_25;
    if ((*(volatile long*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&(*(volatile long*)&MemoryManager_Instance_uiinitFence));
    PathingRequest* allocated = (PathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x100, 0, 0);  // src: GUESS (medium)
    Struct_140715100_refHolder* refHolder = (Struct_140715100_refHolder*)allocated;  // src: GUESS (medium)
    PathingRequest* newObj = (PathingRequest*)(allocated ? (char*)allocated->Construct_1404e3260() : nullptr);  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0xa0..0xb0 {v12 +0x0, v13 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x0 + 0x10];
    using slf_v12_t0 = char*;
    slf_v12_t0& cachedRef = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v12_t0) <= 0x8, "splitlocal_fix: v12 overruns its retail slot");
    using slf_v12_t1 = char*;
    slf_v12_t1& cachedRefCopy = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x0 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v12_t1) <= 0x8, "splitlocal_fix: v13 overruns its retail slot");
    cachedRefCopy = (char*)newObj;
    if (cachedRefCopy)
        _InterlockedIncrement((volatile long*)&newObj->_refCount);
    refHolder = (Struct_140715100_refHolder*)newObj;
    if (newObj)
        _InterlockedIncrement((volatile long*)&newObj->_refCount);
    TESObjectCELL* cellBits = apActor->parentCell;  // src: GUESS (low) parent cell pointer as raw bits
    Actor_BuildRequest_a6330(apActor, &refHolder, pos, cellBits, apActor->GetWorldSpace(), kFloat_25, nullptr);
    PathingRequest* prevHolder = (PathingRequest*)refHolder;  // src: GUESS (low)
    if (refHolder && _InterlockedExchangeAdd((volatile long*)&refHolder->refCount, -1) == 1)
        ((void (*)(void*, int))(*(const PathingRequest_vtbl**)prevHolder)->__vecDelDtor)(prevHolder, 1);
    newObj->goal.zDelta = 25.0f;
    newObj->searchParameters.flags |= 2;
    cachedRef = (char*)newObj;
    _InterlockedIncrement((volatile long*)&newObj->_refCount);
    Actor_SetPathfindingGoal_a56b0((char*)apActor, &cachedRef);
    char* prevRef = cachedRef;  // src: GUESS (low)
    if (cachedRef && _InterlockedExchangeAdd((volatile long*)(cachedRef + 8), -1) == 1)
        ((PolymorphicObject*)prevRef)->DeletingDtor(1);
    this->ClearRunOncePackage((Actor*)apActor);
    if (_InterlockedExchangeAdd((volatile long*)&newObj->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const PathingRequest_vtbl**)newObj)->__vecDelDtor)(newObj, 1);
}

// sub_140716360  name: AIProcess::ProcessGreetDead_High  // src: LE_MAP (?ProcessGreetDead_High@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140716360: guarded dispatch on handle at a1+0x114 with ref-release of the resolved object (EH frame).
void AIProcess::ProcessGreetDead_High(Actor* actor /* src: GUESS (low) */) {
    SKD_FN(140716360);
    AIProcess* const process = this;  // src: GUESS (medium) (cast of the AIProcess argument)
    if (PlayerCharacter_IsSleepingorResting(g_pPlayer)) {
        actor->EndInterruptPackage(0);
        return;
    }
    RefRel guard;  // src: GUESS (medium) (releases the resolved ref on scope exit)
    char* resolved = 0;  // src: GUESS (medium)
    Struct_140716360_targetRef* targetRef;  // src: GUESS (medium)
    Struct_140716360_combatTarget* combatTarget;  // src: GUESS (medium)
    HighProcessData* high;  // src: GUESS (medium)
    unsigned handleOut;  // src: GUESS (low)
    float rangeLimitSq;  // src: GUESS (low)
    unsigned* targetHandle;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer(&process->target, &resolved);
    if (!resolved)
        process->SetTargetForPackage(actor);
    BSPointerHandleManagerInterface_GetSmartPointer(&process->target, &resolved);
    guard.p = resolved;
    targetRef = (Struct_140716360_targetRef*)resolved;
    if (!targetRef)
        goto L17;
    combatTarget = 0;
    if (targetRef->formType == 0x3e)
        combatTarget = (Struct_140716360_combatTarget*)targetRef;
    if (!combatTarget)
        goto L17;
    rangeLimitSq = *(float*)fDeadReactionDistance;
    if (actor->GetDistanceSqFromReference((TESObjectREFR*)combatTarget, false, false) > rangeLimitSq * rangeLimitSq)
        goto L17;
    targetHandle = actor->GetHandle(&handleOut);
    if (combatTarget->myKiller == *targetHandle)
        goto L16;
    if (!AIProcess_GetCurrentActionComplete((char*)this)) {
        AIProcess_ProcessGreet_f45c0(process, actor, 7u, 0x4Cu, (long long)targetRef, 0, 0, 0, 0, 0);
        AIProcess_SetCurrentActionComplete(this, true);
        return;
    }
    high = process->high;
    if (!high || !high->greetingPlayer)
        goto L16;
    return;
L16:
    AIProcess_StopCurrentIdle(process, actor, 0);
L17:
    AIProcess_AddToProcedureIndexRunning(process, actor, 1);
}

// sub_140716510  name: AIProcess::ProcessGuardInit  // src: LE_MAP (?ProcessGuardInit@AIProcess@@AAEXPAVActor@@PAVGuardActorPackageData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140716510: forwards to sub_1406eee60, then zeroes qword [a3+0x10] and returns 0.
__int64 AIProcess::ProcessGuardInit(Actor* ctx /* src: GUESS (low) */, void* outData__p) {
    SKD_FN(140716510);
    Struct_140716510_outData* outData /* src: GUESS (low) */ = (Struct_140716510_outData*)outData__p;
    AIProcess_ProcessGuardStartTravelToLocation((__int64)this, ctx, (__int64)outData);
    outData->unk10 = 0;  // clears a qword field of the out struct
    return 0;
}

// sub_140716fb0  name: AIProcess::ProcessMountHorse_High  // src: LE_MAP (?ProcessMountHorse_High@AIProcess@@AAEXPAVActor@@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140716fb0: guarded dispatch on object flags (+0xcc) and type byte (+0x1a) of a3; calls into helpers.
void AIProcess::ProcessMountHorse_High(Actor* actor /* src: GUESS (high) */, Actor* form /* src: GUESS (medium) */) {
    SKD_FN(140716fb0);
    Actor* target /* src: GUESS (medium) */ = 0;  // src: GUESS (confidence: low) (read off the code: target -> Actor)
    if (form) {
        target = 0;
        // type byte 0x3e selects the target form
        if (form->formType == 0x3e)
            target = form;
        if (target) {
            if ((actor->actorState2.weaponState & 0xe0u) < 0x60u) {
                if (AIProcess_GetReadyForFurniture((char*)this)) {
                    if (actor->GetEquippedShieldObject()) {
                        Actor_HideShield(actor, 1);
                    }
                    (*(const Actor_vtbl**)(actor))->SetPosition(actor, &this->middleHigh->actorMountPosition, true);
                    if (Actor_Mount(actor, target, 0))
                        this->AddToProcedureIndexRunning(actor, 1);
                    else
                        Actor_InitiateMountPackage(actor, target);
                }
            } else {
                ((void (*)(void*, void*))(*(const Actor_vtbl**)(actor))->DrawWeaponMagicHands)(actor, 0);
                AIProcess_SetMiddleHigh32E((char*)this, 0);
            }
        }
    }
}

// sub_1407170b0  name: AIProcess::UpdateMountPathPackage  // src: GUESS (confidence: low) (gets mount via GetMount, builds path package nodes with flags, else clears procedure via AddToProced)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407170b0: updates or creates actor package / location procedure state
void AIProcess::UpdateMountPathPackage(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(1407170b0);
    if ((actor->actorState2.weaponState & 0xE0u) >= 0x60u) {
        ((void (*)(char*, void*))(*(const Actor_vtbl**)(actor))->DrawWeaponMagicHands)((char*)actor, nullptr);
        AIProcess_SetMiddleHigh32E((char*)this, nullptr);
    }
    unsigned char hasProcedure = AIProcess_GetReadyForFurniture((char*)this);  // src: GUESS (low)
    RefPtr mountRef;  // src: GUESS (medium)
    bool hasMount = actor->GetMount(&mountRef.p);  // src: GUESS (high)
    if (hasMount && (((Struct_1407170b0_p*)mountRef.p)->stateFlags & 0x1C0000u) != 0) {
        if (Actor_IsInActiveCombat(mountRef.p)) {
            ((Struct_1407170b0_p*)mountRef.p)->moveFlags |= 0x200u;
        } else {
            NiPtr ownerProc;  // src: GUESS (low)
            Actor_GetCurrentPathingRequest(mountRef.p, &ownerProc.p);
            void* dataObj = nullptr;  // src: GUESS (low)
            if (*(void**)Actor_QMovementControllerNPC(mountRef.p)) {
                void* obj = *(void**)Actor_QMovementControllerNPC(mountRef.p);
                dataObj = (*(void* (**)(void*, void*))(*(char**)obj + 0x18))(obj, IMovementQueryPathingState_TypeString);
            }
            if (!ownerProc.p ||
                (*(int (**)(void*))(*(char**)ownerProc.p + 8))(ownerProc.p) != PathingRequestFlyLand_GetClassType() ||
                !dataObj ||
                ((int (*)(void*, char**))(*(const IMovementQueryPathingState_vtbl**)dataObj)->DidRequestFail)(dataObj, &ownerProc.p) != 0) {
                bool useSpecialTarget = ((Actor*)mountRef.p)->IsMountedBy(((PlayerCharacter*)g_pPlayer)) != 0;  // src: GUESS (low)
                int pathFlags = useSpecialTarget ? 3 : 0;  // src: GUESS (low)
                if (ownerProc.p &&
                    (*(int (**)(void*))(*(char**)ownerProc.p + 8))(ownerProc.p) == PathingRequestFlyLand_GetClassType() &&
                    ((Struct_1407170b0_p_2*)ownerProc.p)->hoverDuration > 0.0f) {
                    TESObjectREFR* targetRef = Actor_FindClosestLandingZone(mountRef.p, mountRef.p + 0x54, true, true);  // src: GUESS (medium)
                    if (targetRef) {
                        NiPtr pkgNode((char*)new structNiPkg());  // src: GUESS (low)
                        {
                            NiPtr lockRef(pkgNode.p);  // src: GUESS (low)
                            Struct_1407170b0_rbx* rbx = (Struct_1407170b0_rbx*)mountRef.p;
                            unsigned long long rdi = rbx->parentCell;  // the cell pointer, full 64 bits
                            TESForm* rax = ((TESObjectREFR*)rbx)->GetWorldSpace();
                            ((void (*)(void* a1, void* a2, void* a3, void* a4, void* a5, float a6, void* a7))Actor_BuildRequest_a6330)(rbx, &lockRef.p, &targetRef->data.location, (void*)rdi, rax, -1.0f, nullptr);  // src: GUESS (low)
                        }
                        unsigned int tmp1, tmp2;
                        ((Struct_1407170b0_p_3*)pkgNode.p)->riderHandle = *((TESObjectREFR*)mountRef.p)->GetHandle(&tmp1);
                        ((Struct_1407170b0_p_3*)pkgNode.p)->landingTargetHandle = *targetRef->GetHandle(&tmp2);
                        ((Struct_1407170b0_p_3*)pkgNode.p)->landingMode = pathFlags;
                        float heading = targetRef->data.angle.z;
                        ((Struct_1407170b0_p_3*)pkgNode.p)->optionBits = (((Struct_1407170b0_p_3*)pkgNode.p)->optionBits & 0xF7u) | 4u;
                        ((Struct_1407170b0_p_3*)pkgNode.p)->heading = heading;
                        ((Struct_1407170b0_p_3*)pkgNode.p)->unk54 = 0;
                        {
                            NiPtr pkgRef(pkgNode.p);  // src: GUESS (low)
                            ((bool (*)(char* self, char** param_2))Actor_SetPathfindingGoal_a56b0)(mountRef.p, &pkgRef.p);  // src: GUESS (low)
                        }
                    }
                } else {
                    Loc loc;  // src: GUESS (medium)
                    Pathing_MakePathingLocation_d71a0(Pathing_pInstance, &loc, (Actor*)mountRef.p);
                    if (useSpecialTarget) {
                        bool found = false;  // src: GUESS (low)
                        if (mountRef.p + 0x70 != nullptr) {
                            unsigned int listOut;  // src: GUESS (low)
                            unsigned int* handleKey = ExtraDataList_GetForcedLandingMarker(mountRef.p + 0x70, &listOut);  // src: GUESS (low)
                            RefPtr anchorRef;  // src: GUESS (low)
                            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleKey, &anchorRef.p);
                            if (anchorRef.p) {
                                BSPathingLocation_SetLocation((char*)&loc, anchorRef.p + 0x54);
                                found = true;
                            }
                        }
                        if (!found) {
                            PlayerCharacter* g = ((PlayerCharacter*)g_pPlayer);
                            if ((*(unsigned char*)&g->playerFlags.dragonRideTargetLocked & 4u) != 0) {
                                unsigned int cachedHandle = g->lockedTargetHandle;  // src: GUESS (low)
                                RefPtr cachedRef;  // src: GUESS (low)
                                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&cachedHandle, &cachedRef.p);
                                if (cachedRef.p &&
                                    fabsf(loc.x - ((Struct_1407170b0_p_4*)cachedRef.p)->positionX) < 6144.0f &&
                                    fabsf(loc.y - ((Struct_1407170b0_p_4*)cachedRef.p)->positionY) < 6144.0f) {
                                    BSPathingLocation_SetLocation((char*)&loc, cachedRef.p + 0x54);
                                    found = true;
                                }
                            }
                            if (!found) {
                                TESForm* formPtr = TESForm_GetFormByNumericID(iDragonOrbitMarkerReference);  // src: GUESS (low)
                                TESObjectREFR* fallbackRef = (TESObjectREFR*)RTDynamicCast_a97da(formPtr, 0, desc_1420db9f8, desc_1420de278, 0);  // src: GUESS (low)
                                if (fallbackRef &&
                                    fabsf(loc.x - fallbackRef->data.location.x) < 6144.0f &&
                                    fabsf(loc.y - fallbackRef->data.location.y) < 6144.0f) {
                                    BSPathingLocation_SetLocation((char*)&loc, (char*)&fallbackRef->data.location.x);
                                }
                            }
                        }
                    }
                    Filter filter;  // src: GUESS (medium)
                    if (!BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b75a0(&loc, &filter)) {
                        BSPathingLocation_SetLocation((char*)&loc, mountRef.p + 0x54);
                    }
                    {
                        NiPtr pkgNode2((char*)new structNiPkg());  // src: GUESS (low)
                        {
                            NiPtr lockRef2(pkgNode2.p);  // src: GUESS (low)
                            Struct_1407170b0_rbx* rbx = (Struct_1407170b0_rbx*)mountRef.p;
                            unsigned long long rdi = rbx->parentCell;  // the cell pointer, full 64 bits
                            TESWorldSpace* rax = ((TESObjectREFR*)rbx)->GetWorldSpace();  // src: GUESS (confidence: medium) (read off the code: rax -> TESWorldSpace)
                            ((void (*)(void* a1, void* a2, void* a3, void* a4, void* a5, float a6, void* a7))Actor_BuildRequest_a6330)(rbx, &lockRef2.p, &loc, (void*)rdi, rax, -1.0f, nullptr);  // src: GUESS (low)
                        }
                        unsigned int outFlags;  // src: GUESS (low)
                        ((Struct_1407170b0_p_5*)pkgNode2.p)->riderHandle = *((TESObjectREFR*)mountRef.p)->GetHandle(&outFlags);
                        ((Struct_1407170b0_p_5*)pkgNode2.p)->landingMode = pathFlags;
                        ((Struct_1407170b0_p_5*)pkgNode2.p)->hoverDuration = 0x7F7FFFFFu;
                        {
                            NiPtr pkgRef2(pkgNode2.p);  // src: GUESS (low)
                            ((bool (*)(char* self, char** param_2))Actor_SetPathfindingGoal_a56b0)(mountRef.p, &pkgRef2.p);  // src: GUESS (low)
                        }
                    }
                }
            }
        }
    } else if (hasProcedure) {
        Actor_Dismount(actor, 0);
        this->AddToProcedureIndexRunning(actor, 1);
        if (mountRef.p) {
            ((Struct_1407170b0_p*)mountRef.p)->moveFlags &= ~0x200u;
        }
    }
}

// sub_140719ee0  name: AIProcess::ProcessSleepOneHour_High  // src: FO4_PDB (?ProcessSleepOneHour_High@AIProcess@@AEAA_NPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.5, gap 9.5)
// sub_140719ee0: resolve object via sub_1406e9a80; virtual check at vt+0x1d8; dispatch to sub_1406e9ae0 or sub_1406e96b0; returns 0
char AIProcess::ProcessSleepOneHour_High(Actor* target /* src: GUESS (low) */) {
    SKD_FN(140719ee0);
    TESPackage* pkg = this->GetPackageThatIsRunning();  // src: GUESS (low)
    if (pkg) {
        // vt+0x1d8 is TESPackage_vtbl slot 0x3B: IsActorAtLocation(actor, false, DAT, false)
        bool atLocation = (*(const TESPackage_vtbl**)(pkg))->IsActorAtLocation(pkg, target, false, kFloat_Neg1, false);  // src: GUESS (low)
        if (!atLocation && (target->actorState1.lifeState & 0x3C000) != 0x1C000) {
            this->SetProcedureIndexRunning(0);
            return 0;
        }
        ((void (*)(char* self, bool v))AIProcess_SetCurrentActionComplete)((char*)this, true);
    }
    return 0;
}

// sub_14071a3b0  name: AIProcess::ClearData  // src: LE_MAP (?ClearData@AIProcess@@AAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14071a3b0 -- teardown of two intrusive lists + two 0x28-byte owned blocks (a1+0x80/+0x88): free the blocks, drain the
// primary list (head inline at +0x60, next +0x68) unlinking/freeing each node, then drain the secondary list at +0x78.
void AIProcess::ClearData() {
    SKD_FN(14071a3b0);
    try {
        body((char**)this);
    } catch (...) { throw; }
}

// sub_140720700  name: AIProcess::GetLinkedQword220  // src: GUESS (confidence: low) (loads pointer at self+8, returns qword at +0x220 or 0 when null)
// sub_140720700 -- qword at (self->+8)+0x220, 0 when null.
InventoryEntryData* AIProcess::GetLinkedQword220() {
    SKD_FN(140720700);
    MiddleHighProcessData* linked = this->middleHigh;  // src: GUESS (low) (pointer loaded from +8, layout not in headers)
    return (InventoryEntryData*)(linked ? (long long)linked->leftHand : 0);
}

// sub_140720720  name: AIProcess::GetChildPtr260  // src: GUESS (confidence: low) (double pointer chase self+8 then +0x260, null-guarded; field meaning unknown)
// sub_140720720 -- qword at (self->+8)+0x260, 0 when null.
InventoryEntryData* AIProcess::GetChildPtr260() {
    SKD_FN(140720720);
    MiddleHighProcessData* inner = this->middleHigh;  // src: GUESS (low) (pointer read at (char*)&this->middleHigh)
    return (InventoryEntryData*)(inner ? (long long)inner->rightHand : 0);
}

// sub_140720cd0  name: AIProcess::SetCurrentAmmo  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; AIProcess::SetCurrentAmmo: exchanges the inventory entry of the ammo in the middle-high data; UseAmmo clears it when the last arrow is gone)
// sub_140720cd0 -- replace the 0x18-byte record owned at (this->+8)->+0x268: destroy the old one
// (sub_140228110 + sized free), store the new pointer, and when `this` is the player ref
// (DAT_143230778->+0xf8) register it via sub_140941c50. Returns false when there is no owner.
bool AIProcess::SetCurrentAmmo(InventoryEntryData* newRecord /* src: GUESS (medium) */) {
    SKD_FN(140720cd0);
    bool isPlayer = g_pPlayer && ((char*)((PlayerCharacter*)g_pPlayer)->currentProcess) == (char*)this;  // src: GUESS (medium)
    MiddleHighProcessData* owner = this->middleHigh;  // src: GUESS (medium) middle-high process data, layout not typed here
    if (!owner) return false;
    InventoryEntryData* oldRecord = owner->bothHands;  // src: GUESS (medium)
    if (oldRecord) {
        // Release the previous record before installing the new one.
        InventoryEntryData_dtor(oldRecord);
        ((void (*)(void*, unsigned long long))operator_delete_sized)(oldRecord, 0x18);
        owner = this->middleHigh;
    }
    owner->bothHands = newRecord;
    if (isPlayer) GetWeaponDamageForDisplay(newRecord, g_ItemCard_GetEquipValueAndWeightChange_float, g_AIProcess_SetCurrentAmmo_data);
    return true;
}

// sub_140720f80  name: AIProcess::AddQueuedItem  // src: LE_MAP (?AddQueuedItem@AIProcess@@QAEXPAVActor@@_NPAVTESBoundObject@@AAUObjectEquipParams@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140720f80 -- under alloc-tag scope 0x71: find (in the owner's list at +0x188) a node matching (flag a3, key a4, 16-byte
// id a5[0] and a5[2]); if absent allocate/init a 0x48-byte node from a5, register it (sub_140734400) and append.
void AIProcess::AddQueuedItem(Actor* ctx /* src: GUESS (low) */, bool flag /* src: GUESS (medium) */, TESBoundObject* key /* src: GUESS (medium) */, ActorEquipCache* id /* src: GUESS (medium) */) {
    SKD_FN(140720f80);
    if (!this->middleHigh) return;
    TagScope scope(0x71);  // src: GUESS (medium) (RAII alloc-tag restore)
    char** link = (char**)(((char*)this->middleHigh) + 0x188);  // src: GUESS (medium)
    Struct_140720f80_node* node = (Struct_140720f80_node*)*link;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (medium)
    if (node) {
        while (!found) {
            found = node->unk40 == flag && node->boundObject == ((void*)key) &&
                    (long long)id->extraList == node->extraList && (long long)id->equipSlot == node->equipSlot;
            link = (char**)node;
            node = (Struct_140720f80_node*)node->next;
            if (!node) {
                if (found) break;
                goto make;
            }
        }
    } else {
    make:
        Node* newNode = new Node();  // src: GUESS (medium)
        newNode->p8 = key;
        newNode->c40 = flag;
        *(__m128i*)((char*)newNode + 0x10) = _mm_loadu_si128((__m128i*)id);
        *(__m128i*)((char*)newNode + 0x20) = _mm_loadu_si128((__m128i*)&id->equipSlot);
        *(double*)((char*)newNode + 0x30) = *(double*)((char*)id + 0x20);
        QueuedItem_QueueFiles(newNode, ctx);
        *link = (char*)newNode;
    }
}

// sub_140721520  name: AIProcess::GetQuiverBone  // src: GUESS (confidence: high) (Looks up the quiver node of the biped, between the shield and weapon versions; used by arrow attaching)
// Dispatches sub_140fddac0 on *(a2->+8) with key = sub_1401544f0() + 0xF0 and fallback=true; returns 0 if either pointer is null.
NiAVObject* AIProcess::GetQuiverBone(void** handle /* src: GUESS (low) */) {
    SKD_FN(140721520);
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) FixedStrings singleton
    if (!this->middleHigh || !*handle)
        return nullptr;
    return BSUtilities_GetObjectByName(*(Obj**)&((Struct_140721520_handle*)(*handle))->rootNode, &fixedStrings->quiver, true);
}

// sub_140721640  name: AIProcess::GetRightHandMagicNode  // src: GUESS (confidence: medium) (looks up npcRMagicNode; the quiver bone is 140721520)
// sub_140721640 -- if self+8 and *pp are set, forward (*pp)->+8 and (singleton+0x270) to sub_140fddac0.
NiNode* AIProcess::GetRightHandMagicNode(void** pp /* src: GUESS (low) (double pointer whose target's +8 is passed on) */) {
    SKD_FN(140721640);
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) FixedStrings::GetSingleton per known-names list
    if (this->middleHigh != nullptr && (*pp) != nullptr) return ((NiNode * (*)(void*, void*, bool)) BSUtilities_GetObjectByName)(*(void**)((char*)*pp + 8), &fixedStrings->npcRMagicNode, true);
    return nullptr;
}

// sub_1407217e0  name: AIProcess::GetAnimationGraphManager  // src: LE_MAP (?GetAnimationGraphManager@AIProcess@@QBE_NAAV?$BSTSmartPointer@VBSAnimationGraphManager@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.9, 2.0 above the next one)
// Refresh ref-counted slot from obj->+0x1A8 (addref new, release old); returns slot != null.
bool AIProcess::GetAnimationGraphManager(void* refSlot__p) {
    SKD_FN(1407217e0);
    Struct_1407217e0_refSlot* refSlot /* src: GUESS (high) */ = (Struct_1407217e0_refSlot*)refSlot__p;
    MiddleHighProcessData* holder = this->middleHigh;  // src: GUESS (medium)
    void* oldRef = refSlot->ref;  // src: GUESS (medium)
    BSAnimationGraphManager* newRef;  // src: GUESS (medium)
    if (holder) {
        newRef = holder->animationGraphManager;
        if (newRef == oldRef)
            return refSlot->ref != 0;
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);  // addref new
        refSlot->ref = newRef;
    } else {
        if (!oldRef)
            return refSlot->ref != 0;
        refSlot->ref = 0;
    }
    // release old ref; vtbl slot 0 is the destroy call
    if (oldRef && _InterlockedExchangeAdd((volatile long*)((Struct_1407217e0_oldRef*)oldRef)->refCount, -1) == 1)
        ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    return refSlot->ref != 0;
}

// sub_140721850  name: AIProcess::SetAnimationGraphManager  // src: LE_MAP (?SetAnimationGraphManager@AIProcess@@QAE_NABV?$BSTSmartPointer@VBSAnimationGraphManager@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 18.0, gap 11.7)
// sub_140721850 -- swap the owner's held smart pointer (+0x1a8) to *a2: on a non-null target publish +0x70 of it and under the
// lock (+0x1e8) refresh two cached ids; on null clear and notify (sub_1407338f0). Returns false only when no owner.
bool AIProcess::SetAnimationGraphManager(void* target__p) {
    SKD_FN(140721850);
    Struct_140721850_target* target /* src: GUESS (medium) */ = (Struct_140721850_target*)target__p;
    MiddleHighProcessData* owner = this->middleHigh;  // src: GUESS (medium)
    if (!owner) return false;
    RP keep;  // src: GUESS (medium) holds a reference to the previous held pointer
    keep.p = (char*)owner->animationGraphManager;
    if (keep.p) _InterlockedIncrement((volatile long*)&((Struct_140721850_p*)keep.p)->refCount[0]);
    owner = this->middleHigh;
    Struct_140721850_newHeld* newHeld = (Struct_140721850_newHeld*)target->ptr;  // src: GUESS (medium)
    BSAnimationGraphManager* oldHeld = owner->animationGraphManager;  // src: GUESS (medium)
    if ((char*)newHeld != (char*)oldHeld) {
        if (newHeld) _InterlockedIncrement((volatile long*)&newHeld->refCount);
        *(char**)&owner->animationGraphManager = (char*)newHeld;
        if (oldHeld && _InterlockedExchangeAdd((volatile long*)&oldHeld->_refCount, -1) == 1) ((PolymorphicObject*)oldHeld)->DeletingDtor(1);
    }
    if (target->ptr) {
        *(char**)&this->middleHigh->animationVariableCache = (char*)&target->ptr->unk70;
        LockH lk((char*)&this->middleHigh->lock);  // src: GUESS (medium) scoped lock over the cached-id update
        if (((Struct_MiddleHighProcessData_unk1B8_data*)this->middleHigh->subGraphHandles.data)->unk38) {
            TESBoundObject* idSrcA = (TESBoundObject*)AIProcess_GetEquippedLeftHand(this);  // src: GUESS (low)
            this->middleHigh->loadedLeftHandEquipType = BGSEquipType_GetEquipTypeID(idSrcA);
            TESBoundObject* idSrcB = (TESBoundObject*)AIProcess_GetEquippedRightHand(this);  // src: GUESS (low)
            this->middleHigh->loadedRightHandEquipType = BGSEquipType_GetEquipTypeID(idSrcB);
        }
    } else if (keep.p) {
        this->middleHigh->animationVariableCache = nullptr;
        MiddleHighUtil_ClearAnimationSets(this->middleHigh);
    }
    return true;
}

// sub_1407219f0  name: AIProcess::GetVariableCache  // src: GUESS (confidence: high) (Returns animationVariableCache of the middle high process; the graph variable getters read from it)
// sub_1407219f0: returns the qword at +0x1B0 of the object at this+8, or 0 if that object is null.
long long AIProcess::GetVariableCache() {
    SKD_FN(1407219f0);
    MiddleHighProcessData* child = this->middleHigh;  // src: GUESS (medium)
    if (child) return (long long)child->animationVariableCache;
    return 0;
}

// sub_140721a30  name: AIProcess::ClearDefaultAndWeaponAnimationSets  // src: LE_MAP (?ClearDefaultAndWeaponAnimationSets@AIProcess@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 2.5 above the next one)
// sub_140721a30: recursive lock release (owner check, decrement or final CAS-release of count 1->0).
// body: MUDCRAB (skyrim/ai/ActorProcess_721a30.cpp)
void AIProcess::ClearDefaultAndWeaponAnimationSets() {
    SKD_FN(140721a30);
    MiddleHighProcessData* owner = this->middleHigh;  // src: GUESS (medium)
    if (owner) {
        _mm_lfence();
        // owner thread id at +0x1E8, recursion count at +0x1EC
        if (owner->lock.owningThread == GetCurrentThreadId()) {
            if (owner->lock.lockCount == 1) {
                // final release: clear owner before dropping the count
                owner->lock.owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&owner->lock.lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&owner->lock.lockCount);
            }
        }
    }
}

// sub_1407220d0  name: AIProcess::GetActorPackage  // src: LE_MAP (matched by hand, confidence: medium: body, callers; AIProcess::GetActorPackage: gives the run-once package's ActorPackage if there is one, else the current one, by reference as in the LE signature)
// sub_1407220d0: returns (this->unk08 && *(void**)(this->unk08 + 0x60)) ? (this->unk08 + 0x58) : (this + 0x18)
PackageProcedureNodeState* AIProcess::GetActorPackage() {
    SKD_FN(1407220d0);
    MiddleHighProcessData* owner = this->middleHigh;  // src: GUESS (medium) pointer stored at +8
    TESPackage* ownerChild = (TESPackage*)(owner ? (void*)owner->runOncePackage.package : nullptr);  // src: GUESS (medium) child at +0x60 of owner
    return (PackageProcedureNodeState*)(ownerChild ? (char*)&owner->runOncePackage : ((char*)&this->currentPackage));
}

// sub_140722110  name: AIProcess::GetCharController  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; AIProcess::GetCharController: gives charController of the middle-high data; its callers use the result as bhkCharacterController)
// sub_140722110: returns [a1 + 8]->0x250 if [a1 + 8] is non-null, else 0.
bhkCharacterController* AIProcess::GetCharController() {
    SKD_FN(140722110);
    MiddleHighProcessData* inner = (MiddleHighProcessData*)*(char**)&this->middleHigh;  // src: GUESS (medium)
    if (inner)
        return inner->charController;
    return nullptr;
}

// sub_140722210  name: AIProcess::GetRagdollPenetrationUtil  // src: FO4_PDB (AIProcess::GetRagdollPenetrationUtil, Diaphora partial match (Local affinity, ratio 0.728), agrees with candidate rank 1)
bool AIProcess::GetRagdollPenetrationUtil(void* slot__p) {
    SKD_FN(140722210);
    Struct_140722210_slot* slot /* src: GUESS (medium) */ = (Struct_140722210_slot*)slot__p;
    bhkRagdollPenetrationUtil* target = 0;  // src: GUESS (low)
    MiddleHighProcessData* holder = this->middleHigh;  // src: GUESS (low)
    if (holder)
        target = holder->penetrationDetectUtil;
    void* oldObj = slot->penetrationUtil;  // src: GUESS (medium)
    if (target != oldObj) {
        if (target)
            _InterlockedIncrement((volatile long*)&target->_refCount);
        slot->penetrationUtil = target;
        // Release the old object; destroy it when its refcount drops to zero.
        // Vtable slot 0 is taken to be the deleting destructor (flag 1 frees the object).
        if (oldObj && _InterlockedExchangeAdd((volatile long*)((Struct_140722210_oldObj*)oldObj)->refCount, -1) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    return slot->penetrationUtil != 0;
}

// sub_1407231e0  name: AIProcess::IsRunningRunOnce  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; AIProcess::IsRunningRunOnce: true if the middle-high data has a run-once package)
// sub_1407231e0: true if the object at this+8 exists and its qword at +0x60 is non-null.
bool AIProcess::IsRunningRunOnce() {
    SKD_FN(1407231e0);
    // middleHigh is read as raw 64-bit bits, then dereferenced at +0x60 when non-null.
    MiddleHighProcessData* middleHighRaw = this->middleHigh;  // src: GUESS (medium)
    if (middleHighRaw) middleHighRaw = (MiddleHighProcessData*)middleHighRaw->runOncePackage.package;
    return middleHighRaw != 0;
}

// sub_140725e80  name: AIProcess::UpdateSleepTimer  // src: FO4_PDB (?UpdateSleepTimer@AIProcess@@QEAAXPEAVActor@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 6.1 above the next one)
// sub_140725e80: tick down the timer at +0x2d0 and flip flags on the target when it expires
// body: MUDCRAB (unmapped/support/Obj725e80.cpp)
void AIProcess::UpdateSleepTimer(Actor* target) {
    SKD_FN(140725e80);
    if (!this->middleHigh) return;
    if ((*(unsigned*)&target->actorState1 & 0x3c000) != 0x1c000) return;
    // negated compare: stop ticking at or below zero (also NaN)
    if (!(this->middleHigh->sleepingTimer > 0.0f)) return;
    this->middleHigh->sleepingTimer = this->middleHigh->sleepingTimer - appTimer_2;
    if (0.0f < this->middleHigh->sleepingTimer) return;
    target->boolFlags &= 0xfffffeffu;
    target->boolFlags |= 0x20000u;
}

// sub_140726150  name: AIProcess::GetLightingShaderProperty  // src: FO4_PDB (order: between 140725330 and 140727420; position, no other candidate close, 1 direct neighbour paired; FO4 size 152, here 170)
// sub_140726150: retrieves ref-counted pointer at [self+8]+0x178 via temporary smart pointer ternary
BSShaderProperty* AIProcess::GetLightingShaderProperty() {
    SKD_FN(140726150);
    // this+8 holds a pointer to an owner object; its field at +0x178 is a ref-counted RefObj
    MiddleHighProcessData* owner = this->middleHigh;  // src: GUESS (low)
    return (BSShaderProperty*)((owner ? SmartPtr(((RefObj*)owner->lightingProperty)) : SmartPtr()).p);
}

// sub_140726200  name: AIProcess::SetLightingShaderProperty  // src: FO4_PDB (order: between 140725330 and 140727420; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 57, here 65)
// sub_140726200: set the ref-counted pointer at +0x178 of the object at this+8
void AIProcess::SetLightingShaderProperty(BSLightingShaderProperty* newObj) {
    SKD_FN(140726200);
    MiddleHighProcessData* owner = this->middleHigh;  // src: GUESS (medium) object at this+8 that holds the pointer
    if (!owner) return;
    NiRefObject* prevObj = (NiRefObject*)owner->lightingProperty;  // src: GUESS (medium) pointer currently stored at +0x178
    if (((char*)prevObj) == (char*)newObj) return;
    if (newObj) _InterlockedIncrement((volatile long*)&newObj->_refCount);
    owner->lightingProperty = newObj;
    if (prevObj) {
        // refcount at +8; last reference releases through vtable slot 1
        if (_InterlockedExchangeAdd((volatile long*)&prevObj->_refCount, -1) == 1)
            prevObj->DeleteThis();
    }
}

// sub_140727200  name: AIProcess::SetRefreshFlareFlags  // src: LE_MAP (?SetRefreshFlareFlags@AIProcess@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140727200: getter, qword at +0x180 of the object at this+8 (0 if none)
long long AIProcess::GetMiddleHighBoundData() {
    SKD_FN(140727200);
    MiddleHighProcessData* middleHigh = this->middleHigh;
    if (!middleHigh) return 0;
    return middleHigh->unk180;
}

// sub_140727460  name: AIProcess::GetEyeNode  // src: GUESS (confidence: low) (reads pointer at self+8, returns field at +0x160 of it; caller is LOS position calc)
long long AIProcess::GetEyeNode() {
    SKD_FN(140727460);
    MiddleHighProcessData* r = this->middleHigh;  // src: GUESS (low) field at +8 holds a pointer
    if (r) return (long long)r->torsoNode;
    return ((long long)r);
}

// sub_140727550  name: AIProcess::TryReserveProjectileClones  // src: LE_MAP (?TryReserveProjectileClones@AIProcess@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.4, gap 8.2)
// sub_140727550: chained-pointer validity checks, optional ref-counted object dispatch, 16-byte alloc and call chain.
void* AIProcess::TryReserveProjectileClones() {
    SKD_FN(140727550);
    // Offset 8 holds a pointer to a sub-object; the function returns it on early exit.
    Struct_140727550_owner* owner = (Struct_140727550_owner*)this->middleHigh;  // src: GUESS (medium)
    if (!owner) return owner;
    if (owner->projectileClones) return owner;
    QueuedFile* ownerObj = (QueuedFile*)(owner->ownerObj);  // src: GUESS (low)
    if (!ownerObj) return owner;
    owner = (Struct_140727550_owner*)(unsigned long long)(unsigned char)QueuedFile_GetAllChildrenFinished(ownerObj);  // src: GUESS (low)
    if (!(unsigned char)(unsigned long long)owner) return owner;

    InventoryEntryData* slotPtr = nullptr;  // src: GUESS (low)
    TESObjectWEAP* ctx = nullptr;  // src: GUESS (low)
    MiddleHighProcessData* target = this->middleHigh;  // src: GUESS (low)
    if (target) {
        InventoryEntryData* slotRec = target->rightHand;  // src: GUESS (low)
        if (slotRec && (!slotRec->object || slotRec->object->formType != 0x29))
            slotRec = nullptr;
        slotPtr = target->bothHands;
        if (slotRec) ctx = (TESObjectWEAP*)slotRec->object;
    }
    TESBoundObject* slotEntry = (TESBoundObject*)(slotPtr ? (void*)slotPtr->object : nullptr);  // src: GUESS (low)
    BGSProjectile* subject = (BGSProjectile*)(slotEntry ? (void*)((TESAmmo*)slotEntry)->data_110.projectile : nullptr);  // src: GUESS (low)
    if (subject) {
        int cmpResult = subject->GetPreCloneCount(ctx);  // src: GUESS (low)
        owner = (Struct_140727550_owner*)(long long)cmpResult;
        if (cmpResult > 0) {
            RefGuard guard;  // src: GUESS (low)
            guard.p = nullptr;
            void* refVal = (void*)(&static_cast<TESModel&>(*subject))->GetModel();  // src: GUESS (low)
            if (BSModelDB_Demand_c9560(refVal, (void**)&guard.p) && guard.p) {
                Opaque_140727550_alloc* alloc = (Opaque_140727550_alloc*)MemoryManager_Allocate_0b9f0(16);  // src: GUESS (low)
                if (alloc) {
                    Struct_140727550_allocInit* allocInit = (Struct_140727550_allocInit*)sub_140222650(alloc, guard.p, cmpResult);  // src: GUESS (low)
                    NiPointer_Assign_35240(&this->middleHigh->projectileClones, allocInit);
                }
            }
        }
    }
    return owner;  // src: GUESS (low)
}

// sub_1407276d0  name: AIProcess::DeferHideDismemberedLimb  // src: FO4_PDB (AIProcess::DeferHideDismemberedLimb, exact hash of the masked bytes, unique on both sides)
void AIProcess::DeferHideDismemberedLimb(int recordKind /* src: GUESS (low) */, void* refA__p, void* refB__p, char flag /* src: GUESS (low) */) {
    SKD_FN(1407276d0);
    AIProcess* ownerHolder /* src: GUESS (low) */ = this;
    Struct_1407276d0_refA* refA /* src: GUESS (low) */ = (Struct_1407276d0_refA*)refA__p;
    Struct_1407276d0_refB* refB /* src: GUESS (low) */ = (Struct_1407276d0_refB*)refB__p;
    if (ownerHolder->middleHigh) {
        // one-time init of the memory manager
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* rawMem = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
        Struct_1407276d0_rec* rec = (Struct_1407276d0_rec*)rawMem;  // src: GUESS (medium)
        // record layout: +0 zero, +4 kind, +8 refA, +0x10 refB, +0x18 next, +0x20 flag
        if (rawMem) {
            rec->refA = 0;
            rec->refB = 0;
        } else {
            rec = 0;
        }
        rec->unk00 = 0;
        rec->recordKind = recordKind;
        rec->isDeferred = flag;
        NiRefObject* oldA = (NiRefObject*)rec->refA;  // src: GUESS (medium)
        if (((char*)oldA) != (char*)refA) {
            // take a ref on the new pointer, then drop the old one (vtable slot 1 frees at zero)
            if (refA)
                _InterlockedIncrement((volatile long*)&refA->refCount);
            rec->refA = refA;
            if (oldA && _InterlockedExchangeAdd((volatile long*)&oldA->_refCount, -1) == 1)
                oldA->DeleteThis();
        }
        NiRefObject* oldB = (NiRefObject*)rec->refB;  // src: GUESS (medium)
        if (((char*)oldB) != (char*)refB) {
            // same ref swap as refA
            if (refB)
                _InterlockedIncrement((volatile long*)&refB->refCount);
            rec->refB = refB;
            if (oldB) {
                if (_InterlockedExchangeAdd((volatile long*)&oldB->_refCount, -1) == 1)
                    oldB->DeleteThis();
            }
        }
        // push the new record onto the owner's list head at +0x198
        rec->next = ownerHolder->middleHigh->headDeferredHideLimb;
        ownerHolder->middleHigh->headDeferredHideLimb = (DeferredHideLimb*)rec;
    }
}

// sub_140727990  name: AIProcess::SetLastHitData  // src: LE_MAP (?SetLastHitData@AIProcess@@QAEXABVHitData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140727990 -- lazily creates the 0x90-byte helper object stored at this->+8->+0x190 (MemoryManager alloc +
// sub_1407ef890 ctor with the arg); if it already exists run sub_1407f08a0 on it instead.
void AIProcess::SetLastHitData(void* ctorArg__p) {
    SKD_FN(140727990);
    Opaque_1406cb840_arg* ctorArg /* src: GUESS (low) */ = (Opaque_1406cb840_arg*)ctorArg__p;
    if (this->middleHigh != 0) {
        HitData* existing = (HitData*)(*(void**)&this->middleHigh->lastHitData);  // src: GUESS (medium)
        if (existing == 0) {
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            Opaque_140727990_mem* mem = (Opaque_140727990_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, 0);  // src: GUESS (medium)
            Opaque_140727990_helper* helper;  // src: GUESS (medium)
            if (mem == 0)
                helper = 0;
            else
                helper = (Opaque_140727990_helper*)HitData_ctor(mem, ctorArg);  // src: GUESS (low)
            *(void**)&this->middleHigh->lastHitData = helper;
            return;
        }
        HitData_Copy(existing, ctorArg);
    }
}

// sub_140728030  name: AIProcess::HandleExtraArrow3DUpdate  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; AIProcess::HandleExtraArrow3DUpdate: removes old arrows from the actor's body when the time in the middle-high data has passed; the high process calls it each frame)
// sub_140728030 -- rate-limited notify: unless the owner's deadline (self+8 -> +0x2f0, 0xffffffff when
// absent) is in the future relative to GetTickCount, call sub_1406ac9c0(a, b) and push the deadline out
// by 1000 ms.
void AIProcess::HandleExtraArrow3DUpdate(Actor* target /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(140728030);
    if (target == 0) return;
    unsigned long now = GetTickCount();  // src: GUESS (high)
    u64 deadline = 0xffffffffull;  // src: GUESS (high) -- 0xffffffff when no owner
    if (this->middleHigh != nullptr) deadline = this->middleHigh->nextExtraArrow3DUpdate;
    if (deadline <= now) {
        Actor_UpdateExtraArrows3D(target, flag);
        if (this->middleHigh != nullptr)
            this->middleHigh->nextExtraArrow3DUpdate = (unsigned long long)(unsigned int)(now + 1000);
    }
}

// sub_1407280c0  name: AIProcess::GetPerkRank  // src: FO4_PDB (order: between 140727ae0 and 140728620; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 79, here 83)
// sub_1407280c0: if (a1->m8) { visit a2 with FindPerkInRanksVisitor(a3); return result ? result->b8 : 0; } return 0;
char AIProcess::GetPerkRank(Actor* container /* src: GUESS (medium) */, BGSPerk* perk /* src: GUESS (medium) */) {
    SKD_FN(1407280c0);
    if (this->middleHigh) {
        FindPerkVisitor visitor;  // src: GUESS (medium)
        visitor.target = perk;
        visitor.vt = BGSPerk_FindPerkInRanksVisitor_vftable;
        visitor.result = 0;
        // Actor vtbl slot 0FA = ForEachPerk(visitor)
        container->ForEachPerk((PerkEntryVisitor*)&visitor);
        if (visitor.result) {
            return *((char*)(visitor.result)->unk08);
        }
        return 0;
    }
    return 0;
}

// sub_140728620  name: AIProcess::EndDeferredKill  // src: FO4_PDB (AIProcess::EndDeferredKill, Diaphora partial match (Local affinity, ratio 0.797), agrees with candidate rank 1)
// sub_140728620: if this->sub[+8] matches a2 at +0x332, clear counter +0x2f8; if old>1 call sub_1406779c0; then clear +0x332.
MiddleHighProcessData* AIProcess::EndDeferredKill(char matchByte /* src: GUESS (medium) */, Actor* target /* src: GUESS (low) */) {
    SKD_FN(140728620);
    MiddleHighProcessData* retval;  // src: GUESS (low) (uninitialised on the no-match path, kept as is)
    MiddleHighProcessData* child = this->middleHigh;  // src: GUESS (medium) sub-object at +8
    if (child && matchByte == *((char*)&child->inDeferredKill)) {
        unsigned int oldCounter = child->deferredKill;  // src: GUESS (high) counter cleared below
        child->deferredKill = 0;
        if (oldCounter > 1) {
            target->Kill(((PlayerCharacter*)g_pPlayer), 0.0f, 1, 0);
        }
        retval = this->middleHigh;
        retval->inDeferredKill = 0;
    }
    return retval;  // src: GUESS (low)
}

// sub_140729df0  name: AIProcess::EvaluateOrderAcquireList_MiddleHigh  // src: LE_MAP (?EvaluateOrderAcquireList_MiddleHigh@AIProcess@@AAEXAAUEvaluateForAcquire_Results@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140729df0: processes and appends package/dialogue target items to a linked list on self+0x60
long long AIProcess::EvaluateOrderAcquireList_MiddleHigh(void* targets__p) {
    SKD_FN(140729df0);
    Struct_140729df0_targets* targets /* src: GUESS (medium) */ = (Struct_140729df0_targets*)targets__p;
    TESPackage* actorData = this->GetPackageThatIsRunning();  // src: GUESS (low) (result read for flag bits at +0x2A)
    bool flag0;
    bool flag2;
    bool flag1;
    if (actorData) {
        uint16_t flags = actorData->packData.packageSpecificFlags;
        flag0 = ((flags >> 8) & 1) != 0;
        flag2 = ((flags >> 10) & 1) != 0;
        flag1 = ((flags >> 9) & 1) != 0;
    } else {
        flag0 = false;
        flag2 = false;
        flag1 = false;
    }

    uint32_t i = 0;
    if (targets->entryCount > 0) {
        do {
            ItemData* entry = (ItemData*)(targets->entries)[(uintptr_t)i].unk00;
            RefGuard_140729df0 ref1;
            BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)entry, &ref1.p);
            TESObjectWEAP* obj = (TESObjectWEAP*)(entry->f8);
            TESObjectREFR* target = (TESObjectREFR*)ref1.p;
            if (target) {
                bool keep = true;
                TESForm* base = target->GetOwner();
                if (!base) {
                    if (target->formType == 0x3E) {
                        base = target;
                    }
                    if (!base) {
                        entry->f14 = TESObjectREFR_GetDistance((char*)targets->actor, (char*)target, 0, 0);
                        goto do_append;
                    }
                }

                int req = TESValueForm::GetFormValue(obj);
                if (!((bool (*)(char*, void*))(*(TESObjectREFR_vtbl**)target)->IsDead)((char*)target, nullptr) &&
                    TESObjectREFR_GetGoldAmount((char*)targets->actor) >= req) {
                    char* actor = nullptr;
                    if (target->formType == 0x3E) {
                        actor = (char*)target;
                    }
                    if (!actor) {
                        TESForm* form = target->GetOwner();
                        Opaque_140729df0_npc* npc = (Opaque_140729df0_npc*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420df758, 0);
                        if (!npc) {
                            goto after_npc_check;
                        }
                        unsigned handleTmp;
                        unsigned* h = ProcessLists_GetActorRefInHigh_7fb90(ProcessLists_pInstance, &handleTmp, (long long)npc);
                        {
                            RefGuard_140729df0 ref2;
                            BSPointerHandleManagerInterface_GetSmartPointer_676c0(h, &ref2.p);
                            actor = ref2.p;
                        }
                        target = (TESObjectREFR*)ref1.p;
                        if (!actor) {
                            goto after_npc_check;
                        }
                    }
                    if (flag0 && Actor_CalculateSellsBuysObject(actor, obj, 0, 0, 0, 0)) {
                        int val = TESObjectREFR_GetGoldAmount((char*)targets->actor);
                        if (val >= TESValueForm::GetFormValue(((TESObjectWEAP*)entry->f8))) {
                            if (!((Actor*)(targets->actor))->IsInCombat()) {
                                entry->f20 = 3;
                                entry->f14 = TESObjectREFR_GetDistance((char*)targets->actor, (char*)target, 0, 0);
                                goto do_append;
                            }
                            keep = false;
                        }
                    }
                }

            after_npc_check:
                TESObjectREFR* asActor = (TESObjectREFR*)((target->formType == 0x3E) ? (char*)target : nullptr);
                if (asActor && ((bool (*)(char*, void*))(*(TESObjectREFR_vtbl**)target)->IsDead)((char*)target, nullptr)) {
                    keep = true;
                }
                if (flag2 || flag1) {
                    TESObjectREFR* asActor2 = (TESObjectREFR*)((target->formType == 0x3E) ? (char*)target : nullptr);
                    if (asActor2) {
                        if (flag2) {
                            if (((Actor*)(targets->actor))->IsInCombat()) {
                                keep = false;
                            } else {
                                entry->f20 = 5;
                            }
                        } else if (flag1) {
                            if (((Actor*)(targets->actor))->IsInCombat()) {
                                keep = false;
                            } else {
                                entry->f20 = 6;
                            }
                        }
                    } else if (entry->f20 == 2) {
                        int dummy = 0;
                        entry->f20 = 5;
                        if (!Actor_HasObjects((char*)targets->actor, pLockpick, 0, 1, 0, &dummy) && target->GetLock()) {
                            keep = false;
                        }
                    } else {
                        entry->f20 = 4;
                    }
                    entry->f24 = flag2;
                    entry->f25 = flag1;
                    if (keep) {
                    do_append:
                        TESObjectREFR_SetTargeted((char*)target, true);
                        ItemData* copy = new ItemData(*entry);
                        if (copy) {
                            // list head lives at this+0x60
                            ListNode* node = (ListNode*)&this->objects;
                            for (ListNode* next = node->next; next; next = next->next) {
                                node = next;
                            }
                            if (node->item) {
                                node->next = new ListNode(copy);
                            } else {
                                node->item = copy;
                            }
                        }
                    }
                }
            }
            ++i;
        } while (i < targets->entryCount);
    }

    SortSimpleListByKey(this);
    return BSSimpleList_SortByKeyAscending(this);
}

// sub_14072af70  name: AIProcess::ProcessNotify  // src: FO4_PDB (AIProcess::ProcessNotify, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_14072af70 -- when a target exists (+8) with no pending count (+0x114) run sub_1407200b0(self); then tail-call
// sub_1406e9b70(self, p, 1).
void AIProcess::ProcessNotify(Actor* apActor /* name src: FO4_PDB */) {
    SKD_FN(14072af70);
    if (this->middleHigh != nullptr && this->target == 0) this->SetTargetForPackage(apActor);
    this->AddToProcedureIndexRunning(apActor, 1);
}

// sub_14072afc0  name: AIProcess::UpdateAnimGraphEventTimeout  // src: LE_MAP (?UpdateAnimGraphEventTimeout@AIProcess@@AAEXAAVActor@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14072afc0 -- decay a timer at owner->+0x2c0 by param_3: if positive, subtract; on expiry
// (<= 0) clamp to 0, call sub_1406d3ad0(target), and if the target's +0xc8 type-mask is one of
// 0x8000/0x10000/0x18000/0x20000 call sub_1406d2a40(target, 1). Writes the new timer back.
void AIProcess::UpdateAnimGraphEventTimeout(Actor* target /* src: GUESS (medium) */, float dt /* src: GUESS (medium) */) {
    SKD_FN(14072afc0);
    MiddleHighProcessData* owner = this->middleHigh;  // src: GUESS (high) owner from this+8
    if (owner != nullptr) {
        float timer = owner->animGraphEventTimeout;  // src: GUESS (medium) countdown timer
        if (0.0f < timer) {
            timer = timer - dt;
            if (timer <= 0.0f) {
                // timer expired: clamp and notify target
                timer = 0.0f;
                Actor_HandleFailedInteractionPackage(target);
                unsigned int typeFlags = target->actorState1.lifeState;  // src: GUESS (medium) +0xc8 type-mask
                unsigned int mask = typeFlags & 0x3C000u;  // src: GUESS (medium) type-mask bits
                if (mask == 0x8000u || mask == 0x10000u || mask == 0x18000u || mask == 0x20000u) {
                    Actor_StopInteractingQuick(target, 1);
                }
            }
            owner->animGraphEventTimeout = timer;
        }
    }
}

// sub_14072b3f0  name: AIProcess::SetupCharacterControllerForSitSleep  // src: LE_MAP (?SetupCharacterControllerForSitSleep@AIProcess@@AAEXAAVActor@@PAVTESObjectREFR@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14072b3f0 -- apply "wear/attach" state to the 3D node of obj (this->+8 = owner state).  Works out the
// target form (form of type 0x3e, with bit 1 of +0x204) and the model flags, computes the u16 variant key (from
// sub_140690be0(obj) or from the target's tint list via sub_1410520c0(..,6)), notifies the manager at
// DAT_1431e0b60 / DAT_143242650 through the sub_14066 / sub_1410 helpers (two code paths selected by
// sub_14060e990(0)), and finally refreshes the owner's +0x120 child when sub_1402ef760(obj,1).
void AIProcess::SetupCharacterControllerForSitSleep(TESObjectREFR* obj /* src: GUESS (medium) */, TESForm* form /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */) {
    SKD_FN(14072b3f0);
    if (this->middleHigh == nullptr) return;
    Opaque_14072b3f0_null13* null13 = 0;
    unsigned baseKey = 0;
    unsigned char wornFlag;  // src: GUESS (low) -- form is an actor character with bit 1 set
    bool targetOk;  // src: GUESS (low) -- form present and sub_1407361e0 accepts obj
    if (form == 0) {
        wornFlag = 0;
        goto L4e2;
    } else {
        char* characterBody = 0;
        if ((form->formType) == FormType::kActorCharacter) characterBody = (char*)form;
        if (characterBody == 0) {
            wornFlag = 0;
            goto L4e2;
        }
        unsigned u = ((Struct_14072b3f0_p7*)characterBody)->actorFlags >> 1;
        wornFlag = u & 1;
        if ((u & 1) == 0) goto L4e2;
        targetOk = false;
        goto L45d;
    }
L4e2:
    if (form == 0 || Actor_IsHandleValid(obj) == 0) {
        targetOk = false;
    } else {
        targetOk = true;
    }
L45d:
    BSFadeNode* node = (BSFadeNode*)TESObjectREFR_Get3D2(obj);  // src: GUESS (medium) -- 3D node of obj, passed to manager calls
    if (wornFlag == 0 && !targetOk) {
        if (this->middleHigh == nullptr) return;
        if (form == 0) return;
        char c = TESObjectREFR_IsFurniture_ffa60(form);
        BSFadeNode* formNode = (BSFadeNode*)((TESObjectREFR*)form)->Get3D2();  // class: RECORDED (receiver seen in the original game)
        if (c == 0 && BSFadeNode_GetFurnitureMarkerAt(formNode, flags) == 0) return;
    }
    char altPath = sub_14060e990(0);  // src: GUESS (low) -- selects the two manager code paths
    struct {
        void* a;
        char b;
    } rec;
    bhkWorld* cellWorld;  // src: GUESS (medium) -- bhkWorld of obj's parent cell, or null
    if (obj->parentCell == nullptr)
        cellWorld = 0;
    else
        cellWorld = (bhkWorld*)TESObjectCELL_GetbhkWorld(obj->parentCell);  // src: GUESS (low)
    char* characterBody = 0;
    if (this->middleHigh != nullptr) {
        bhkCharacterController* s = (bhkCharacterController*)(this->middleHigh->charController);
        if (s != 0) characterBody = (char*)s->GetBodyImpl();
    }
    char filterBuffer[4];
    unsigned variantKey = ((Struct_14018c870*)(Actor_GetCollisionFilter(obj, filterBuffer)))->collisionGroup;  // src: GUESS (medium) -- u16 variant key
    if (wornFlag == 0) {
        if (targetOk && (long long)((TESObjectREFR*)form)->Get3D2() != 0) {  // class: RECORDED (receiver seen in the original game)
            BSFadeNode* formNode = (BSFadeNode*)((TESObjectREFR*)form)->Get3D2();  // class: RECORDED (receiver seen in the original game)
            bhkWorldObject* bodyObject = (bhkWorldObject*)BSFadeNode_FindCollisionObjectInHierarchy(formNode, 6);
            if (bodyObject != 0) {
                long long* shapeObject = (long long*)bodyObject->world;
                if (shapeObject != 0) {
                    bool found = false;
                    for (Struct_14072b3f0_e* e = (Struct_14072b3f0_e*)((long long*)((NiObject*)shapeObject)->GetRTTI()); e != 0; e = (Struct_14072b3f0_e*)e->parentType) {  // class: GUESS (confidence: medium) (read, not recorded)
                        if ((char*)e == bhkRigidBody_ms_RTTI) {
                            found = true;
                            break;
                        }
                    }
                    Struct_14072b3f0_p9* rigidBody = 0;
                    if (found) rigidBody = (Struct_14072b3f0_p9*)shapeObject;
                    if (rigidBody != 0) {
                        long long l6b = rigidBody->referencedObject;
                        variantKey = baseKey;
                        if (l6b != 0 && l6b != -0x20) variantKey = ((Struct_14072b3f0_l6b*)l6b)->collisionFilterInfo;
                        variantKey = variantKey >> 0x10;
                    }
                }
            }
        }
    } else {
        char* shapeObject = 0;
        if ((form->formType) == FormType::kActorCharacter) shapeObject = (char*)form;
        variantKey = ((Struct_14018c870*)(Actor_GetCollisionFilter(shapeObject, filterBuffer)))->collisionGroup;
    }
    if (node != 0) RagdollFurnitureListener_AddListenerToScene(g_pRagdollFurnitureListener, node);
    rec.a = 0;
    rec.b = 0;
    IAnimationGraphManagerHolder_SetRagdollPhysicsWorld(&static_cast<IAnimationGraphManagerHolder&>(*obj), &rec);
    if (altPath == 0)
        TaskQueueInterface_QueueHavokMotionChange(TaskQueueInterface_pInstance, node, 4, 0);  // retail r9d = 0
    else
        bhkWorld_SetMotion(node, 4, 1, 0, 1);
    if (characterBody == 0 || ((Struct_14072b3f0_p7*)characterBody)->rigidBody == 0) {
    L6cd:
        if (altPath != 0) {
            bhkUtilFunctions::SetLayerAndGroup(node, 0x21, variantKey);
            goto L70e;
        }
    } else {
        char* bodyObject = (char*)((Struct_14072b3f0_p7*)characterBody)->rigidBody;
        long long layerRecord = (long long)((bhkWorldObject*)bodyObject)->referencedObject;
        if (layerRecord != 0 && layerRecord != -0x20) baseKey = ((Struct_14072b3f0_l6b*)layerRecord)->collisionFilterInfo;
        unsigned filterKey = baseKey | 0x8000;
        if ((baseKey & 0x7f) != 0x1e) filterKey = baseKey;
        if (altPath != 0) {
            HavokCollidableRecord* l10p = (HavokCollidableRecord*)bhkWorldObject_GetCollidable(bodyObject);
            if (l10p != 0) l10p->collisionFilterInfo = filterKey;
            bhkWorldObject_UpdateCFilter(bodyObject);
            goto L6cd;
        }
        TaskQueueInterface_QueueHavokCollisionFilterChange(TaskQueueInterface_pInstance, bodyObject, filterKey);
    }
    TaskQueueInterface_QueueHavokCollisionLayerGroupChange(TaskQueueInterface_pInstance, node, 0x21, variantKey);
L70e:
    TaskQueueInterface_QueueHavokAdd(TaskQueueInterface_pInstance, node, cellWorld, 0);  // src: GUESS (low)
    if (Actor_IsLimbGone(obj, 1) != 0) {
        BSFadeNode* limbNode = (BSFadeNode*)null13;  // src: GUESS (confidence: medium) (read off the code: limbNode -> BSFadeNode)
        if (this->middleHigh != nullptr) limbNode = (BSFadeNode*)this->middleHigh->damageRootNode[1];
        TaskQueueInterface_QueueHavokMotionChange(TaskQueueInterface_pInstance, limbNode, 1, 1);
        TaskQueueInterface_QueueReferenceTask_0x23(TaskQueueInterface_pInstance, limbNode, 0x20);
    }
}

// sub_14072fee0  name: AIProcess::ProcessAlarm_MiddleHigh  // src: LE_MAP (?ProcessAlarm_MiddleHigh@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14072fee0 -- for actor a2 (not flagged 0x40000000) walk the owner's linked list of pending entries (head inline at
// owner+0xe0), resolving each entry's handle and scheduling a marker; if any entry reacts, dispatch via sub_1406f5520, else
// cancel (sub_1406e9b70 with mode 3). Flagged actors cancel with mode 1.
int AIProcess::ProcessAlarm_MiddleHigh(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(14072fee0);
    AIProcess* procBase = this;  // src: GUESS (low) -- same object as this, kept for the final call
    TESPackage* pkg = this->currentPackage.package;  // src: GUESS (medium) -- owner's current package
    char tmp[8];  // src: GUESS (low) -- scratch buffer for the handle lookup
    Actor* found = 0;  // src: GUESS (medium) -- out-param of the handle lookup
    ((void (*)(void*, char**))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(PackageTarget_GetTargReference(pkg->packTarg, tmp), (char**)&found);
    Actor* target = found;  // src: GUESS (medium) -- resolved handle target
    if (target) {
        BSHandleRefObject* holder = &static_cast<BSHandleRefObject&>(*target);  // src: GUESS (low) -- refcounted holder inside target
        if ((_InterlockedDecrement((volatile long*)&holder->_refCount) & 0x3FF) == 0)
            ((NiRefObject*)holder)->DeleteThis();
        target = found;
    }
    bool reacted = false;  // src: GUESS (medium) -- set once any entry reacts
    int cancelMode;  // src: GUESS (medium) -- 1 for flagged actors, 3 otherwise
    if ((unsigned char)(actor->boolBits >> 30) & 1) {
        cancelMode = 1;
    } else {
        Struct_14072fee0_entryNode* entryNode = (Struct_14072fee0_entryNode*)&(*(unsigned char(*)[8])((Struct_14072fee0_pkg_2*)pkg)->crimeList);  // src: GUESS (medium) -- head of pending-entry list
        if (entryNode) {
            do {
                Struct_14072fee0_entry* entry = (Struct_14072fee0_entry*)entryNode->crime;  // src: GUESS (medium) -- current pending entry
                if (!entry) break;
                char* matchedRef = 0;  // src: GUESS (low)
                int key = entry->criminalHandle;  // src: GUESS (low) -- handle key for the lookup
                RefG b;  // src: GUESS (low) -- holder for the resolved reference
                b.p = 0;
                ((void (*)(void*, char**))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&key, &b.p);
                char* ref = b.p;  // src: GUESS (low) -- resolved reference
                if (ref && *(char*)((char*)ref + 0x1a) == 0x3E) matchedRef = ref;
                if (!entry->hasNotified) {
                    float radius = (float)iCrimeAlarmRecDistance;  // src: GUESS (low)
                    TESDataHandler_EnumReferencesCloseToPoint(g_pTESDataHandler, actor->parentCell, &actor->data.location, radius, &actor->data.location, radius, (void*)sub_140734ab0, entry);
                }
                if (!reacted) {
                    if (entry->crimeType <= 2) {
                        reacted = actor->IsHostileToActorWithThreshold(target, 0) != 0;
                    } else if (matchedRef) {
                        reacted = actor->IsHostileToActorWithThreshold(target, 0xFF) != 0;
                    }
                }
                entryNode = (Struct_14072fee0_entryNode*)entryNode->next;
                if (ref) target = found;
            } while (entryNode);
            if (reacted) return AIProcess_EnterCombat(this, actor, target, 0);
            procBase = this;
        }
        cancelMode = 3;
    }
    procBase->AddToProcedureIndexRunning(actor, cancelMode);
    return 0;
}

// sub_140731f20  name: AIProcess::ProcessBuyObject_MiddleHigh  // src: LE_MAP (?ProcessBuyObject_MiddleHigh@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140731f20: walks to the place of the item that an actor wants. Once there it takes the item: from the other actor's inventory, or it
// picks up the reference and tells the quest scripts that its owner sold something. The other actor gets the price in gold.
void AIProcess::ProcessBuyObject_MiddleHigh(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(140731f20);
    refhandle::ReferencePointer target;  // src: GUESS (high)
    ((bool (*)(unsigned int* handle, refhandle::ReferencePointer* result))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &target);
    if (!target.object) {
        this->SetTargetForPackage(actor);
        ((bool (*)(unsigned int* handle, refhandle::ReferencePointer* result))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &target);
    }
    if (!target.object || (target.object->formFlags & kDeleted) || (target.object->formFlags & kInitiallyDisabled)) {
        this->AddToProcedureIndexRunning(actor, 1);
        return;
    }
    Struct_140731f20_wish* wish = WishOf(this);  // src: GUESS (medium)
    if (!wish)
        return;

    refhandle::ReferencePointer wanted;  // src: GUESS (high)
    ((bool (*)(unsigned int* handle, refhandle::ReferencePointer* result))BSPointerHandleManagerInterface_GetSmartPointer)(&wish->reference, &wanted);
    if (wanted.object && WishOf(this)->object == wanted.object->data.objectReference) {
        const unsigned int handle = WishOf(this)->reference;  // src: GUESS (high)
        this->SetTarget(actor, (unsigned*)&handle);
        return;
    }
    if (!HasArrived(this, actor, target.object)) {
        if (((bool (*)(Actor* self))Actor_IsPathingComplete)(actor))
            WalkTo(this, actor, target.object);
        return;
    }
    ((bool (*)(Actor* self))Actor_IsPathingComplete)(actor);
    if (!((bool (*)(Actor* self))Actor_DidPathingFail)(actor))
        Take(this, actor, target.object);
    Forget(this);
}

// sub_140732460  name: AIProcess::ProcessDialogue_MiddleHigh  // src: LE_MAP (?ProcessDialogue_MiddleHigh@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140732460 - per-actor target tracking update.
// Looks up the tracked handle at a1+0x114. If it matches the current handle id, either calls
// actor's vfuncs (0x6d0/0x208) or, when the global flag is set, forwards the tracked position to
// sub_1406a5bf0. Otherwise resolves the owner (sub_1406e9a80), gets two refs and a float, and
// decides between clearing the controller's +0xb2 flag or calling vfunc 0x6d0.
void AIProcess::ProcessDialogue_MiddleHigh(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(140732460);
    Ref trackedRef;  // src: GUESS (medium) - handle stored at this+0x114
    ((void (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer)((void*)((long long)this + 0x114), &trackedRef.p);

    if (this->target == hPlayer) {
        if (!((Struct_140732460_qword_1431DF408*)MenuTopicManager_pInstance)->menuOpen) {
            ((long long (*)(long long))(*(const Actor_vtbl**)(actor))->EndDialogue)((long long)actor);
            ((long long (*)(long long, bool, bool, int))(*(const Actor_vtbl**)(actor))->SetDialogueWithPlayer)((long long)actor, true, true, 0);
        } else if (Actor_CanRotate(actor)) {
            if (trackedRef.p) {
                float pos[3];  // src: GUESS (medium) - tracked position copy
                pos[0] = ((Struct_140732460_p*)trackedRef.p)->posX;
                pos[1] = ((Struct_140732460_p*)trackedRef.p)->posY;
                pos[2] = ((Struct_140732460_p*)trackedRef.p)->posZ;
                Actor_RequestRotate_a5bf0(actor, pos, kFloat_Neg1);
            }
        }
    } else {
        TESPackage* owner = this->GetPackageThatIsRunning();  // src: GUESS (medium) - owner from sub_1406e9a80
        if (owner) {
            char tmp1[16];  // src: GUESS (low) - scratch buffer passed to sub_1407b9450
            char tmp2[16];  // src: GUESS (low) - scratch buffer passed to sub_1407b9430
            Ref otherRef;  // src: GUESS (low)
            ((void (*)(long long, void*))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(DialoguePackage_GetTargetOfConversation((long long)owner, tmp1), &otherRef.p);
            Ref targetRef;  // src: GUESS (low)
            ((void (*)(long long, void*))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(DialoguePackage_GetActorStartedConversation((long long)owner, tmp2), &targetRef.p);
            float range = TESPackage_GetPackageRadiusActorToRefTarget(owner, targetRef.p, 0);  // src: GUESS (low)
            BGSScene* scene = actor->GetCurrentScene();  // src: GUESS (medium) - current scene of actor
            bool done = false;  // src: GUESS (medium) - set once the controller branch has run
            if (targetRef.p) {
                Struct_140732460_otherData* targetData = ((Struct_140732460_p_2*)targetRef.p)->currentProcess;  // src: GUESS (low)
                if (targetData && otherRef.p) {
                    Struct_140732460_otherData* otherData = ((Struct_140732460_p_2*)otherRef.p)->currentProcess;  // src: GUESS (low)
                    if (otherData) {
                        Struct_140732460_controller* controller;  // src: GUESS (low)
                        if (targetRef.p == (long long)actor)
                            controller = otherData->controller;
                        else
                            controller = targetData->controller;
                        if (!controller || controller->procedureType == 0x1C) {
                            if (scene && scene->isPaused && !Actor_IsPathing(targetRef.p) &&
                                ((float (*)(long long, TESObjectREFR*, int, int))TESObjectREFR_GetDistanceSqFromReference)(targetRef.p, actor, 0, 0) < range * range)
                                scene->isPaused = 0;
                            done = true;
                        } else if (scene && *(char*)((long long)scene + 0xB5) && scene->isPaused) {
                            BGSScene_SetSceneActive(scene, 0);
                        }
                    }
                }
            }
            if (!done)
                ((long long (*)(long long))(*(const Actor_vtbl**)(actor))->EndDialogue)((long long)actor);
        }
    }
}
