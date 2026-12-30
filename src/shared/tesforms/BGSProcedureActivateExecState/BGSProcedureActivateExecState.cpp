// BGSProcedureActivateExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureActivateExecState.h
#include "types/AutoRegisterCreator.h"
#include "types/BSHandleRefObject.h"
#include "ref_handle.h"
#include "types/InventoryChanges.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/TESContainer.h"
#include "types/BSPathingRequest.h"
#include "types/BSTDerivedCreator.h"
#include "types/IAITarget.h"
#include "types/IAIWorldLocation.h"
#include "types/PathingRequest.h"
#include "types/Character.h"
#include "types/PackageProcedureNodeState.h"
#include "types/TESFurniture.h"
#include "types/TESBoundObject.h"
#include "types/BGSPackageDataRef.h"
#include "types/BGSProcedureActivateExecState.h"
#include <windows.h>
#include <intrin.h>
#include "types/BGSAIWorldLocationRefRadius.h"
#include "types/CustomActorPackageData.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "types/TESPackage.h"
#include "types/PlayerCharacter.h"
#include "types/_enums.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "types/TESObjectCELL.h"
#include "types/Struct_14045c070.h"
#include "global_names.h"  // global names
#include "types/IProcedureTreeExecState.h"

namespace {
// Struct_refAddRef_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_refAddRef_a0 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_rel_a0_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_rel_a0_2 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14045f920_ctx: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14045f920_ctx {
    unsigned char _pad_0[0x8];
    void* package;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x20];
    float frameDelta;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_14045f920_x20: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14045f920_x20 {
    unsigned char _pad_0[0xBA];
    unsigned short flags;  // BA  src: GUESS (medium)
};
}

namespace {
// Struct_14045f920_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14045f920_slot {
    unsigned char _pad_0[0xBA];
    unsigned short flags;  // BA  src: GUESS (medium)
};
}

namespace {
// Struct_14045f920_n: the fields this code uses; src: SHAPE (10 accesses, class not known)
struct Struct_14045f920_n {
    unsigned char _pad_0[0x83];
    signed char flags;  // 83  src: GUESS (medium)
};
static_assert(sizeof(Struct_14045f920_n) == 0x84, "Struct_14045f920_n layout");
}

// BGSPackageDataRef in sub_14045f510: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_14045f920_t: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045f920_t {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x14];
    unsigned int refCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x14];
    char* baseObject;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0xC];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
    char* targetCell;                        // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_14045f920_t) == 0x68, "Struct_14045f920_t layout");
}

namespace {
// Struct_14045f920_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045f920_cur {
    unsigned char _pad_0[0x68];
    char* unk68;  // 68
};
static_assert(sizeof(Struct_14045f920_cur) == 0x70, "Struct_14045f920_cur layout");
}

namespace {
// Struct_14045f920_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045f920_vt {
    unsigned char _pad_0[0x40];
    char* unk40;                        // 40
    char* unk48;                        // 48
    char* unk50;                        // 50
};
static_assert(sizeof(Struct_14045f920_vt) == 0x58, "Struct_14045f920_vt layout");
}

namespace {
// Struct_14045f920_n2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045f920_n2 {
    unsigned char _pad_0[0x48];
    float goalAngle;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x8];
    float angleTolerance;  // 54  src: GUESS (medium)
    unsigned char _pad_58[0x2B];
    signed char flags;  // 83  src: GUESS (medium)
};
static_assert(sizeof(Struct_14045f920_n2) == 0x84, "Struct_14045f920_n2 layout");
}

namespace {
// Struct_14045f920_t2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045f920_t2 {
    unsigned char _pad_0[0x40];
    void* baseObject;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    float rotationZ;                        // 50  src: GUESS (medium)
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
    char* targetCell;                        // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_14045f920_t2) == 0x68, "Struct_14045f920_t2 layout");
}

namespace {
// Struct_14045f920_tA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045f920_tA {
    unsigned char _pad_0[0xC8];
    unsigned int actorStateFlags;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x2C];
    char* currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14045f920_tA) == 0x100, "Struct_14045f920_tA layout");
}

namespace {
// Struct_14045f920_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045f920_target {
    unsigned char _pad_0[0x60];
    char* parentCell;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_14045f920_target) == 0x68, "Struct_14045f920_target layout");
}
// Opaque_1406a58b0_loc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a58b0_loc;

// Opaque_14045f2e0_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045f2e0_manager;

// Opaque_14045f3a0_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045f3a0_manager;

// Opaque_14045f920_far68: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045f920_far68;

// Opaque_140460f40_v15: an object the code only passes on; src: SHAPE (class not known)

// Opaque_1404618f0_procMgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404618f0_procMgr;

namespace {
// Struct_14045f510_nameStr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14045f510_nameStr {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14045f510_nameStr) == 0x8, "Struct_14045f510_nameStr layout");
}

namespace {
// Struct_14045f6c0_factoryMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14045f6c0_factoryMgr {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x180];
    void* table;  // 1A0  src: GUESS (low)
};
static_assert(sizeof(Struct_14045f6c0_factoryMgr) == 0x1A8, "Struct_14045f6c0_factoryMgr layout");
}

namespace {
// Struct_14045f920_ex: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14045f920_ex {
    unsigned char _pad_0[0x18];
    float offsetX;                        // 18  src: GUESS (medium)
    float offsetY;                        // 1C  src: GUESS (medium)
    float offsetZ;                        // 20  src: GUESS (medium)
    unsigned short extraRadius;               // 24  src: GUESS (low)
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_14045f920_ex) == 0x28, "Struct_14045f920_ex layout");
}
extern "C" void* BSTSingletonImplicit_QInstance(void);  // 140449860
extern "C" unsigned long long BSTFactoryManager_GetFactory(char* self, unsigned long long* pkey);  // 140461a70
extern "C" char DAT_1418c9918[];
extern "C" char DAT_1418c6910[];
extern "C" char BGSPackageDataList_GetUIDForData(char* a, char* b);  // 14044c140
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
namespace {
struct Guard11 {
    void** vt;
    char d[0x28];
    ~Guard11() { PathingStreamSaveGame_dtor((void**)this); }
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* BGSPackageDataList_GetByUID(char* a, unsigned char b);  // 14044bcd0
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* RTDynamicCast_a97da(void* obj, long offset, void* fromType, void* toType, int isRef);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba80[];
namespace {

struct FixedStrGuard {
    char* data;
    __forceinline FixedStrGuard() : data(nullptr) {}
    __forceinline ~FixedStrGuard() { BSFixedString_Release((clib::BSFixedString*)&data); }
};

struct Helper21 {
    void* vt[2];
    __forceinline Helper21(char* s) { PathingStreamLoadGame_ctor((char*)this, s); }
    __forceinline ~Helper21() { PathingStreamLoadGame_dtor(vt); }
};

struct RefObj {
    void (**vtbl)(RefObj*, unsigned);
    volatile long rc;
};

struct RefPtrGuard {
    RefObj* p;
    __forceinline RefPtrGuard() : p(nullptr) {}
    __forceinline ~RefPtrGuard() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct FactoryEntry {
    char* key;
    void* factory;
    FactoryEntry* next;
};

}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char DAT_14219e55c[];
extern "C" char DAT_141b5be80[];
extern "C" char DAT_1418121c8[];
extern "C" char DAT_14209f9e0[];
extern "C" char DAT_1420a0e38[];
extern "C" char DAT_14182d624[];
extern "C" char DAT_14209fe48[];
extern "C" char DAT_143230778[];
extern "C" char DAT_14332e3f8[];
extern "C" char DAT_141b5bdc4[];
extern "C" char DAT_1420a0e68[];
extern "C" char DAT_1420a0e98[];
struct BaseExtraList;
struct InventoryChanges;
extern "C" char* AIProcess_GetActorPackage(char* proc);  // 1407220d0
extern "C" void BGSProcessContext_SetNodeSucceeded(char* self);  // 1404965e0
extern "C" void BGSProcessContext_SetNodeFailed(char** ctx);  // 140496600
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned* AIProcess_GetOccupiedFurniture(char* proc, unsigned* out);  // 140725300
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(char* ref);  // 1402ffa40
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa60(char* ref);  // 1402ffa60
extern "C" unsigned char TESObjectREFR_GetMarkerUsed(char* ref, unsigned a, unsigned char flag);  // 1402ff030
extern "C" bool Actor_IsPathingComplete(Actor* self);  // 1406a6940
extern "C" bool Actor_DidPathingFail(Character* actor);  // 1406a69e0
extern "C" unsigned char Actor_IsWaitingOnPath(Actor* actor);  // 1406a6960
extern "C" char* sub_1407252a0(char* proc);
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(char* ref, unsigned* out);  // 1402f60c0
extern "C" void AIProcess_SetFurniture(char* proc, char* actor, unsigned* handle);  // 140726fe0
extern "C" unsigned char AIProcess_CalculateFurnitureEntryPointandAnimation(char* proc, char* actor);  // 140725400
extern "C" void IAIWorldLocation_Destroy(char* obj);  // 140450980
extern "C" float AIProcess_GetFurnitureEntryAngle(char* proc);  // 140725380
extern "C" char* TESObjectREFR_GetWorldSpace(char* ref);  // 1402f3e00
extern "C" float* AIProcess_GetFurnitureEntryPosition(char* proc);  // 140725330
extern "C" char* BGSAIWorldLocationPointRadius_Create_48ee0(float* point, char* cell, char* worldSpace, float radius, float a5);  // 140448ee0
extern "C" char* BGSAIWorldLocationRefRadius_Allocate(char** ref, float a2);  // 140448940
extern "C" unsigned char Actor_DoesFly(char* actor);  // 140673b40
extern "C" void Actor_InitiateMovementBlockedPackage(char* actor);  // 140680db0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" char* PathingRequest_ctor_e3260(void* mem);  // 1404e3260
extern "C" void BSTSmartPointer_assign_sub(char* slot, char* p);  // 140461760
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* actor, char* slot);  // 1406a56b0
extern "C" void Actor_GetCurrentPathingRequest(Actor* self, void* b);  // 1406a5bc0
extern "C" int PathingRequestFlyLand_GetClassType(void);  // 1404f6ed0
extern "C" float* AIProcess_GetLastSeenLocation(char* proc);  // 1406f1390
extern "C" void CreateRefHandle(unsigned* out, char* ref);  // 14017e640
extern "C" unsigned char Actor_SetPathfindingGoal_a57e0(char* actor, void* a, void* b, void* c, float d, void* e);  // 1406a57e0
extern "C" char* NiObjectNET_GetExtraData(char* obj, void* key);  // 140eeae90
extern "C" float* TESObjectREFR_GetOrientation(char* ref, void* out);  // 1402eedd0
extern "C" bool Actor_SetPathfindingGoalAndAngle_a5960(char* actor, void* p2, void* p3, void* p4, float p5, float p6, float p7, void* p8);  // 1406a5960
extern "C" unsigned BSPathingGoal_SetPointToFace(char* a, const void* b, float c);  // 1411cb430
extern "C" void AIProcess_SetLastSeenLocation(char* proc, char* pos);  // 1406f1360
extern "C" unsigned short ActorState_GetMoveModeForMaxSpeed(char* self, char kind);  // 1406e1410
extern "C" char ActorState_DoSetMoveMode(char* self, unsigned short v);  // 1406e1490
extern "C" char Actor_IsTargetable(char* s);  // 1403ccaa0
extern "C" bool AIProcess_CanForceGreet(char* self, Actor* candidate);  // 1406f6560
extern "C" void AIProcess_SetActionHeadtrackTarget(char* proc, char* ref);  // 1406fe6b0
extern "C" void AIProcess_ClearActionHeadtrackTarget(char* proc, bool on);  // 1406fe7a0
extern "C" bool AIProcess_FindSpecialIdletoPlay(char* proc, char* actor, int actionId, void* src, char* target);  // 1406f0800
extern "C" char* TESObjectREFR_GetInventoryChanges(char* ref);  // 14022b2c0
extern "C" unsigned int ExtraDataList_GetCount_648f0(BaseExtraList* self);  // 1401648f0
extern "C" bool TESObjectREFR_ActivateRef(char* self, char* activator, unsigned char unk10, char* object, int count, bool defaultProcessingOnly);  // 1402f11b0
extern "C" void AIProcess_SetTargetActivated(Actor* self, char on);  // 1406ea920
extern "C" long long BGSProcedureActivateExecState_AdvanceToNextTargetOrSetProcedureComplete(char* self, char** ctx);  // 140461550
extern "C" bool Actor_IsTryingToEnterFurniture(char* actor);  // 1406a1120
extern "C" void AIProcess_ProcessGetUpOneHour(char* proc, char* actor);  // 140722280
namespace {

inline char* vtab(char* o) { return *(char**)o; }

// NiPointer<TESObjectREFR> refcount (BSHandleRefObject at +0x20, count at +0x28, low 10 bits).
inline void refAddRef(char* r) { _InterlockedIncrement((volatile long*)&((Struct_refAddRef_a0*)r)->unk28[0]); }
inline void refRelease(char* r) {
    char* h = (char*)&((Struct_refAddRef_a0*)r)->unk20[0];
    if (((unsigned)_InterlockedDecrement((volatile long*)&((TESForm*)h)->sourceFiles.array) & 0x3ff) == 0)
        ((void (*)(char*))((const BSHandleRefObject_vtbl*)(vtab(h)))->DeleteThis)(h);  // class: GUESS (confidence: medium) (read, not recorded)
}
inline void refAssign(char*& slot, char* nv) {
    char* old = slot;
    if (old == nv) return;
    if (nv) refAddRef(nv);
    slot = nv;
    if (old) refRelease(old);
}
// BSIntrusiveRefCounted-style object (count at +8, slot 0 = deleting dtor).
inline void nodeRelease(char* n) {
    if (_InterlockedDecrement((volatile long*)&((BSPathingRequest*)n)->_refCount) == 0)
        ((PolymorphicObject*)n)->DeletingDtor(1);
}
inline void nodeClear(BGSProcedureActivateExecState* self) {
    char* n = (char*)self->request;
    if (n) {
        self->request = nullptr;
        nodeRelease(n);
    }
}

// Retail stack objects at their rsp offsets (base = rsp+0x48).
struct Frame {
    char* target;                       // +0x48 NiPointer<TESObjectREFR>
    char* cur;                          // +0x50 NiPointer<TESObjectREFR>
    char pad58[0x10];
    unsigned hTarget;                   // +0x68 handle from owner->vfunc 0x20
    unsigned hRel;                      // +0x6c
    char pad70[8];
    char* alt;                          // +0x78 NiPointer<TESObjectREFR>
    char* node;                         // +0x80 intrusive ptr
    float pos[3];                       // +0x88
    char pad94[4];
    unsigned h98, h9c, ha0, ha4, ha8;  // +0x98 .. +0xa8
    char padac[0x2c];
    void* pairA[2];                     // +0xd8
    void* pairB[2];                     // +0xe8
    void* pairC[2];                     // +0xf8
    char pad108[8];
    float xf[12];  // +0x110 rotation out-buffer
};

inline float gf(char* d) { return *(float*)d; }

}
extern "C" unsigned int TESObjectREFR_SetFirstFreeMarkerReserved_ff890(TESObjectREFR* self, Actor* a2, unsigned char a3);  // 1402ff890
extern "C" void BGSProcedureActivateExecState_SetLocationFromTarget(char* self, long long** keyRef);  // 1404612e0
extern "C" unsigned char Actor_PutActorInChairBedQuick(char* self, TESObjectREFR* target, unsigned int a3);  // 140678b10
extern "C" bool Actor_RefreshEquippedActorValueCharge_a58b0(Actor* self, TESObjectREFR* a, float f, Opaque_1406a58b0_loc* d);
extern "C" bool PlayerCharacter_IsSleepingorResting(char* a);  // 140741350
extern "C" void PlayerCharacter_InterruptSleep(char* a);  // 140741580
extern "C" float DAT_1417e2820;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1404612e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404612e0_entry {
    unsigned int flags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long entryPtr;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1404612e0_entry) == 0x10, "Struct_1404612e0_entry layout");
}
// Opaque_1404612e0_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404612e0_mgr;
extern "C" void* sub_140448a80(void* refSlot, float a, float b);
extern "C" float DAT_14209f998;
extern "C" float DAT_14209f9b0;
extern "C" unsigned DAT_1421a4280[];
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};

// Releases a refcounted object: decrement at +0x28, destroy via vtbl slot 1 at +0x20 when it hits a 0x3FF-masked zero.
inline void rel(char* p /* src: GUESS (low) */) {
    if ((_InterlockedDecrement((volatile long*)&((Struct_rel_a0_2*)p)->unk28[0]) & 0x3FF) == 0)
        ((NiRefObject*)&((Struct_rel_a0_2*)p)->unk20[0])->DeleteThis();
}
}
// Opaque_140461550_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140461550_buf;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope_140461550 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_140461550(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope_140461550() { *slot = old; }
};
}
namespace {
struct RefObject {
    void (**vtbl)(RefObject*, unsigned int);
    volatile long refCount;
};
}

// sub_14045f2e0  name: BGSProcedureActivateExecState::~BGSProcedureActivateExecState  // src: FO4_PDB (??1BGSProcedureActivateExecState@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 9.3)
void** BGSProcedureActivateExecState::Destruct() {
    SKD_FN(14045f2e0);
    ((void**)this)[0] = BGSProcedureActivateExecState_vftable;
    ((void**)this)[1] = 0;
    ((void**)this)[2] = 0;
    BGSAIWorldLocationRefRadius* heldObj = (BGSAIWorldLocationRefRadius*)((void**)this)[3];  // src: GUESS (low) (object from slot 3, vtable-dispatched)
    if (heldObj) {
        unsigned long long key = ((unsigned long long (*)(char*))(*(BGSAIWorldLocationRefRadius_vtbl**)heldObj)->QType)((char*)heldObj);  // src: GUESS (low) (returned lookup key); class: GUESS (confidence: medium) (read, not recorded)
        Opaque_14045f2e0_manager* manager = (Opaque_14045f2e0_manager*)BSTSingletonImplicit_QInstance();  // src: GUESS (low) (global singleton fetch)
        char* found = (char*)BSTFactoryManager_GetFactory((char*)manager, (unsigned long long*)key);  // src: GUESS (low) (lookup result)
        if (found)
            (*(void (**)(char*, char*))(*(char**)found + 0x10))(found, (char*)heldObj);
    }
    ((void**)this)[3] = 0;
    BSPathingRequest* refHolder = (BSPathingRequest*)((void**)this)[4];  // src: GUESS (low) (refcounted object in slot 4)
    if (refHolder && _InterlockedExchangeAdd((volatile long*)&refHolder->_refCount, -1) == 1)  // refcount at +8, release on last ref
        ((PolymorphicObject*)refHolder)->DeletingDtor(1);
    ((void**)this)[0] = IProcedureTreeExecState_vftable;
    return (void**)IProcedureTreeExecState_vftable;
}

// sub_14045f3a0  name: BGSProcedureActivateExecState::RecycleChildren  // src: LE_MAP (?RecycleChildren@BGSProcedureActivateExecState@@UAEXXZ, matched by vtable slot 0x2 of BGSProcedureActivateExecState)
// sub_14045f3a0: clears a1[1]/a1[2], optionally dispatches via a1[3] vtable, then nulls a1[3].
void BGSProcedureActivateExecState::RecycleChildren() {
    SKD_FN(14045f3a0);
    BGSAIWorldLocationRefRadius* refRadius = this->location;  // src: GUESS (medium)
    this->activateItem = nullptr;
    this->activateObject = nullptr;
    if (refRadius) {
        // vf13 returns a key for the radius (BSTHashMap lookup key)
        unsigned long long key = ((unsigned long long (*)(BGSAIWorldLocationRefRadius*))(*(BGSAIWorldLocationRefRadius_vtbl**)(refRadius))->QType)(refRadius);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        // BGSProcedureManager::GetSingleton
        Opaque_14045f3a0_manager* manager = (Opaque_14045f3a0_manager*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        // BSTHashMap::Find
        unsigned long long entry = BSTFactoryManager_GetFactory((char*)manager, (unsigned long long*)key);  // src: GUESS (low)
        if (entry)
            (*(void (**)(void*, void*))(*(char**)entry + 0x10))((void*)entry, refRadius);
        this->location = nullptr;
    } else {
        this->location = nullptr;
    }
}

// sub_14045f510  name: BGSProcedureActivateExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureActivateExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureActivateExecState)
// sub_14045f510: serialize object fields to stream, then release a refcounted ref and the local guard object.
void BGSProcedureActivateExecState::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, CustomActorPackageData* peer /* src: GUESS (low) */) {
    SKD_FN(14045f510);
    Guard11 guard;  // src: GUESS (medium) local guard, destroyed on return
    bool hasRadius = this->location != nullptr;  // src: GUESS (medium) flag: radius-world ref present
    char resultByte = 0xFF;  // src: GUESS (medium) default when no peer
    if (peer) {
        BGSPackageDataRef* pkgRef = (BGSPackageDataRef*)this->activateItem;  // src: GUESS (low)
        char* target = pkgRef ? (char*)&pkgRef->unk08 : 0;  // src: GUESS (low)
        resultByte = BGSPackageDataList_GetUIDForData((char*)&peer->packageData[0], target);
    }
    buf->SaveDataEndian(&resultByte, 1);
    buf->WriteTag3((unsigned long long)this->activateObject);
    buf->SaveDataEndian(&hasRadius, 1);
    if (hasRadius) {
        BGSAIWorldLocationRefRadius* refr = this->location;  // src: GUESS (medium) world location ref
        Struct_14045f510_nameStr* nameStr = (Struct_14045f510_nameStr*)((char* (*)(char*))(*(BGSAIWorldLocationRefRadius_vtbl**)refr)->QType)((char*)refr);  // src: GUESS (low)
        buf->SaveString((const char*)nameStr->name);
        refr = this->location;
        ((IAIWorldLocation*)refr)->SaveGame(buf);
    }
    buf->SaveDataEndian(&this->numToActivate, 4);
    buf->SaveDataEndian(&this->activateAnimTimer, 4);
    buf->SaveDataEndian(&this->activateAnim, 1);
    buf->SaveDataEndian(&this->locationIsExactForFurniture, 1);
    PathingStreamSaveGame_ctor((char*)&guard, (char*)buf);
    BSPathingRequest* heldRef = this->request;  // src: GUESS (medium) refcounted PathingRequest
    if (heldRef)
        _InterlockedIncrement((volatile long*)&heldRef->_refCount);
    ((void (*)(void*, char**))(guard.vt[0x60 / 8]))(&guard, (char**)&heldRef);
    BSPathingRequest* releasedRef = heldRef;  // src: GUESS (medium) copy used for release
    if (heldRef && _InterlockedExchangeAdd((volatile long*)&heldRef->_refCount, -1) == 1)
        ((PolymorphicObject*)releasedRef)->DeletingDtor(1);
}

// sub_14045f6c0  name: BGSProcedureActivateExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureActivateExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureActivateExecState)
// sub_14045f6c0: deserializes object state, form reference, factory object, and refcounted target from stream
void BGSProcedureActivateExecState::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */, CustomActorPackageData* obj__p /* src: GUESS (low) */) {
    CustomActorPackageData* obj = obj__p;
    SKD_FN(14045f6c0);
    unsigned char hasFactory = 0;  // src: GUESS (medium) flag read from stream
    unsigned char typeIndex = 0xFF;  // src: GUESS (medium) byte passed to sub_14044bcd0
    stream->LoadDataEndian(&typeIndex, 1);

    this->activateItem = nullptr;
    if (obj) {
        char* r = (char*)BGSPackageDataList_GetByUID((char*)&obj->packageData[0], typeIndex);
        *(void**)&this->activateItem = r ? (r - 8) : nullptr;
    }

    int formId = 0;  // src: GUESS (medium) read via BGSLoadGameBuffer::LoadDataEndian
    stream->ReadTag3(&formId);
    TESForm* refForm = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium) form lookup by id
    *(void**)&this->activateObject = RTDynamicCast_a97da(refForm, 0, desc_1420db9f8, desc_1420dba80, 0);

    stream->LoadDataEndian(&hasFactory, 1);
    if (hasFactory) {
        FixedStrGuard keyStr;  // src: GUESS (medium) string read from stream
        stream->LoadStringA_140637c30(&keyStr.data);  // BGSLoadGameBuffer::LoadStringA
        void* factoryObj = nullptr;  // src: GUESS (medium) created via factory lookup
        Struct_14045f6c0_factoryMgr* factoryMgr = (Struct_14045f6c0_factoryMgr*)BSTSingletonImplicit_QInstance();  // src: GUESS (medium) factory manager singleton
        unsigned hash;  // src: GUESS (low) hash of key string
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)keyStr.data);  // CRC32Calculator::SizeOf64
        FactoryEntry* table = (FactoryEntry*)factoryMgr->table;
        if (table) {
            unsigned mask = factoryMgr->capacity - 1;
            FactoryEntry* entry = &table[hash & mask];
            if (entry->next != nullptr) {
                FactoryEntry* sentinel = (FactoryEntry*)factoryMgr->sentinel;
                while (entry->key != keyStr.data) {
                    entry = entry->next;
                    if (entry == sentinel)
                        goto label_done;
                }
                BSTDerivedCreator* fac = (BSTDerivedCreator*)entry->factory;
                if (fac) {
                    factoryObj = fac->CreateImpl();
                }
            }
        }
    label_done:
        (*(void (**)(void*, char*))(*(uintptr_t*)factoryObj + 0xa8))(factoryObj, (char*)stream);
        *(void**)&this->location = factoryObj;
    }

    stream->LoadDataEndian(&this->numToActivate, 4);
    stream->LoadDataEndian(&this->activateAnimTimer, 4);
    stream->LoadDataEndian(&this->activateAnim, 1);
    stream->LoadDataEndian(&this->locationIsExactForFurniture, 1);

    Helper21 refReader((char*)stream);  // src: GUESS (medium) reads a refcounted target from stream
    RefPtrGuard refGuard;  // src: GUESS (medium) holds the newly read target
    (*(void (**)(void*, RefObj**))((uintptr_t)refReader.vt[0] + 0x68))(&refReader, &refGuard.p);

    RefObj* newPtr = refGuard.p;
    RefObj* oldPtr = (RefObj*)this->request;
    if (newPtr != oldPtr) {
        if (newPtr) {
            _InterlockedIncrement(&newPtr->rc);
        }
        *(RefObj**)&this->request = newPtr;
        if (oldPtr && _InterlockedExchangeAdd(&oldPtr->rc, -1) == 1) {
            ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
        }
    }
}

// sub_14045f920  name: BGSProcedureActivateExecState::ProcessHigh  // src: FO4_PDB (order: between 14045f6c0 and 1404617b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 7318, here 5650)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14045f920 -- package procedure step for an actor working on a target reference (acquire / use / pick up
// style procedure).  self: procedure state {+0x08 owner iface, +0x10 owner form, +0x18 path/target object,
// +0x20 intrusive-refcounted movement request, +0x28 remaining count, +0x2c timer, +0x30 / +0x31 flags};
// ctx: **ctx = actor, (*ctx)+0x08 = package, (*ctx)+0x30 = frame delta.
// Smart pointers (NiPointer<TESObjectREFR>, refcount +0x28 inside the BSHandleRefObject at +0x20) are released on
// every exit exactly like retail; stack objects live in one Frame laid out at retail's rsp offsets.
void BGSProcedureActivateExecState::ProcessHigh(char** ctx) {
    SKD_FN(14045f920);
    Character* actor = (Character*)**(char***)ctx;
    AIProcess* proc = actor->currentProcess;
    if (!proc) return;

    unsigned char packFlag = 0;  // [rsp+0x74]
    unsigned char stateFlag = 0;  // [rsp+0x70]
    TESPackage* pa = proc->GetPackageThatIsRunning();
    PackageProcedureNodeState* pb = (PackageProcedureNodeState*)AIProcess_GetActorPackage((char*)proc);
    if (pa) {
        packFlag = (pa->packData.packFlags >> 2) & 1;
        stateFlag = (pb->stateId >> 0xd) & 1;
    }
    if (this->numToActivate <= 0) {
        BGSProcessContext_SetNodeSucceeded((char*)ctx);
        return;
    }

    Frame f;
    f.pairA[0] = actor;
    f.pairA[1] = ((Struct_14045f920_ctx*)(*ctx))->package;
    ((void (*)(char*, unsigned*, void**))((const IAITarget_vtbl*)(vtab(*(char**)&this->activateItem)))->GetObjectA)(  // class: GUESS (confidence: medium) (read, not recorded)
        *(char**)&this->activateItem, &f.hTarget, f.pairA);
    f.target = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&f.hTarget, &f.target);

    unsigned kind;  // edi / [rsp+0x58]
    bool kindNz;  // [rbp+0xe0] (first use)
    unsigned char blocked;  // [rsp+0x40] (second use)
    unsigned char fD8;  // [rbp+0xd8]
    unsigned char fE8;  // [rbp+0xe8]
    unsigned char clFlag;
    int cnt;
    float speed;  // xmm8
    float radiusScale, kDeg;  // xmm10, xmm9

    {
        Struct_14045f920_t* t = (Struct_14045f920_t*)f.target;
        if (!t) goto L_15b1;
        unsigned fl = t->formFlags;
        if ((fl >> 5) & 1) goto L_15b1;
        if ((fl >> 0xb) & 1) goto L_15b1;
        if (t->baseObject == *(char**)&this->activateObject) {
            if (((unsigned char (*)(char*, bool))((const Actor_vtbl*)(vtab((char*)t)))->IsDead)((char*)t, true)) goto L_15b1;  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }

    kind = (actor->actorState1.lifeState >> 0xe) & 0xf;
    f.alt = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(AIProcess_GetOccupiedFurniture((char*)proc, &f.ha0), &f.alt);
    if (kind != 0 && f.alt != 0) {
        f.pairB[0] = actor;
        f.pairB[1] = ((Struct_14045f920_ctx*)(*ctx))->package;
        if (f.target != f.alt ||
            !((unsigned char (*)(char*, void**, char*))((const IAITarget_vtbl*)(vtab(*(char**)&this->activateItem)))->IsValidTarget_7)(  // class: GUESS (confidence: medium) (read, not recorded)
                *(char**)&this->activateItem, f.pairB, f.alt)) {
            ((void (*)(char*))((const Character_vtbl*)(vtab((char*)actor)))->InitiateGetUpPackage)((char*)actor);  // class: GUESS (confidence: medium) (read, not recorded)
            goto L_13e3;
        }
    }

    f.h98 = f.hTarget;
    proc->SetTarget(actor, &f.h98);
    kindNz = false;
    speed = ((float (*)(char*))((const IAIWorldLocation_vtbl*)(vtab(*(char**)&this->location)))->GetRadius)(*(char**)&this->location);  // class: GUESS (confidence: medium) (read, not recorded)
    {
        unsigned char isAct = TESObjectREFR_IsFurniture_ffa40(f.target);
        radiusScale = gf(kFloat_10);
        kDeg = gf(kFloat_0p01745329);
        if (!isAct) goto L_73e;
    }

    {
        f.cur = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(AIProcess_GetOccupiedFurniture((char*)proc, &f.ha4), &f.cur);
        char* cur = f.cur;
        if (cur) {
            if (cur == f.target) goto L_2ae;
            if (kind == 3 || kind == 7) {
                ((void (*)(char*))((const Character_vtbl*)(vtab((char*)actor)))->InitiateGetUpPackage)((char*)actor);  // class: GUESS (confidence: medium) (read, not recorded)
                kind = (actor->actorState1.lifeState >> 0xe) & 0xf;
                goto L_2ae;
            }
        }
        refAssign(f.cur, f.target);
    L_2ae:
        kindNz = kind != 0;
        if (f.cur && kind == 0) {
            if (TESObjectREFR_GetMarkerUsed(f.target, proc->GetCurrentFurnitureMarkerID_1407253c0(), 1) && !Actor_IsPathingComplete(actor)) {
                proc->ClearFurniture(actor);
                f.h9c = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
                proc->SetTarget(actor, &f.h9c);
                goto L_799;
            }
        }

        {
            unsigned char busy = Actor_DidPathingFail(actor);  // [rsp+0x40]
            unsigned char cleared = 0;  // [rbp+0xe8]
            Opaque_14045f920_far68* far68 = (Opaque_14045f920_far68*)((Struct_14045f920_cur*)f.cur)->unk68;  // [rsp+0x60]
            if (!this->locationIsExactForFurniture &&
                ((unsigned char (*)(char*, char*))((const IAIWorldLocation_vtbl*)(vtab(*(char**)&this->location)))->IsInSameSpaceAs)(  // class: GUESS (confidence: medium) (read, not recorded)
                    *(char**)&this->location, (char*)actor) &&
                far68) {
                nodeClear((BGSProcedureActivateExecState*)((char*)this));
                cleared = 1;
            }
            if (kind != 0) goto L_71b;
            if (proc->GetCurrentFurnitureMarkerID_1407253c0() == 0xffffffffu && *(char**)&this->request == 0) goto L_3d9;
            if (busy && !Actor_IsWaitingOnPath(actor)) goto L_3d9;
            if (cleared) goto L_3d9;
            if (!this->locationIsExactForFurniture) goto L_71b;
            if (sub_1407252a0((char*)proc)) goto L_71b;
        L_3d9:
            AIProcess_SetFurniture((char*)proc, (char*)actor, TESObjectREFR_GetHandle_f60c0(f.target, &f.ha8));
            if (far68) this->locationIsExactForFurniture = AIProcess_CalculateFurnitureEntryPointandAnimation((char*)proc, (char*)actor);
            if (this->locationIsExactForFurniture) {
                refAssign(f.cur, f.target);
                unsigned saved = core1_tlsAllocTag;
                core1_tlsAllocTag = 0x73;
                IAIWorldLocation_Destroy(*(char**)&this->location);
                unsigned m = actor->actorState1.lifeState & 0x1c0000;
                float rad = (m == 0 || m == 0x140000) ? gf(fAIMarkerDestinationRadius) : gf(fAIMarkerDestinationRadius) * radiusScale;
                Struct_14045f920_t* t = (Struct_14045f920_t*)f.target;
                char* targetCell = t->targetCell;
                float s = AIProcess_GetFurnitureEntryAngle((char*)proc);
                char* loc = TESObjectREFR_GetWorldSpace((char*)t);
                *(char**)&this->location = BGSAIWorldLocationPointRadius_Create_48ee0(AIProcess_GetFurnitureEntryPosition((char*)proc), targetCell, loc, rad, s);
                core1_tlsAllocTag = saved;
            } else {
                unsigned saved = core1_tlsAllocTag;
                core1_tlsAllocTag = 0x73;
                IAIWorldLocation_Destroy(*(char**)&this->location);
                unsigned m = actor->actorState1.lifeState & 0x1c0000;
                float rad = (m == 0 || m == 0x140000) ? gf(fAIMarkerDestinationRadius) : gf(fAIMarkerDestinationRadius) * radiusScale;
                *(char**)&this->location = BGSAIWorldLocationRefRadius_Allocate(&f.target, rad);
                if (busy || cleared) {
                    Actor_InitiateMovementBlockedPackage((char*)actor);
                    core1_tlsAllocTag = saved;
                    goto L_799;
                }
                core1_tlsAllocTag = saved;
            }
            // L_5a6
            if (Actor_DoesFly((char*)actor) && TESObjectREFR_IsFurniture_ffa60(f.cur)) {
                if ((actor->actorState1.lifeState & 0x1c0000) == 0x80000)
                    actor->InitiateLandingPackage((TESObjectREFR*)f.target, false, false);
                else
                    ((void (*)(char*))((const Character_vtbl*)(vtab((char*)actor)))->InitiateGetUpPackage)((char*)actor);  // class: GUESS (confidence: medium) (read, not recorded)
                goto L_799;
            }
            {
                unsigned saved = core1_tlsAllocTag;
                core1_tlsAllocTag = 0x4e;
                PathingRequest* mem = (PathingRequest*)MemoryManager_Allocate_0b9f0(0x100);
                char* req = 0;
                if (mem) req = (char*)mem->Construct_1404e3260();
                BSTSmartPointer_assign_sub((char*)&this->request, req);
                float r = gf(fAIMarkerDestinationRadius);
                char* o = *(char**)&this->location;
                Struct_14045f920_vt* vt = (Struct_14045f920_vt*)vtab(o);
                TESForm* worldSpace = (TESForm*)((void* (*)(char*))((const IAIWorldLocation_vtbl*)vt)->GetWorldSpace)(o);  // class: GUESS (confidence: medium) (read, not recorded)
                TESObjectCELL* parentCell = (TESObjectCELL*)((void* (*)(char*))((const IAIWorldLocation_vtbl*)vt)->GetParentCell)(o);  // class: GUESS (confidence: medium) (read, not recorded)
                void* locationCoord = ((void* (*)(char*))((const IAIWorldLocation_vtbl*)(vtab(o)))->GetLocationCoord)(o);  // class: GUESS (confidence: medium) (read, not recorded)
                actor->BuildRequest((char*)&this->request, locationCoord, parentCell, worldSpace, r, 0);
                char* n = *(char**)&this->request;
                ((Struct_14045f920_n*)n)->flags = (((Struct_14045f920_n*)n)->flags & 0xfd) | 1;
                if (((unsigned char (*)(char*))((const IAIWorldLocation_vtbl*)(vtab(*(char**)&this->location)))->GetPathingShouldOrientAtEnd)(  // class: GUESS (confidence: medium) (read, not recorded)
                        *(char**)&this->location)) {
                    float ang = gf(fFurnitureMarkerAngleTolerance);
                    Struct_14045f920_n2* requestData = (Struct_14045f920_n2*)*(char**)&this->request;
                    float v = ((float (*)(char*))((const IAIWorldLocation_vtbl*)(vtab(*(char**)&this->location)))->GetOrientation)(  // class: GUESS (confidence: medium) (read, not recorded)
                        *(char**)&this->location);
                    requestData->flags = (requestData->flags & 0xf7) | 4;
                    requestData->goalAngle = v;
                    requestData->angleTolerance = ang * kDeg;
                }
                ((Struct_14045f920_x20*)(*(char**)&this->request))->flags &= 0xfffe;
                core1_tlsAllocTag = saved;
                Actor_SetPathfindingGoal_a56b0(actor, (char*)&this->request);
            }
        }
    }
L_71b:
    if (f.cur) refRelease(f.cur);
    goto L_73e;
L_799:
    if (f.cur) refRelease(f.cur);
    goto L_13e3;

L_73e:
    fD8 = 0;
    fE8 = 1;
    blocked = actor->IsPathing();
    {
        f.pairC[0] = actor;
        f.pairC[1] = ((Struct_14045f920_ctx*)(*ctx))->package;
        bool same = false;
        if (f.alt &&
            ((unsigned char (*)(char*, void**, char*))((const IAITarget_vtbl*)(vtab(*(char**)&this->activateItem)))->IsValidTarget_7)(  // class: GUESS (confidence: medium) (read, not recorded)
                *(char**)&this->activateItem, f.pairC, f.alt))
            same = true;
        if (kindNz && same) {
            blocked = 0;
            clFlag = 1;
            cnt = 1;
            goto L_8ab;
        }
        f.node = 0;
        Actor_GetCurrentPathingRequest(actor, &f.node);
        char* req = *(char**)&this->request;
        if ((req && req == f.node) ||
            (f.node && ((int (*)(char*))((const BSPathingRequest_vtbl*)(vtab(f.node)))->GetType)(f.node) == PathingRequestFlyLand_GetClassType())) {  // class: GUESS (confidence: medium) (read, not recorded)
            fD8 = Actor_DidPathingFail(actor);
            fE8 = Actor_IsPathingComplete(actor);
            if (fE8 && !fD8)
                clFlag = 1;
            else
                clFlag = 0;
        } else {
            nodeClear((BGSProcedureActivateExecState*)((char*)this));
            clFlag = 0;
        }
        if (f.node) nodeRelease(f.node);
        cnt = 1;
    }

L_8ab:
    if (clFlag || fD8) goto L_10df;
    {
        float* here = AIProcess_GetLastSeenLocation((char*)proc);
        float dist = 0.0f;
        if (here) {
            Struct_14045f920_t* t = (Struct_14045f920_t*)f.target;
            float dz = here[2] - t->positionZ;
            float dy = here[1] - t->positionY;
            float dx = here[0] - t->positionX;
            dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));
        }
        if (!fE8) {
            float lim = speed * gf(kFloat_0p75);
            float c = gf(fAIMoveDistanceToRecalcFollowPath);
            lim = (lim < c) ? lim : c;
            if (!(dist > lim)) goto L_102d;
        }
    }
    if (TESObjectREFR_IsFurniture_ffa40(f.target)) {
        Struct_14045f920_t* t = (Struct_14045f920_t*)f.target;
        if (t && (t->refCount & 0x3ff) == 0)
            f.hRel = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
        else
            CreateRefHandle(&f.hRel, (char*)t);
        AIProcess_SetFurniture((char*)proc, (char*)actor, &f.hRel);
        bool want = false;
        if (!this->locationIsExactForFurniture &&
            ((unsigned char (*)(char*, char*))((const IAIWorldLocation_vtbl*)(vtab(*(char**)&this->location)))->IsInSameSpaceAs)(  // class: GUESS (confidence: medium) (read, not recorded)
                *(char**)&this->location, (char*)actor))
            want = true;
        if (proc->GetCurrentFurnitureMarkerID_1407253c0() == 0xffffffffu || want) {
            unsigned char r = AIProcess_CalculateFurnitureEntryPointandAnimation((char*)proc, (char*)actor);
            this->locationIsExactForFurniture = r;
            if (r) {
                unsigned saved = core1_tlsAllocTag;
                core1_tlsAllocTag = 0x73;
                IAIWorldLocation_Destroy(*(char**)&this->location);
                unsigned m = actor->actorState1.lifeState & 0x1c0000;
                float rad = (m == 0 || m == 0x140000) ? gf(fAIMarkerDestinationRadius) : gf(fAIMarkerDestinationRadius) * radiusScale;
                Struct_14045f920_t2* targetData = (Struct_14045f920_t2*)f.target;
                char* targetCell = targetData->targetCell;
                float s = AIProcess_GetFurnitureEntryAngle((char*)proc);
                char* loc = TESObjectREFR_GetWorldSpace((char*)targetData);
                *(char**)&this->location = BGSAIWorldLocationPointRadius_Create_48ee0(AIProcess_GetFurnitureEntryPosition((char*)proc), targetCell, loc, rad, s);
                core1_tlsAllocTag = saved;
            }
        }
        if (Actor_DoesFly((char*)actor) && TESObjectREFR_IsFurniture_ffa60(f.target)) {
            if ((actor->actorState1.lifeState & 0x1c0000) == 0x80000)
                actor->InitiateLandingPackage((TESObjectREFR*)f.target, false, false);
            else
                ((void (*)(char*))((const Character_vtbl*)(vtab((char*)actor)))->InitiateGetUpPackage)((char*)actor);  // class: GUESS (confidence: medium) (read, not recorded)
            goto L_13e3;
        }
        {
            unsigned saved = core1_tlsAllocTag;
            core1_tlsAllocTag = 0x4e;
            PathingRequest* mem = (PathingRequest*)MemoryManager_Allocate_0b9f0(0x100);
            char* req = 0;
            if (mem) req = (char*)mem->Construct_1404e3260();
            BSTSmartPointer_assign_sub((char*)&this->request, req);
            float requestRadius = gf(fAIMarkerDestinationRadius);
            char* o = *(char**)&this->location;
            Struct_14045f920_vt* vt = (Struct_14045f920_vt*)vtab(o);
            void* worldSpace = ((void* (*)(char*))((const IAIWorldLocation_vtbl*)vt)->GetWorldSpace)(o);  // class: GUESS (confidence: medium) (read, not recorded)
            void* parentCell = ((void* (*)(char*))((const IAIWorldLocation_vtbl*)vt)->GetParentCell)(o);  // class: GUESS (confidence: medium) (read, not recorded)
            void* locationCoord = ((void* (*)(char*))((const IAIWorldLocation_vtbl*)(vtab(o)))->GetLocationCoord)(o);  // class: GUESS (confidence: medium) (read, not recorded)
            actor->BuildRequest((char*)&this->request, locationCoord, (TESObjectCELL*)parentCell, (TESForm*)worldSpace, requestRadius, 0);
            if (((unsigned char (*)(char*))((const IAIWorldLocation_vtbl*)(vtab(*(char**)&this->location)))->GetPathingShouldOrientAtEnd)(  // class: GUESS (confidence: medium) (read, not recorded)
                    *(char**)&this->location)) {
                float ang = gf(fFurnitureMarkerAngleTolerance);
                Struct_14045f920_n2* requestData = (Struct_14045f920_n2*)*(char**)&this->request;
                float v = ((float (*)(char*))((const IAIWorldLocation_vtbl*)(vtab(*(char**)&this->location)))->GetOrientation)(  // class: GUESS (confidence: medium) (read, not recorded)
                    *(char**)&this->location);
                requestData->flags = (requestData->flags & 0xf7) | 4;
                requestData->goalAngle = v;
                requestData->angleTolerance = ang * kDeg;
            }
            ((Struct_14045f920_x20*)(*(char**)&this->request))->flags &= 0xfffe;
            char* n = *(char**)&this->request;
            ((Struct_14045f920_n*)n)->flags = (((Struct_14045f920_n*)n)->flags & 0xfd) | 1;
            Actor_SetPathfindingGoal_a56b0(actor, (char*)&this->request);
            core1_tlsAllocTag = saved;
        }
        goto L_100f;
    }
    {
        char* t = f.target;
        Struct_14045f920_tA* tA = 0;
        if (t) tA = (Struct_14045f920_tA*)((((TESObjectREFR*)t)->formType == 0x3e) ? t : 0);
        if (tA && (tA->actorStateFlags & 0x3c000) == 0xc000) {
            if (proc->GetCurrentFurnitureMarkerID_1407253c0() != 0xffffffffu) {
                unsigned saved = core1_tlsAllocTag;
                core1_tlsAllocTag = 0x4e;
                void* mem = MemoryManager_Allocate_0b9f0(0x100);
                char* req = mem ? PathingRequest_ctor_e3260(mem) : 0;
                BSTSmartPointer_assign_sub((char*)&this->request, req);
                float requestRadius = gf(fAIMarkerDestinationRadius);
                char* targetCell = ((Struct_14045f920_target*)f.target)->parentCell;
                char* loc = TESObjectREFR_GetWorldSpace(f.target);
                float* pointOrigin = AIProcess_GetFurnitureEntryPosition((char*)proc);
                actor->BuildRequest((char*)&this->request, pointOrigin, (TESObjectCELL*)targetCell, (TESForm*)loc, requestRadius, 0);
                char* n = *(char**)&this->request;
                ((Struct_14045f920_n*)n)->flags = (((Struct_14045f920_n*)n)->flags & 0xfd) | 1;
                float ang = gf(fFurnitureMarkerAngleTolerance);
                Struct_14045f920_n2* requestData = (Struct_14045f920_n2*)*(char**)&this->request;
                float v = AIProcess_GetFurnitureEntryAngle((char*)proc);
                requestData->flags = (requestData->flags & 0xf7) | 4;
                requestData->goalAngle = v;
                requestData->angleTolerance = ang * kDeg;
                ((Struct_14045f920_x20*)(*(char**)&this->request))->flags &= 0xfffe;
                core1_tlsAllocTag = saved;
                bool ok = Actor_SetPathfindingGoal_a56b0(actor, (char*)&this->request);
                core1_tlsAllocTag = saved;
                if (!ok) goto L_13e3;
                goto L_100f;
            }
            {
                Struct_14045f920_t2* targetData = (Struct_14045f920_t2*)f.target;
                char* targetCell = targetData->targetCell;
                char* loc = TESObjectREFR_GetWorldSpace((char*)targetData);
                if (!Actor_SetPathfindingGoal_a57e0((char*)actor, &targetData->positionX, targetCell, loc, speed, 0)) goto L_13e3;
                Actor_GetCurrentPathingRequest(actor, (char*)&this->request);
                goto L_100f;
            }
        }
        // L_db9
        char* g3d = ((char* (*)(char*))((const Actor_vtbl*)(vtab(t)))->Get3D2)(t);  // class: GUESS (confidence: medium) (read, not recorded)
        Struct_14045f920_ex* ex = 0;
        if (g3d) ex = (Struct_14045f920_ex*)NiObjectNET_GetExtraData(g3d, g_strINT);
        if (ex) {
            float* m = TESObjectREFR_GetOrientation(f.target, f.xf);
            float y = ex->offsetY;
            float x = ex->offsetX;
            float z = ex->offsetZ;
            float rz = x * m[6] + y * m[7] + z * m[8];
            float ry = x * m[3] + y * m[4] + z * m[5];
            float rx = y * m[1] + x * m[0] + z * m[2];
            f.pos[0] = rx;
            f.pos[1] = ry;
            f.pos[2] = rz;
            float extraRadius = (float)(int)ex->extraRadius * gf(kFloat_0p001);
            Struct_14045f920_t2* targetData = (Struct_14045f920_t2*)f.target;
            extraRadius += targetData->rotationZ;
            rx += targetData->positionX;
            f.pos[0] = rx;
            ry += targetData->positionY;
            f.pos[1] = ry;
            rz += targetData->positionZ;
            f.pos[2] = rz;
            char* targetCell = targetData->targetCell;
            float angleTolerance = gf(fIdleMarkerAngleTolerance) * kDeg;
            char* loc = TESObjectREFR_GetWorldSpace((char*)targetData);
            if (!Actor_SetPathfindingGoalAndAngle_a5960((char*)actor, f.pos, targetCell, loc, extraRadius, speed, angleTolerance, 0)) goto L_13e3;
            Actor_GetCurrentPathingRequest(actor, (char*)&this->request);
            Actor_GetCurrentPathingRequest(actor, (char*)&this->request);
            goto L_100f;
        }
        {
            unsigned saved = core1_tlsAllocTag;
            core1_tlsAllocTag = 0x4e;
            void* mem = MemoryManager_Allocate_0b9f0(0x100);
            char* req = mem ? PathingRequest_ctor_e3260(mem) : 0;
            char* slot = (char*)&this->request;
            BSTSmartPointer_assign_sub(slot, req);
            Struct_14045f920_t2* targetData = (Struct_14045f920_t2*)f.target;
            char* targetCell = targetData->targetCell;
            char* loc = TESObjectREFR_GetWorldSpace((char*)targetData);
            actor->BuildRequest(slot, &targetData->positionX, (TESObjectCELL*)targetCell, (TESForm*)loc, speed, 0);
            BSPathingGoal_SetPointToFace(*(char**)slot + 0x48, &((TESObjectREFR*)f.target)->data.location, gf(fDefaultAngleTolerance) * kDeg);
            char* n = *(char**)slot;
            ((Struct_14045f920_n*)n)->flags = (((Struct_14045f920_n*)n)->flags & 0xfd) | 1;
            ((Struct_14045f920_slot*)(*(char**)slot))->flags &= 0xfffe;
            core1_tlsAllocTag = saved;
            bool ok = Actor_SetPathfindingGoal_a56b0(actor, slot);
            core1_tlsAllocTag = saved;
            if (!ok) goto L_13e3;
            Actor_GetCurrentPathingRequest(actor, slot);
            goto L_100f;
        }
    }

L_100f:
    AIProcess_SetLastSeenLocation((char*)proc, (char*)&((TESObjectREFR*)f.target)->data.location);
    if (fE8) goto L_1585;

L_102d: {
    bool setFlag = true;
    unsigned short v = 0x80;
    if (!((unsigned char (*)(char*))((const Character_vtbl*)(vtab((char*)actor)))->IsInCombat)((char*)actor)) {  // class: GUESS (confidence: medium) (read, not recorded)
        if (stateFlag) {
            v = ActorState_GetMoveModeForMaxSpeed((char*)&static_cast<ActorState&>(*actor), pb->stateFlags);
        } else if (!((actor->actorState2.weaponState >> 1) & 1)) {
            setFlag = false;
        }
    }
    if (setFlag) ActorState_DoSetMoveMode((char*)&static_cast<ActorState&>(*actor), v);
    if (!((actor->actorState2.weaponState >> 2) & 1)) {
        if (!((actor->boolBits >> 0x1a) & 1)) goto L_1585;
        if (!Actor_IsTargetable(*(char**)g_pPlayer)) goto L_1585;
    }
    if (!actor->IsTargetable()) actor->ResetAIProcessFlags();
    ActorState_DoSetMoveMode((char*)&static_cast<ActorState&>(*actor), 0x200);
    goto L_1585;
}

L_10df: {
    char* t = f.target;
    if (t && t == *(char**)g_pPlayer) {
        if (fD8) goto L_1388;
        Struct_14045f920_tA* tA = (Struct_14045f920_tA*)((((TESObjectREFR*)t)->formType == 0x3e) ? t : 0);
        if (!AIProcess_CanForceGreet(tA->currentProcess, actor)) goto L_13e3;
    } else {
        if (fD8) goto L_1388;
    }
    if (blocked) goto L_1388;
    if (TESObjectREFR_IsFurniture_ffa40(f.target) || f.target[0x1a] == 0x3e) goto L_1291;

    AIProcess_SetActionHeadtrackTarget((char*)proc, f.target);
    if (!this->activateAnim) {
        char* g3d = ((char* (*)(char*))((const Actor_vtbl*)(vtab(f.target)))->Get3D2)(f.target);  // class: GUESS (confidence: medium) (read, not recorded)
        if (g3d && NiObjectNET_GetExtraData(g3d, g_strINT)) {
            this->activateAnim = 1;
            *(unsigned*)&this->activateAnimTimer = 0;
        }
        if (!this->activateAnim) {
            this->activateAnim = 1;
            AIProcess_SetActionHeadtrackTarget((char*)proc, f.target);
            Struct_14045f920_t2* targetData = (Struct_14045f920_t2*)f.target;
            bool r = AIProcess_FindSpecialIdletoPlay((char*)proc, (char*)actor, 0x37, targetData->baseObject, (char*)targetData);
            *(unsigned*)&this->activateAnimTimer = 0x3f800000;
            if (r) goto L_13e3;
        }
    }
    {
        float timer = this->activateAnimTimer;
        if (timer > 0.0f) {
            this->activateAnimTimer = timer - ((Struct_14045f920_ctx*)(*ctx))->frameDelta;
            goto L_1585;
        }
    }
    {
        int have;
        if (((TESObjectREFR*)f.target)->GetContainer()) {
            char* inv = TESObjectREFR_GetInventoryChanges(f.target);
            have = inv ? (int)((InventoryChanges*)inv)->GetObjectCount((TESForm*)*(char**)&this->activateObject) : 1;
        } else {
            have = (short)ExtraDataList_GetCount_648f0((BaseExtraList*)&((TESObjectREFR*)f.target)->extraList);
        }
        cnt = this->numToActivate;
        if (have < cnt) cnt = have;
        if (!f.target) goto L_126e;
        TESObjectREFR_ActivateRef(f.target, (char*)actor, 1, *(char**)&this->activateObject, cnt, false);
        goto L_1260;
    }
}

L_1291:
    if (TESObjectREFR_IsFurniture_ffa40(f.target)) {
        if ((kind & 0xfffffff9u) == 0 && kind != 4) {
            proc->AlignToFurnitureAndAddPostAnimSitSleep(actor);
            Actor_GetCurrentPathingRequest(actor, (char*)&this->request);
            goto L_1585;
        }
        if (((kind - 3) & 0xfffffffbu) != 0) goto L_1585;
        AIProcess_SetTargetActivated((Actor*)proc, 1);
        BGSProcessContext_SetNodeSucceeded((char*)ctx);
        --this->numToActivate;
        goto L_13e3;
    }
    {
        char* t = f.target;
        Struct_14045f920_tA* tA = (Struct_14045f920_tA*)((((TESObjectREFR*)t)->formType == 0x3e) ? t : 0);
        if ((char*)actor == (char*)tA) {
            if (!((int (*)(char*))((const IAITarget_vtbl*)(vtab(*(char**)&this->activateItem)))->IsValidTarget)(*(char**)&this->activateItem)) {  // class: GUESS (confidence: medium) (read, not recorded)
                --this->numToActivate;
                AIProcess_SetTargetActivated((Actor*)proc, 1);
                BGSProcedureActivateExecState_AdvanceToNextTargetOrSetProcedureComplete(((char*)this), ctx);
                goto L_13e3;
            }
        }
        if (tA) {
            if (Actor_IsTryingToEnterFurniture((char*)tA)) {
                AIProcess_ProcessGetUpOneHour(tA->currentProcess, (char*)tA);
                goto L_13e3;
            }
        }
        TESFurniture* owner = (TESFurniture*)*(char**)&this->activateObject;
        if (owner) cnt = this->numToActivate;
        if (TESObjectREFR_ActivateRef(f.target, (char*)actor, 1, (char*)owner, cnt, false)) BGSProcessContext_SetNodeSucceeded((char*)ctx);
        goto L_13e3;
    }

L_1388:
    if (TESObjectREFR_IsFurniture_ffa40(f.target)) goto L_1585;
    if (packFlag) {
        if (!fE8) goto L_1585;
    } else if (fD8) {
        this->activateAnim = 0;
        AIProcess_ClearActionHeadtrackTarget((char*)proc, true);
        if (!f.target) goto L_1585;
    } else if (!this->activateAnim) {
        this->activateAnim = 1;
        Struct_14045f920_t2* targetData = (Struct_14045f920_t2*)f.target;
        AIProcess_FindSpecialIdletoPlay((char*)proc, (char*)actor, 0x37, targetData->baseObject, (char*)targetData);
        AIProcess_SetActionHeadtrackTarget((char*)proc, f.target);
        goto L_13e3;
    } else {
        if (!*(char**)&this->activateObject) goto L_1585;
        int have;
        if (((TESObjectREFR*)f.target)->GetContainer()) {
            char* inv = TESObjectREFR_GetInventoryChanges(f.target);
            have = inv ? (int)((InventoryChanges*)inv)->GetObjectCount((TESForm*)*(char**)&this->activateObject) : 1;
        } else {
            have = (short)ExtraDataList_GetCount_648f0((BaseExtraList*)&((TESObjectREFR*)f.target)->extraList);
        }
        cnt = this->numToActivate;
        if (have < cnt) cnt = have;
        if (!f.target) goto L_126e;
        if ((char*)actor == f.target) {
            if (!((int (*)(char*))((const IAITarget_vtbl*)(vtab(*(char**)&this->activateItem)))->IsValidTarget)(*(char**)&this->activateItem))  // class: GUESS (confidence: medium) (read, not recorded)
                goto L_1260;
        }
        TESObjectREFR_ActivateRef(f.target, (char*)actor, 0, *(char**)&this->activateObject, cnt, false);
        goto L_1260;
    }
    {
        char* o = *(char**)&this->location;
        Struct_14045f920_vt* vt = (Struct_14045f920_vt*)vtab(o);
        float sp = ((float (*)(char*))((const IAIWorldLocation_vtbl*)vt)->GetRadius)(o);  // class: GUESS (confidence: medium) (read, not recorded)
        void* worldSpace = ((void* (*)(char*))((const IAIWorldLocation_vtbl*)vt)->GetWorldSpace)(o);  // class: GUESS (confidence: medium) (read, not recorded)
        void* parentCell = ((void* (*)(char*))((const IAIWorldLocation_vtbl*)vt)->GetParentCell)(o);  // class: GUESS (confidence: medium) (read, not recorded)
        void* locationCoord = ((void* (*)(char*))((const IAIWorldLocation_vtbl*)(vtab(o)))->GetLocationCoord)(o);  // class: GUESS (confidence: medium) (read, not recorded)
        actor->BuildRequest((char*)&this->request, locationCoord, (TESObjectCELL*)parentCell, (TESForm*)worldSpace, sp, 0);
        char* n = *(char**)&this->request;
        ((Struct_14045f920_n*)n)->flags = (((Struct_14045f920_n*)n)->flags & 0xfd) | 1;
        if (((unsigned char (*)(char*))((const IAIWorldLocation_vtbl*)(vtab(*(char**)&this->location)))->GetPathingShouldOrientAtEnd)(*(char**)&this->location)) {  // class: GUESS (confidence: medium) (read, not recorded)
            float ang = gf(fDefaultAngleTolerance);
            Struct_14045f920_n2* requestData = (Struct_14045f920_n2*)*(char**)&this->request;
            float v = ((float (*)(char*))((const IAIWorldLocation_vtbl*)(vtab(*(char**)&this->location)))->GetOrientation)(*(char**)&this->location);  // class: GUESS (confidence: medium) (read, not recorded)
            requestData->flags = (requestData->flags & 0xf7) | 4;
            requestData->angleTolerance = ang * kDeg;
            requestData->goalAngle = v;
        }
        ((Struct_14045f920_x20*)(*(char**)&this->request))->flags |= 1;
        Actor_SetPathfindingGoal_a56b0(actor, (char*)&this->request);
        goto L_1585;
    }

L_1260:
    this->numToActivate -= cnt;
    AIProcess_SetTargetActivated((Actor*)proc, 1);
L_126e:
    BGSProcedureActivateExecState_AdvanceToNextTargetOrSetProcedureComplete(((char*)this), ctx);
    goto L_1585;

L_13e3:
L_1585:
    if (f.alt) refRelease(f.alt);
    goto L_15ba;
L_15b1:
    BGSProcessContext_SetNodeFailed(ctx);
L_15ba:
    if (f.target) refRelease(f.target);
}

namespace {

struct TargetContext {  // what a package needs to find its target
    Actor* actor;
    long long quest;  // src: GUESS (medium)
};

enum class Outcome { kKeepTrying,
                     kDone,
                     kNoTarget,
                     kNextTarget };

__forceinline Outcome AfterActivation(int stillToActivate) { return stillToActivate <= 0 ? Outcome::kDone : Outcome::kNextTarget; }

// How many of the things are there: in a container those that fit, else the number on the stack.
__forceinline int CountAt(TESObjectREFR* reference, TESFurniture* wanted) {
    TESContainer* const container = (TESContainer*)reference->GetContainer();
    InventoryChanges* const inventory = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)reference);
    if (container && inventory) return (int)inventory->GetObjectCount((TESForm*)wanted);
    return (short)ExtraDataList_GetCount_648f0((BaseExtraList*)&reference->extraList);
}

// Somebody instead of something: the actor themselves, the player (who may be asleep), somebody dead to be searched, or somebody else.
Outcome ActivateActor(BGSProcedureActivateExecState* state, Actor* actor, AIProcess* process, TESObjectREFR* target, const TESBoundObject* base,
                      bool isDead, int count) {
    BGSPackageDataRef* const packageTarget = state->activateItem;
    if (target == actor && ((int (*)(void*))(*(const BGSPackageDataRef_vtbl**)packageTarget)->vf6)(packageTarget) == 0) {  // class: GUESS (confidence: medium) (read, not recorded)
        const int left = state->numToActivate - count;
        state->numToActivate = left < 0 ? 0 : left;
        AIProcess_SetTargetActivated((Actor*)process, true);
        return AfterActivation(state->numToActivate);
    }
    PlayerCharacter* const& player = *(PlayerCharacter**)&g_pPlayer;
    const unsigned char kBeingWoken = 1 << 1;  // src: GUESS (low)
    if (target == player && PlayerCharacter_IsSleepingorResting((char*)player) && !(((PlayerCharacter*)player)->playerFlags.escaping & kBeingWoken)) {
        PlayerCharacter_InterruptSleep((char*)player);  // wakes the player; src: GUESS (medium)
    } else if (base != state->activateObject) {
        if (isDead) {
            target->ActivateRef((char*)actor, true, (long long)state->activateObject, count, false);
            state->numToActivate -= count;
        }
    } else if (target != player) {
        return Outcome::kNextTarget;
    }
    return Outcome::kKeepTrying;
}

// Far from the player nobody sees the way into a chair or a bed.
__forceinline void SitDown(Actor* actor, TESObjectREFR* furniture) {
    if (actor->Actor::GetProcessLevel() > 1) return;
    const unsigned kNoneFree = 0xFFFFFFFF;
    const unsigned seat = TESObjectREFR_SetFirstFreeMarkerReserved_ff890(furniture, actor, 1);
    if (seat != kNoneFree) Actor_PutActorInChairBedQuick((char*)actor, furniture, seat);
}

Outcome ActivateThing(BGSProcedureActivateExecState* state, Actor* actor, TESObjectREFR* target, int count) {
    if (TESObjectREFR_IsFurniture_ffa40((char*)target))
        SitDown(actor, target);
    else
        target->ActivateRef((char*)actor, true, (long long)state->activateObject, count, false);
    state->numToActivate -= count;
    int left = state->numToActivate;
    if (actor->currentProcess) {
        AIProcess_SetTargetActivated((Actor*)actor->currentProcess, true);
        left = state->numToActivate;
    }
    return AfterActivation(left);
}

Outcome Activate(BGSProcedureActivateExecState* state, Actor* actor, AIProcess* process, TESObjectREFR* target) {
    const int available = CountAt(target, state->activateObject);
    const int wanted = state->numToActivate;
    const int count = available < wanted ? available : wanted;
    const TESBoundObject* const base = target->data.objectReference;
    const bool isDead = target->IsDead(false);
    if (target->formType == FormType::kActorCharacter) return ActivateActor(state, actor, process, target, base, isDead, count);
    return ActivateThing(state, actor, target, count);
}

// On the way there; when the way ends too early, a new one is tried.
__forceinline Outcome GoThere(BGSProcedureActivateExecState* state, Actor* actor, TESObjectREFR* target) {
    if (!Actor_IsPathingComplete(actor)) return Outcome::kKeepTrying;
    const bool isGoing = Actor_RefreshEquippedActorValueCharge_a58b0(actor, target, -1.0f, nullptr);  // the name is wrong: it plans a path; src: GUESS (medium)
    Actor_GetCurrentPathingRequest(actor, &state->request);
    return isGoing ? Outcome::kKeepTrying : Outcome::kNextTarget;
}

__forceinline Outcome DealWithTarget(BGSProcedureActivateExecState* state, const TargetContext* context, AIProcess* process) {
    TargetContext forTarget = *context;
    unsigned handle = *(const unsigned*)BSUntypedPointerHandle_16_10_hNull;
    if (state->activateItem) {
        unsigned found;
        handle = *(const unsigned*)((IAITarget*)state->activateItem)->GetObjectA(&found, &forTarget);
    }
    refhandle::ReferencePointer target;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, (char**)&target.object);
    if (!target.object) return Outcome::kNoTarget;
    const bool isThere = ((IAIWorldLocation*)state->location)->IsRefAt(context->actor);
    return isThere ? Activate(state, context->actor, process, target.object) : GoThere(state, context->actor, target.object);
}

}  // namespace

// sub_140460f40  name: BGSProcedureActivateExecState::ProcessLow  // src: FO4_PDB (order: between 14045f6c0 and 1404617b0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 985, here 916)
// The package procedure "activate" for an actor far from the player: goes to the target and uses it, as often as the package says.
// locals: src: GUESS (confidence: high) (named from their use)
void BGSProcedureActivateExecState::ProcessLow(long long** contextPointer /* src: GUESS (medium) */) {
    SKD_FN(140460f40);
    const TargetContext* const context = *(const TargetContext**)contextPointer;
    AIProcess* const process = context->actor->currentProcess;
    if (this->numToActivate <= 0) return BGSProcessContext_SetNodeSucceeded((char*)contextPointer);
    if (!process) return BGSProcessContext_SetNodeFailed((char**)contextPointer);

    const Outcome outcome = DealWithTarget(this, context, process);
    if (outcome == Outcome::kDone) return BGSProcessContext_SetNodeSucceeded((char*)contextPointer);
    if (outcome == Outcome::kNoTarget) return BGSProcessContext_SetNodeFailed((char**)contextPointer);
    if (outcome != Outcome::kNextTarget) return;
    BGSPackageDataRef* const target = this->activateItem;
    const bool hasAnother = ((bool (*)(void*))(*(const IAIWorldLocation_vtbl**)target)->GetParentCell)(target);  // class: GUESS (confidence: medium) (read, not recorded)
    if (!hasAnother) return BGSProcessContext_SetNodeFailed((char**)contextPointer);
    TargetContext forTarget = {context->actor, (*(const TargetContext**)contextPointer)->quest};
    this->activateItem->vf9();
    typedef void* (*GetObject)(void*, TargetContext*);
    *(void**)&this->activateObject = ((IAITarget*)this->activateItem)->GetAcquireType((void*)&forTarget);  // class: GUESS (confidence: medium) (read, not recorded)
    BGSProcedureActivateExecState_SetLocationFromTarget((char*)this, contextPointer);
}

// sub_1404618f0  name: BGSProcedureActivateExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureActivateExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureActivateExecState)
// BGSProcedureActivateExecState scalar deleting dtor (sub_1404618f0)
BGSProcedureActivateExecState* BGSProcedureActivateExecState::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1404618f0);
    *(void**)this = BGSProcedureActivateExecState_vftable;
    this->activateItem = nullptr;
    this->activateObject = nullptr;
    // release the held activate target: look up its key in the procedure manager map
    BGSAIWorldLocationRefRadius* heldObj = this->location;  // src: GUESS (low)
    if (heldObj) {
        unsigned long long key = ((unsigned long long (*)(char*))(*(BGSAIWorldLocationRefRadius_vtbl**)(heldObj))->QType)((char*)heldObj);  // src: GUESS (low)
        Opaque_1404618f0_procMgr* procMgr = (Opaque_1404618f0_procMgr*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        BSTDerivedCreator* found = (BSTDerivedCreator*)BSTFactoryManager_GetFactory((char*)procMgr, (unsigned long long*)key);  // src: GUESS (low)
        if (found)
            found->Destroy(heldObj);
    }
    this->location = nullptr;
    // drop one reference on the holder; destroy it when the count reaches zero
    PathingRequest* refHolder = this->request;  // src: GUESS (low)
    if (refHolder && _InterlockedExchangeAdd((volatile long*)&refHolder->_refCount, -1) == 1)
        ((PolymorphicObject*)refHolder)->DeletingDtor(1);
    *(void**)this = IProcedureTreeExecState_vftable;
    // flag bit 0 set: free the object (size 0x38)
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1404612e0  name: BGSProcedureActivateExecState::SetLocationFromTarget  // src: FO4_PDB (order: between 14045f6c0 and 1404617b0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 457, here 610)
// sub_1404612e0: find the first valid referenced form for the 16-byte key in **a2 by iterating the provider at a1+8 (vfuncs
// +0x20/+0x40/+0x48), then (re)create the visual at a1+0x18 from the resolved object's timing window; TLS alloc tag 0x73.
void BGSProcedureActivateExecState::SetLocationFromTarget(Struct_14045c070* keyRef /* src: GUESS (medium) */) {
    SKD_FN(1404612e0);
    TagScope tag(0x73);
    long long lookupKey[3];  // src: GUESS (medium)
    int formId;  // src: GUESS (medium)
    char scratch[8];  // src: GUESS (low)
    TESObjectREFR* resolvedRef;  // src: GUESS (medium)
    BGSPackageDataRef* formProvider = this->activateItem;  // src: GUESS (medium)

    lookupKey[0] = *(long long*)keyRef->params;
    lookupKey[1] = (((long long*)keyRef->params))[1];
    ((void (*)(void*, int*, void*))(*(BGSPackageDataRef_vtbl**)formProvider)->InternalLoad)(formProvider, &formId, lookupKey);
    resolvedRef = 0;
    ((void (*)(void* handle, void* outRef))BSPointerHandleManagerInterface_GetSmartPointer)(&formId, &resolvedRef);
    TESObjectREFR* form = resolvedRef;  // src: GUESS (medium)
    if (!form) {
        for (;;) {
            formProvider = this->activateItem;
            if (!((unsigned char (*)(void*))(*(BGSPackageDataRef_vtbl**)formProvider)->vf8)(formProvider))
                break;
            formProvider = this->activateItem;
            formProvider->vf9();
            formProvider = this->activateItem;
            int foundId = *(int*)((char* (*)(void*, void*, void*))(*(BGSPackageDataRef_vtbl**)formProvider)->InternalLoad)(formProvider, scratch, lookupKey);  // src: GUESS (medium)
            formId = foundId;
            form = resolvedRef;
            if (foundId) {
                int index = foundId & 0xFFFFF;  // src: GUESS (medium)
                int flagsMask = foundId & 0x3F00000;  // src: GUESS (medium)
                Struct_1404612e0_entry* entry = (Struct_1404612e0_entry*)&BSPointerHandleManager_5_HandleEntries[4 * index];  // src: GUESS (medium)
                long long entryPtr = entry->entryPtr;  // src: GUESS (medium)
                TESObjectREFR* candidate = (TESObjectREFR*)(entryPtr - 0x20);  // src: GUESS (medium)
                if (!entryPtr)
                    candidate = 0;
                if (resolvedRef != candidate) {
                    TESObjectREFR* prevRef = resolvedRef;  // src: GUESS (medium)
                    if (candidate)
                        _InterlockedIncrement((volatile long*)&candidate->_refCount);
                    form = candidate;
                    resolvedRef = candidate;
                    if (prevRef) {
                        rel((char*)prevRef);
                        form = resolvedRef;
                    }
                }
                if ((entry->flags & 0x4000000) != 0 && (entry->flags & 0x3F00000) == (unsigned)flagsMask && (form->_refCount >> 0xB) == (unsigned)index)
                    goto have;
                formId = 0;
            }
            if (form) {
                resolvedRef = 0;
                rel((char*)form);
                form = resolvedRef;
                if (form)
                    goto have;
            }
        }
        form = resolvedRef;
    }
    if (form) {
    have: {
        float base = form->GetRadius();  // src: GUESS (medium)
        float minTime = fAIActivateReach + base;  // src: GUESS (medium)
        float maxTime = fAIActivateHeight + base;  // src: GUESS (medium)
        BGSAIWorldLocationRefRadius* oldVisual = this->location;  // src: GUESS (medium)
        if (oldVisual) {
            long long timingKey = ((long long (*)(void*))(*(BGSAIWorldLocationRefRadius_vtbl**)oldVisual)->QType)(oldVisual);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
            Opaque_1404612e0_mgr* mgr = (Opaque_1404612e0_mgr*)BSTSingletonImplicit_QInstance();  // src: GUESS (medium)
            char* found = (char*)((void* (*)(void* mgr, long long key))BSTFactoryManager_GetFactory)(mgr, timingKey);  // src: GUESS (medium)
            if (found)
                ((void (*)(void*, void*))(*(const AutoRegisterCreator_vtbl**)found)->Destroy)(found, oldVisual);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        *(void**)&this->location = sub_140448a80(&resolvedRef, minTime, maxTime);
        this->locationIsExactForFurniture = 0;
        form = resolvedRef;
    }
    }
    if (form)
        rel((char*)form);
}

// sub_14045f4c0  name: BGSProcedureActivateExecState::SetExternalTarget  // src: FO4_PDB (order: between 14045f430 and 14045f4d0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 5, here 5)
void BGSProcedureActivateExecState::SetExternalTarget(unsigned long long b) {
    SKD_FN(14045f4c0);
    *(unsigned long long*)&this->activateItem = b;
}

// sub_14045f4d0  name: BGSProcedureActivateExecState::GetPathingRequest  // src: FO4_PDB (BGSProcedureActivateExecState::GetPathingRequest, Diaphora partial match (Local affinity, ratio 0.829), agrees with candidate rank 1)
// locals: src: GUESS (confidence: high) (named from their use)
// Assigns the refcounted pointer at [a1 + 0x20] into *outRequest.
void BGSProcedureActivateExecState::GetPathingRequest(void* a2__p) {
    SKD_FN(14045f4d0);
    RefObject** outRequest = (RefObject**)a2__p;
    PathingRequest* next = this->request;
    RefObject* old = *outRequest;
    if ((RefObject*)next != old) {
        if (next)
            _InterlockedIncrement(&*(volatile long*)&next->_refCount);
        *outRequest = (RefObject*)next;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
            ((PolymorphicObject*)old)->DeletingDtor(1);
    }
}

// sub_14045f280  name: BGSProcedureActivateExecState::Init  // src: FO4_PDB (BGSProcedureActivateExecState::Init; confidence: medium; stands at the same place in 1 paired function; size 1.0)
unsigned int BGSProcedureActivateExecState::Init(char* b, char* c, char* d, unsigned long long e, unsigned char f) {
    SKD_FN(14045f280);
    char* a = (char*)this;
    *(unsigned long long*)(a + 0x18) = e;
    *(unsigned char*)(a + 0x31) = (unsigned char)((unsigned int)(f));
    *(char**)(a + 0x8) = b;
    *(char**)(a + 0x10) = d;
    *(unsigned int*)(a + 0x28) = (unsigned int)(unsigned long long)(c);
    *(unsigned int*)(a + 0x2c) = 0x0u;
    *(unsigned char*)(a + 0x30) = 0x0u;
    return (unsigned int)(f);
}
