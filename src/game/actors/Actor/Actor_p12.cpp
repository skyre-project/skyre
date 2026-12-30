// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 12: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/CachedValues.h"
#include "types/IMovementQueryPathingState.h"
#include "polymorphic_object.h"
#include "types/IMovementMotionDrivenControl.h"
#include "types/Pathing.h"
#include "types/DetectionState.h"
#include "types/ActorKnowledge.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "mem_tag_ref_rwlock_spin_guards.h"
#include "types/Struct_1403390e0.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include <math.h>
#include "types/Sky.h"
#include "types/TESWorldSpace.h"
#include <intrin.h>
#include "types/IAnimationGraphManagerHolder.h"
#include "types/TESRace.h"
#include <windows.h>
#include "types/BSPathingRequest.h"
#include "types/ActorMover.h"
#include "types/MovementControllerNPC.h"
#include "types/TESForm.h"
#include "skd_ints.h"
#include "types/BGSKeyword.h"
#include <stdint.h>
#include "types/bhkCharacterController.h"
#include "types/NiRefObject.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/Struct_1411b6f20.h"
#include "types/NiExtraData.h"
#include "types/NiAVObject.h"
#include "global_names.h"  // global names
#include "types/PlayerCharacter.h"
#include "types/TESFaction.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <stddef.h>
#include <string.h>
#include <new>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "ref_handle.h"
#include "ni_point_copy.h"

namespace {
// Struct_Ref19_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ref19_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1406a6a40_entries_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406a6a40_entries_el {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
}
extern "C" DetectionState* DetectionState_ctor(DetectionState* p);  // 1407c6510
extern "C" void DetectionState_SetState(void* t, int a, unsigned char b, unsigned char c, int d, void* e, void* f);  // 1407c6600
extern "C" bool CombatGroup_IsTarget_18c50(char* self, void* key);  // 140818c50
extern "C" int CombatGroup_GetTargetDetectionLevel(char* self, Actor* key);  // 14081a600
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" FixedStrings* FixedStrings_GetSingleton();  // 1401544f0
extern "C" void sub_1407265a0(char* a);
extern "C" int DAT_14209ec48;
extern "C" int DAT_14209ec60;
extern "C" int DAT_14209ec78;
extern "C" float DAT_14209ec18;
extern "C" float DAT_14209ec00;
extern "C" float DAT_141b5bf14;
extern "C" char DAT_143350988[];
extern "C" void ActorMover_GetCurrentRequest(ActorMover*, void*);  // 140792040
extern "C" int PathingRequestFlyTakeOff_GetClassType(void);  // 1404f7960
namespace {
struct Ref19 {
    char* p;
    ~Ref19() {
        if (p) {
            if (_InterlockedExchangeAdd((long*)&((Struct_Ref19_p*)p)->unk08[0], -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
namespace {
// Struct_1406a4530_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a4530_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406a4530_unk00) == 0x10, "Struct_1406a4530_unk00 layout");
}
namespace {
// Struct_1406a4530_furnitureRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a4530_furnitureRef {
    Struct_1406a4530_unk00* unk00;      // 00
    unsigned char refCount[0x100];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long goal;                   // 108  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a4530_furnitureRef) == 0x110, "Struct_1406a4530_furnitureRef layout");
}
namespace {
// Struct_1406a4530_defaultObjMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406a4530_defaultObjMgr {
    unsigned char _pad_0[0x2D0];
    long long takeOffAction;  // 2D0  src: GUESS (low)
    unsigned char _pad_2D8[0x93E];
    char hasTakeOffAction;  // C16  src: GUESS (low)
    unsigned char _pad_C17[0x1];
};
static_assert(sizeof(Struct_1406a4530_defaultObjMgr) == 0xC18, "Struct_1406a4530_defaultObjMgr layout");
}
typedef long long (*VF)(...);
extern "C" void Actor_SetFlyState(...);  // 1406ae9c0
extern "C" void ActorMediator_DoAction(long long, void*);  // 1406dfbc0
extern "C" void ActionOutput_ctor(void*);  // 14023fea0
extern "C" void ActionInput_dtor_f3900(void*);  // 1401f3900
extern "C" void BSFixedString_assign_b11e0(void*, long long);  // 140eb11e0
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" void ActionInput_ctor(void*, int, long long, long long, long long);  // 1401f3a20
extern "C" void Actor_SetupGraphTweener(long long, long long, void*);  // 1406b6920
extern "C" char vtbl_1418058f8[];
extern "C" char vtbl_1418058c0[];
extern "C" long long DAT_143230a38;
namespace {
// Struct_1406a4840_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a4840_heldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1406a4840_heldRef) == 0x10, "Struct_1406a4840_heldRef layout");
}
namespace {
// Struct_1406a4840_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a4840_src {
    unsigned char _pad_0[0x50];
    unsigned char eventName[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406a4840_src) == 0x58, "Struct_1406a4840_src layout");
}
namespace {
// Struct_1406a4840_unk148: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a4840_unk148 {
    unsigned char _pad_0[0x20];
    unsigned char conditions[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a4840_unk148) == 0x28, "Struct_1406a4840_unk148 layout");
}
namespace {
// Struct_1406a4840_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a4840_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406a4840_unk20) == 0x10, "Struct_1406a4840_unk20 layout");
}
namespace {
// Struct_1406a4840_ptr1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a4840_ptr1 {
    unsigned char _pad_0[0x20];
    Struct_1406a4840_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a4840_ptr1) == 0x30, "Struct_1406a4840_ptr1 layout");
}
namespace {
// Struct_1406a4840_data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406a4840_data {
    void* unk00;  // 00
    unsigned char _pad_8[0xF8];
    unsigned subjectHandle;  // 100  src: GUESS (low)
    unsigned char _pad_104[0x24];
    int index;                         // 128  src: GUESS (low)
    unsigned targetHandle;                    // 12C  src: GUESS (medium)
    unsigned char _pad_130[0x18];
    void* conditionalAction;                       // 148  src: GUESS (low)
    Struct_1406a4840_src* fallbackAction;       // 150  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a4840_data) == 0x158, "Struct_1406a4840_data layout");
}
struct ActionInput;
struct Obj;
extern "C" int PathingRequestFlyAction_GetClassType();  // 1404f5b00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool TESCondition_IsTrue_a6e20(void* self, void* p2, void* p3);  // 1404a6e20
extern "C" char DAT_1418058f8[];
extern "C" char DAT_1418058c0[];
namespace {
// Struct_1406a4c70_subList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a4c70_subList {
    unsigned char _pad_0[0x50];
    unsigned char animEventName[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406a4c70_subList) == 0x58, "Struct_1406a4c70_subList layout");
}
namespace {
// Struct_1406a4c70_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a4c70_v7 {
    unsigned char _pad_0[0x48];
    float position;  // 48  src: GUESS (low)
    unsigned char _pad_4C[0xC];
    float direction;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a4c70_v7) == 0x5C, "Struct_1406a4c70_v7 layout");
}
namespace {
// Struct_1406a4c70_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a4c70_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406a4c70_unk00) == 0x10, "Struct_1406a4c70_unk00 layout");
}
namespace {
// Struct_1406a4c70_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a4c70_v18 {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1406a4c70_v18) == 0x10, "Struct_1406a4c70_v18 layout");
}
namespace {
// Struct_1406a4c70_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a4c70_v8 {
    unsigned char _pad_0[0x108];
    Struct_1406a4c70_subList* subList;  // 108  src: GUESS (low)
    unsigned char _pad_110[0x18];
    unsigned char tweenPosition[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a4c70_v8) == 0x130, "Struct_1406a4c70_v8 layout");
}
namespace {
// Struct_1406a4c70_defaultObjMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406a4c70_defaultObjMgr {
    unsigned char _pad_0[0x2E0];
    long long defaultRecord;  // 2E0  src: GUESS (low)
    unsigned char _pad_2E8[0x930];
    char hasDefaultRecord;  // C18  src: GUESS (medium)
    unsigned char _pad_C19[0x7];
};
static_assert(sizeof(Struct_1406a4c70_defaultObjMgr) == 0xC20, "Struct_1406a4c70_defaultObjMgr layout");
}
namespace {
// Struct_1406a4c70_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406a4c70_o {
    Struct_1406a4c70_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x100];
    void* unk108;  // 108
};
static_assert(sizeof(Struct_1406a4c70_o) == 0x110, "Struct_1406a4c70_o layout");
}
extern "C" float BSPathingGoal_GetZAngle(float* a, float* b);  // 1411cb160
extern "C" unsigned PathingRequestFlyHover_GetClassType(void);  // 1404f63c0
extern "C" char DAT_14324f0b0[];
extern "C" bhkCharacterController* AIProcess_GetCharController(AIProcess* p);  // 140722110
namespace {
// Struct_1406a5040_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a5040_refObj {
    unsigned char _pad_0[0x138];
    int landingType;  // 138  src: GUESS (low) (field of PathingRequestFlyLand)
};
static_assert(sizeof(Struct_1406a5040_refObj) == 0x13C, "Struct_1406a5040_refObj layout");
}
namespace {
// Struct_1406a5040_held: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406a5040_held {
    void* unk00;                        // 00
    long refCount;                         // 08  src: GUESS (medium)
    unsigned char _pad_C[0x12C];
    int landingType;  // 138  src: GUESS (medium)
    unsigned char _pad_13C[0x4];
};
static_assert(sizeof(Struct_1406a5040_held) == 0x140, "Struct_1406a5040_held layout");
}
extern "C" int PathingRequestFlyLand_GetClassType(void);  // 1404f6ed0
extern "C" void sub_1406fe770(char* process /* src: GUESS (low) */);
extern "C" void sub_140723580(char* process /* src: GUESS (low) */);
namespace {
struct RefGuard {  // src: GUESS (medium) (scope guard that releases the held link)
    char* p;  // src: GUESS (medium) (ref-counted link target, Actor-sized object)
    __forceinline RefGuard() : p(0) {}
    __forceinline ~RefGuard() {
        if (p) {
            // Subobject at +0x20 owns the refcount at +0x28; drop it and dispose on zero.
            char* c = p + 0x20;  // src: GUESS (medium) (ref-counted subobject)
            if ((((unsigned)_InterlockedExchangeAdd((long*)&((NiRefObject*)c)->_refCount, -1) - 1u) & 0x3ffu) == 0)
                ((NiRefObject*)c)->DeleteThis();
        }
    }
};
}
namespace {
// Struct_1406a56b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a56b0_unk00 {
    unsigned char _pad_0[0x98];
    void* avoidNodes;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a56b0_unk00) == 0xA0, "Struct_1406a56b0_unk00 layout");
}
namespace {
struct Struct_1406a56b0_owner;
}
namespace {
// Struct_1406a56b0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a56b0_holder {
    Struct_1406a56b0_owner* pathingRequest;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a56b0_holder) == 0x8, "Struct_1406a56b0_holder layout");
}
namespace {
// Struct_1406a56b0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a56b0_owner {
    unsigned char _pad_0[0x98];
    void* ref;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a56b0_owner) == 0xA0, "Struct_1406a56b0_owner layout");
}
extern "C" void AIProcess_AddAvoidNodesForActor(AIProcess*, Actor*, void*);  // 1406f41d0
extern "C" void BSTArray_dtor_6cf60(void*);  // 14046cf60
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" bool ActorMover_SetGoal_8fca0(ActorMover*, void*);  // 14078fca0
// retail module TLS +0x768 (same name as module_tls_alloc_fields.h)
namespace {
struct TagScope_1406a56b0 {
    unsigned saved;
    explicit TagScope_1406a56b0(unsigned v) {
        saved = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1406a56b0() { core1_tlsAllocTag = saved; }
};
struct RC {
    char pad[0x18];
    long rc;
};
__forceinline void ReleaseObj(RC* o) {
    if (_InterlockedExchangeAdd(&o->rc, -1) == 1) {
        BSTArray_dtor_6cf60(o);
        operator_delete_sized(o, 0x20);
    }
}
}
namespace {
// Struct_1406a5b00_rhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a5b00_rhs {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1406a5b00_rhs) == 0x8, "Struct_1406a5b00_rhs layout");
}
extern "C" unsigned char sub_140792450(void*, void*);
struct RefObj;
extern "C" unsigned char sub_140792510(char* self, RefObj** a);
extern "C" void sub_1407924b0(ActorMover* a, void** b);
extern "C" void sub_140792570(void* self, long long srcPtr);
namespace {
// Struct_1406a5bc0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a5bc0_b {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1406a5bc0_b) == 0x8, "Struct_1406a5bc0_b layout");
}
extern "C" char Actor_CanMove(Actor* self);  // 1406878c0
// Opaque_1406a5e20_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a5e20_ctx;
extern "C" char sub_140791210(void* self, float a, float b, void* ctx);
extern "C" unsigned int DAT_14369a278;
// module TLS +0x768
namespace {
struct TagScope_1406a5ec0 {
    char* tls;
    int old;
    __forceinline TagScope_1406a5ec0() {
        tls = ((char**)__readgsqword(0x58))[g_tls_index];
        old = *(int*)(tls + 0x768);
        *(int*)(tls + 0x768) = 0x4E;
    }
    __forceinline ~TagScope_1406a5ec0() {
        *(int*)(tls + 0x768) = old;
    }
};
}
extern "C" float DAT_1420b6a48;
extern "C" float DAT_1420b6a30;
extern "C" float DAT_1418215d4;
extern "C" float DAT_14191c7b0;
extern "C" void ActorMover_ClearPath(ActorMover* self);  // 140790790
namespace {
struct TagScope_1406a61f0 {
    unsigned prev;
    __forceinline TagScope_1406a61f0(unsigned tag) : prev(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1406a61f0() { core1_tlsAllocTag = prev; }
};
}
extern "C" bool ActorMover_IsPathValid(ActorMover*);  // 140791db0
extern "C" bool ActorMover_IsPathingComplete(ActorMover*);  // 140791800
extern "C" unsigned char ActorMover_IsWaitingOnPath(ActorMover*);  // 140791b50
extern "C" bool ActorMover_IsStopping(ActorMover* p);  // 140791cb0
struct Pathing;
namespace {
// Struct_1406a6a40_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a6a40_entry {
    unsigned char _pad_0[0x28];
    void* entries;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a6a40_entry) == 0x30, "Struct_1406a6a40_entry layout");
}
struct Self;
struct T;
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
namespace {
struct Loc {
    char d[56];
    ~Loc() { BSPathingLocation_dtor_b6ab0(this); }
};
struct Out {
    long long v6;
    unsigned short v7;
    long long v8;
    int v9;
};
struct Filter {
    void* vt;
    char d[16];
};
}
extern "C" Pathing* DAT_1431df208;
extern "C" char DAT_141868408[];
extern "C" void* Pathing_MakePathingLocation_d71a0(Self* self, T* out, char* key);  // 1404d71a0
extern "C" bool BSPathingLocation_GetFastNavMeshTriLocation(unsigned* self, long long* out);  // 1411b6fc0
extern "C" char* FindTriangleForLocationWaterFilter_ctor(char* a, float b);  // 1411b8fb0
extern "C" bool BSPathingLocation_ResolveNavMeshInfo_b70d0(void* a, void* b);  // 1411b70d0
// Opaque_1406a6b20_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a6b20_p;
extern "C" void ActorMover_SetLookAtTarget(ActorMover* r, void* p, float a, float b, float e);  // 140790830
extern "C" void ActorMover_ClearLookAtTarget(ActorMover*);  // 140790b40
// Opaque_1406a6dd0_actorState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a6dd0_actorState;
extern "C" bool ActorState_DoGetMoveModeBits(char* a, char* b);  // 1406e1530
// Opaque_1406a6ea0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a6ea0_context;
extern "C" __int64 ActorMover_ComputeDistanceFromPathAndGoal(char* self, Struct_1411b6f20* a2, Opaque_1406a6ea0_context* a3);  // 140792160
namespace {
struct TagScope_1406a6ea0 {
    unsigned old;
    __forceinline TagScope_1406a6ea0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1406a6ea0() { core1_tlsAllocTag = old; }
};
}
// Opaque_1406a6f20_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a6f20_arg3;
// Opaque_1406a6f20_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a6f20_arg4;
namespace {
struct TagScope_1406a6f20 {
    unsigned old;
    __forceinline TagScope_1406a6f20(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1406a6f20() { core1_tlsAllocTag = old; }
};
struct TempObj {
    char buf[0x30];
    // Builds the pathing location temp; torn down by the destructor.
    __forceinline TempObj(void* argC /* src: GUESS (low) */, void* argD /* src: GUESS (low) */, void* argE /* src: GUESS (low) */) {
        Pathing_pInstance->MakePathingLocation(buf, argC, (TESObjectCELL*)argD, (TESWorldSpace*)argE);
    }
    __forceinline ~TempObj() {
        BSPathingLocation_dtor_b6ab0(buf);
    }
};
}
// Opaque_1406a6ff0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a6ff0_arg;
extern "C" unsigned char ActorMover_GetCurrentGoal_91e60(ActorMover* owner, void* arg);  // 140791e60
extern "C" bool ActorMover_GetCurrentGoal_91f50(ActorMover* a, long long b);  // 140791f50
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
namespace {
// Struct_1406a7660_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a7660_entry {
    unsigned char _pad_0[0x10];
    unsigned char nodeName[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a7660_entry) == 0x18, "Struct_1406a7660_entry layout");
}
namespace {
// Struct_1406a7660_keyList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406a7660_keyList {
    unsigned char _pad_0[0x18];
    void* elements;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1406a7660_keyList) == 0x30, "Struct_1406a7660_keyList layout");
}
struct NiAVObject;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void bhkRagdollInstance_ScaleRagdoll(void* a, NiAVObject* b, float c);  // 14109cec0
extern "C" char DAT_141a89cf0[];
namespace {
struct KeyTmp {
    char* slot;
    ~KeyTmp() { BSFixedString_Release(this); }
};
}
extern "C" float DAT_141b5be14;
extern "C" float DAT_141820e28;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void TESFaction_SetPCAnEnemy(TESFaction*, int);  // 1403b4b40
extern "C" void AIProcess_SetEndAlarm(void*, int);  // 1406eb4f0
extern "C" void AIProcess_SetArrested(void*, int);  // 1406fdd60
extern "C" void TESFaction_RemoveResistArrestTimeStamp(void*);  // 1403b5570
struct PlayerCharacter;
#pragma intrinsic(_mm_lfence, _mm_sfence, _mm_mfence, _InterlockedCompareExchange, _InterlockedDecrement)
struct TESFaction;
struct TESObjectREFR;
extern "C" extern unsigned DAT_14219e55c;
extern "C" char Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" char TESObjectREFR_GetInteraction(Actor* self, void* out);  // 1402e6710
extern "C" unsigned char RefrInteraction_EndInteraction(void* holder, unsigned n);  // 14078cce0
namespace {
struct Holder {
    char* p;  // src: GUESS (low)
    // release the ref-counted object (refcount at +8) when the last reference drops
    __forceinline ~Holder() {
        char* q = p;  // src: GUESS (medium)
        if (q) {
            if (_InterlockedExchangeAdd((volatile long*)(q + 8), -1) == 1) ((void (*)(void*))((const PolymorphicObject_vtbl*)(*(void***)q))->DeletingDtor)(q);
        }
    }
};
}

// sub_1406a2400  name: Actor::RequestLOS  // src: FO4_PDB (Actor::RequestLOS, grow rv6 G3)
// sub_1406a2400 -- bool: f = self->+0xf8; if f && !f[0x137]: r = sub_1406ff550(f, self, a); if r: q = sub_1407c3eb0(r,b); if q return q[0x14]; return 0.
unsigned char Actor::RequestLOS(Actor* other /* src: GUESS (low) */, unsigned subKey /* src: GUESS (low) */) {
    SKD_FN(1406a2400);
    AIProcess* process = this->currentProcess;  // src: GUESS (high)
    if (process != nullptr && process->processLevel == 0) {
        ActorKnowledge* knowledge = (ActorKnowledge*)process->CreateActorKnowledge(this, other);  // src: GUESS (medium)
        if (knowledge != nullptr) {
            DetectionState* validTarget = knowledge->GetValidDetectionTarget(subKey);  // src: GUESS (medium)
            if (validTarget != nullptr) return validTarget->hasLOS;
        }
    }
    return 0;
}

// sub_1406a2460  name: Actor::Request360LOS  // src: FO4_PDB (order: between 1406a2400 and 1406a24c0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 88, here 79)
// sub_1406a2460 -- like sub_1406a2300 but returns byte +0x15 of the resolved entry
unsigned char Actor::Request360LOS(Actor* target /* src: GUESS (low) (passed to knowledge lookup) */, unsigned index /* src: GUESS (low) (entry selector for second lookup) */) {
    SKD_FN(1406a2460);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium) (AI process of the actor)
    if (process != 0 && process->processLevel == 0) {
        ActorKnowledge* resolved = (ActorKnowledge*)process->CreateActorKnowledge(this, target);  // src: GUESS (medium) (entry lookup result)
        if (resolved != 0) {
            DetectionState* resolvedEntry = resolved->GetValidDetectionTarget(index);  // src: GUESS (medium) (entry returned by second lookup)
            if (resolvedEntry != 0) return resolvedEntry->has360LOS;
        }
    }
    return 0;
}

// sub_1406a24c0  name: Actor::RequestLOSLocation  // src: FO4_PDB (Actor::RequestLOSLocation, grow rv6 G3)
unsigned Actor::RequestLOSLocation(TESObjectREFR* ctx /* src: GUESS (low) */, unsigned index /* src: GUESS (low) */) {
    SKD_FN(1406a24c0);
    AIProcess* currentProcess = this->currentProcess;
    if (currentProcess && ((char*)currentProcess)[0x137] == 0) {
        // AIProcess::CreateActorKnowledge
        ActorKnowledge* knowledge = (ActorKnowledge*)currentProcess->CreateActorKnowledge(this, ctx);  // src: GUESS (medium)
        if (knowledge) {
            // ActorKnowledge::GetValidDetectionTarget
            DetectionState* entry = knowledge->GetValidDetectionTarget(index);  // src: GUESS (low)
            if (entry) return (unsigned char)((char*)entry)[0x16];
        }
    }
    return 0;
}

// sub_1406a2580  name: Actor::ForceDetectEvent  // src: FO4_PDB (order: between 1406a2520 and 1406a30c0; position, no other candidate close, 1 direct neighbour paired; FO4 size 301, here 226)
// sub_1406a2580 -- r = sub_1406ff550((AIProcess*)(self->+0xf8), self, p); t = r->+0x20 or (new 0x48 via MM + sub_1407c6510 ctor);
// sub_1407c6600(t,100,t[0x14],t[0x15],2,p+0x54,p+0x54); sub_1407c4030(r, t).
void Actor::ForceDetectEvent(Actor* targetRef /* src: GUESS (low) */) {
    SKD_FN(1406a2580);
    if (this->currentProcess == nullptr) return;
    ActorKnowledge* knowledge = (ActorKnowledge*)this->currentProcess->CreateActorKnowledge(this, targetRef);  // src: GUESS (high) passed to SetDetectionState
    if (knowledge == nullptr) return;
    DetectionState* state = knowledge->detectionState;  // src: GUESS (medium) holds DetectionState*
    if (state == nullptr) {
        DetectionState* alloc = (DetectionState*)MMAlloc(0x48);  // src: GUESS (medium) raw block for DetectionState
        if (alloc) {
            try {
                state = DetectionState_ctor(alloc);
            } catch (...) {
                MMFree(alloc);
                throw;
            }
        } else {
            state = nullptr;
        }
    }
    DetectionState_SetState(state, 100, state->hasLOS, state->has360LOS, 2, &targetRef->data.location, &targetRef->data.location);
    knowledge->SetDetectionState((long long*)state);
}

// sub_1406a2670  name: Actor::CanDetectActor  // src: FO4_PDB (order: between 1406a2580 and 1406a2da0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 172, here 152)
// sub_1406a2670: virtual lookup + two-step resolve, returns (result > 0)
bool Actor::CanDetectActor(Actor* key /* src: GUESS (medium) */) {
    SKD_FN(1406a2670);
    Struct_1403390e0* combatGroup = (Struct_1403390e0*)this->GetCombatGroup();  // src: GUESS (medium)
    int relation;  // src: GUESS (low)
    if (combatGroup && CombatGroup_IsTarget_18c50((char*)combatGroup, key)) {
        relation = CombatGroup_GetTargetDetectionLevel((char*)combatGroup, key);
    } else {
        AIProcess* process = this->currentProcess;  // src: GUESS (medium)
        ActorKnowledge* target;  // src: GUESS (low)
        DetectionState* entry;  // src: GUESS (low)
        if (process && !process->processLevel && (target = (ActorKnowledge*)process->CreateActorKnowledge(this, key)) != 0 &&
            (entry = target->GetValidDetectionTarget(2)) != 0)
            relation = entry->level;
        else
            relation = 0xFFFFFC18;
    }
    return relation > 0;
}

// sub_1406a32c0  name: Actor::CalculateViewDelta  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::CalculateViewDelta: the difference between the actor's heading and the direction to a point, from -pi to pi; the line of sight compares it with the view cone)
// sub_1406a32c0 -- |wrapped angle difference|: a = sub_140edbdc0(p - self->+0x54..); t = 0; self->+0x38 subobj->vfn[16](.., sub_1401544f0()+0x548, &t); h = self->vfn[0xa4](0);
// d = a - (h - t); wrap into (-pi, pi]; return fabs(d).
float Actor::CalculateViewDelta(float* pos /* src: GUESS (high) */) {
    SKD_FN(1406a32c0);
    TESObjectREFR* self = this;
    float offset[3];  // src: GUESS (medium) (pos minus self location)
    offset[0] = pos[0] - self->data.location.x;
    offset[1] = pos[1] - self->data.location.y;
    offset[2] = pos[2] - self->data.location.z;
    float dist = NiPoint3_GetZAngleFromVector(offset);  // src: GUESS (medium) (length of offset vector)
    float turnAngle = 0.0f;  // src: GUESS (low) (out-param of the animation holder call)
    IAnimationGraphManagerHolder* animHolder = &static_cast<IAnimationGraphManagerHolder&>(*self);  // src: COMMONLIB (IAnimationGraphManagerHolder base)
    animHolder->GetGraphVariableImpl1((long long*)&FixedStrings_GetSingleton()->aimHeadingCurrent, (int*)&turnAngle);  // src: COMMONLIB (slot 0x10, float graph variable)
    float heading = ((Actor*)self)->GetHeading(false);  // src: GUESS (medium) (virtual getter returning heading); class: RECORDED (receiver seen in the original game)
    float diff = dist - (heading - turnAngle);  // src: GUESS (medium) (signed angle difference before wrapping)
    if (diff != 0.0f) {
        if (0.0f <= diff) {
            if (3.1415927f < diff) diff = 6.2831855f - diff;
        } else if (diff <= -3.1415927f) {
            diff = diff + 6.2831855f;
        }
    }
    return fabsf(diff);
}

// sub_1406a4030  name: Actor::CalculateNormalizedLightLevel  // src: LE_MAP (?CalculateNormalizedLightLevel@Actor@@QBEMXZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// ===== src/game/actors/Actor/sub_1406a4030.cpp
// Scaled ratio helper: clamp(f - cvt(min(cap, int(max(...)*100)))) clamped to [0,cap] times scale
float Actor::CalculateNormalizedLightLevel() {
    SKD_FN(1406a4030);
    __m128 zero = _mm_setzero_ps();
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (!process)
        return 0.0f;
    float value = process->GetLightLevel();  // src: GUESS (low)
    sub_1407265a0((char*)this->currentProcess);

    bool useBaseScale = true;  // src: GUESS (low)
    bool useWorldLimit = false;  // src: GUESS (low)
    TESObjectCELL* cell = this->parentCell;
    if (cell && (((char*)cell)[0x40] & 1)) {
        useWorldLimit = true;
    } else {
        TESWorldSpace* worldSpace = this->GetWorldSpace();  // src: GUESS (medium)
        if (worldSpace && worldSpace->lightingTemplate)
            useWorldLimit = true;
    }

    __m128 offset;  // src: GUESS (low)
    if (useWorldLimit) {
        Sky* settings = Sky::GetInstance();  // src: GUESS (low)
        int limit = iLightLevelInteriorMod;  // src: GUESS (low)
        __m128 scratch = _mm_load_ss(&settings->skyColor[3].blue);  // src: GUESS (low)
        scratch = _mm_max_ss(scratch, _mm_load_ss(&settings->skyColor[3].green));
        scratch = _mm_max_ss(scratch, _mm_load_ss(&settings->skyColor[3].red));
        scratch = _mm_mul_ss(scratch, _mm_load_ss(&kFloat_100));
        int scaledLimit = _mm_cvttss_si32(scratch);  // src: GUESS (low)
        if (scaledLimit < limit)
            limit = scaledLimit;
        useBaseScale = false;
        offset = _mm_cvtepi32_ps(_mm_cvtsi32_si128(limit));
    } else {
        offset = _mm_cvtepi32_ps(_mm_cvtsi32_si128(iLightLevelExteriorMod));
    }

    float diff = value - _mm_cvtss_f32(offset);  // src: GUESS (medium)
    float clamped = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(diff), zero));  // src: GUESS (medium)
    float maxValue = _mm_cvtss_f32(_mm_cvtepi32_ps(_mm_cvtsi32_si128(iLightLevelMax)));  // src: GUESS (medium)
    float result = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(maxValue), _mm_set_ss(clamped)));  // src: GUESS (medium)
    if (useBaseScale)
        result = result * fSneakLightExteriorMult;
    else
        result = result * fSneakLightMult;
    return result;
}

// sub_1406a4150  name: Actor::GetHeadTrackConeAngle  // src: LE_MAP (?GetHeadTrackConeAngle@Actor@@QAEMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406a4150: if bit 15 of this->+0x1f8->+0x108 is set, query vslot 0x80 of this->+0x38 for a float and return 2*that; else 0.
float Actor::GetHeadTrackConeAngle() {
    SKD_FN(1406a4150);
    TESRace* raceBytes = this->race;  // src: GUESS (medium)
    float queriedValue = 0.0f;  // src: GUESS (medium)
    float result = 0.0f;  // src: GUESS (medium)
    if (((raceBytes->data.flags) >> 15) & 1) {
        FixedStrings* singleton = FixedStrings_GetSingleton();  // src: GUESS (medium)
        // Vslot 0x80 query on the sub-object at this+0x38; the object pointer is passed as the first argument.
        static_cast<IAnimationGraphManagerHolder&>(*this).GetGraphVariableImpl1((long long*)&singleton->lookAtHeadingMaxAngle, (int*)&queriedValue);
        result = queriedValue;
    }
    return result * 2.0f;
}

// sub_1406a4470  name: Actor::HasRequestedFlight  // src: FO4_PDB (order: between 1406a4030 and 1406a4530; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 168, here 182)
// sub_1406a4470 -- true when the fetched owner record (sub_1406a5540 -> sub_140792040 into a counted ref) has a type id
// (virtual +8) equal to sub_1404f7960() and the sub-object at +0x150 resolves (virtual +0x18 with descriptor
// DAT_143350988) to something whose virtual +0x20(&ref) returns 0.
unsigned char Actor::HasRequestedFlight() {
    SKD_FN(1406a4470);
    char* driver = 0;  // src: GUESS (low)
    Ref19 ref;  // src: GUESS (medium) (counted ref to the owner record)
    ref.p = 0;
    ActorMover_GetCurrentRequest(this->GetCurrentActorMover(), &ref.p);
    if (this->movementController != nullptr) {
        MovementControllerNPC* movement = this->movementController;  // src: GUESS (medium)
        // vtbl slot 3 is unnamed in the header; called with DAT_143350988 as the descriptor
        driver = ((char* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(movement))->GetInterface_3)(movement, IMovementQueryPathingState_TypeString);
    }
    if (ref.p != 0) {
        int id = ((BSPathingRequest*)ref.p)->GetType();  // src: GUESS (medium) (record type id)
        if (id == PathingRequestFlyTakeOff_GetClassType() && driver != 0 &&
            ((int (*)(void*, void*))(*(const IMovementQueryPathingState_vtbl**)driver)->DidRequestFail)(driver, &ref.p) == 0)  // class: GUESS (confidence: medium) (read, not recorded)
            return 1;
    }
    return 0;
}

// sub_1406a4530  name: Actor::StartFlight  // src: LE_MAP (?StartFlight@Actor@@QAEXW4FLY_STATE@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_1406a4530 - fire the "get up / stand" action for a reference. Refreshes
// state (sub_1406ae9c0 unless param_2==1), builds a stack BGSActionData
// (vtbl_1418058f8/08c0) seeded with the current debug-target (sub_1401c8530
// +0xc16/+0x2d0) and the furniture the ref sits on (sub_1406a5540 ->
// sub_140792040), captures the position, and dispatches via sub_1406dfbc0.
void Actor::StartFlight(int mode /* src: GUESS (low) */) {
    SKD_FN(1406a4530);  // src: GUESS (confidence: medium) (read off the code: this -> Actor)
    if (mode != 1)
        Actor_SetFlyState(this, mode);  // rcx/edx passed through (retail +0x22)

    Struct_1406a4530_defaultObjMgr* defaultObjMgr = (Struct_1406a4530_defaultObjMgr*)BGSDefaultObjectManager_func();  // src: GUESS (medium)
    long long target = 0;  // src: GUESS (low)
    if (defaultObjMgr->hasTakeOffAction != '\0')
        target = defaultObjMgr->takeOffAction;

    // ONE 0x60 request object at rsp0-0x68 (Ghidra slots local_68 / local_40 (+0x28) / local_38 (+0x30) / local_10
    // (+0x58)): sub_14023fea0 inits +0x28 to +0x54, sub_1406dfbc0 reads/writes it to +0x5c
    struct {
        void* base[5];
        char a40[8];
        char a38[40];
        unsigned f10;
        unsigned pad;
    } req;
    static_assert(sizeof(req) == 0x60, "retail size");
    void*(&reqBase)[5] = req.base;  // src: GUESS (low)
    char(&reqBuf40)[8] = req.a40;  // src: GUESS (low)
    char(&reqBuf38)[40] = req.a38;  // src: GUESS (low)
    unsigned& reqFlags10 = req.f10;  // src: GUESS (low)
    s64 outCell;  // src: GUESS (low)
    unsigned refFlags;  // src: GUESS (low)
    Struct_1406a4530_furnitureRef* furnitureRef;  // src: GUESS (medium)

    ActionInput_ctor(&req, 0, (long long)this, target, 0);
    ActionOutput_ctor(reqBuf40);
    reqFlags10 = 0;
    reqBase[0] = vtbl_1418058f8;
    furnitureRef = 0;
    target = (long long)this->GetCurrentActorMover();
    ((void (*)(long long, long long**))ActorMover_GetCurrentRequest)(target, (long long**)&furnitureRef);
    if (furnitureRef != 0) {
        int refTypeId = (*(VF*)(furnitureRef->unk00)->unk08)((long long*)furnitureRef);  // src: GUESS (medium)
        int expectedTypeId = PathingRequestFlyTakeOff_GetClassType();  // src: GUESS (medium)
        if (refTypeId == expectedTypeId && furnitureRef != 0 && furnitureRef->goal != 0)
            BSFixedString_assign_b11e0(reqBuf40, furnitureRef->goal + 0x50);
    }
    refFlags = *(unsigned*)&this->data.angle.z;
    outCell = 0;
    this->SetupGraphTweener((void*)((long long)this + 0x54), (float*)&outCell);
    ActorMediator_DoAction(ActorMediator_pInstance, &req);
    if (furnitureRef != 0) {
        long long prevRefCount = _InterlockedExchangeAdd((long*)&furnitureRef->refCount, -1);  // src: GUESS (high) (interlocked decrement, compared to 1)
        if ((int)prevRefCount == 1)
            ((PolymorphicObject*)furnitureRef)->DeletingDtor(1);
    }
    reqBase[0] = vtbl_1418058c0;
    BSFixedString_Release(reqBuf38);
    BSFixedString_Release(reqBuf40);
    ActionInput_dtor_f3900(&req);
}

// sub_1406a4840  name: Actor::StartFlightAction  // src: LE_MAP (?StartFlightAction@Actor@@QAEXXZ, matched by call graph: the one unmatched callee of a matched caller)
long long Actor::StartFlightAction() {
    SKD_FN(1406a4840);
    char* target = 0;  // src: GUESS (medium)
    ActorMover* actorData = this->GetCurrentActorMover();  // src: GUESS (low)
    ((bool (*)(ActorMover* self, void** out))ActorMover_GetCurrentRequest)(actorData, (void**)&target);
    Struct_1406a4840_heldRef* heldRef = (Struct_1406a4840_heldRef*)target;  // src: GUESS (medium)
    if (target) {
        int typeId = (*(int (**)(char*))(*(char**)target + 8))(target);  // src: GUESS (low)
        if (typeId == PathingRequestFlyAction_GetClassType()) {
            Struct_1406a4840_data* data = (Struct_1406a4840_data*)target;  // src: GUESS (medium)
            Struct_1406a4840_ptr1* smart1 = 0;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&data->subjectHandle, (char**)&smart1);
            Struct_1406a4840_ptr1* smart2 = 0;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&data->targetHandle, (char**)&smart2);
            long long idx = data->index;  // src: GUESS (low)
            TESForm* defaultObjs = BGSDefaultObjectManager_func();  // src: GUESS (low)
            BGSKeyword* extra;  // src: GUESS (low)
            if (*(((char*)defaultObjs) + idx + 0xbc0))
                extra = (BGSKeyword*)((void**)defaultObjs)[idx + 4];
            else
                extra = 0;
            Struct_1406a4840_ptr1* ptr2 = smart2;  // src: GUESS (low)
            // ONE 0x60 request object (retail: base reqBase with ctor sub_1401f3a20, reqName = +0x28 (sub_14023fea0 inits to
            // +0x54), reqDesc = +0x30, reqFlags = +0x58; sub_14078db80 / sub_1406dfbc0 use it to +0x5c)
            struct {
                unsigned long long base[5];
                char s28[8];
                char s30[0x28];
                int f58;
                int pad;
            } req;
            static_assert(sizeof(req) == 0x60, "retail size");
            unsigned long long(&reqBase)[5] = req.base;  // src: GUESS (medium)
            char(&reqName)[8] = req.s28;  // src: GUESS (medium)
            char(&reqDesc)[0x28] = req.s30;  // src: GUESS (medium)
            int& reqFlags = req.f58;  // src: GUESS (medium)
            ((void (*)(void* self, int flag, Actor* a, void* b, char* c))ActionInput_ctor)(&req, 0, this, extra, (char*)smart2);
            ((Obj * (*)(Obj * self)) ActionOutput_ctor)((Obj*)reqName);
            reqFlags = 0;
            reqBase[0] = (unsigned long long)TESActionData_vftable;
            Struct_1406a4840_ptr1* ptr1 = smart1;  // src: GUESS (low)
            Struct_1406a4840_src* src;  // src: GUESS (medium)
            if (TESCondition_IsTrue_a6e20(((Struct_1406a4840_unk148*)data->conditionalAction)->conditions, smart1, smart2))
                src = (Struct_1406a4840_src*)data->conditionalAction;
            else
                src = data->fallbackAction;
            ((char** (*)(char** self, char** other))BSFixedString_assign_b11e0)((char**)reqName, (char**)&src->eventName);
            ((unsigned long long (*)(unsigned long long param_1, long long* param_2, unsigned long long param_3, unsigned long long param_4))ActorMediator_DoAction)((unsigned long long)(*(void**)&ActorMediator_pInstance), (long long*)&req, 0, 0);
            reqBase[0] = (unsigned long long)BGSActionData_vftable;
            BSFixedString_Release(reqDesc);
            BSFixedString_Release(reqName);
            ActionInput_dtor_f3900(&req);
            if (ptr2) {
                long refs = _InterlockedExchangeAdd((volatile long*)&ptr2->refCount, -1) - 1;  // src: GUESS (low)
                if ((refs & 0x3ff) == 0)
                    ((NiRefObject*)&ptr2->handleRefObject)->DeleteThis();
                ptr1 = smart1;
            }
            if (ptr1) {
                long refs = _InterlockedExchangeAdd((volatile long*)&ptr1->refCount, -1) - 1;  // src: GUESS (low)
                if ((refs & 0x3ff) == 0)
                    ((NiRefObject*)&ptr1->handleRefObject)->DeleteThis();
            }
        }
        heldRef = (Struct_1406a4840_heldRef*)target;
    }
    if (heldRef) {
        if (_InterlockedExchangeAdd((volatile long*)&heldRef->refCount, -1) == 1)
            ((PolymorphicObject*)heldRef)->DeletingDtor(1);
    }
    return 0;
}

// sub_1406a4c70  name: Actor::StartHover  // src: FO4_PDB (order: between 1406a4a10 and 1406a4e10; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 375, here 397)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406a4c70: builds an action-data record for actor a1, dispatches on its type, then releases its locals.
void Actor::StartHover() {
    SKD_FN(1406a4c70);
    Struct_1406a4c70_defaultObjMgr* defaultObjMgr = (Struct_1406a4c70_defaultObjMgr*)BGSDefaultObjectManager_func();  // src: GUESS (medium) BGSDefaultObjectManager (callee name)
    long long defaultRecord;
    if (defaultObjMgr->hasDefaultRecord)
        defaultRecord = defaultObjMgr->defaultRecord;
    else
        defaultRecord = 0;
    // ONE 0x60 request object (retail: base requestBase with ctor sub_1401f3a20, outputName = +0x28 (sub_14023fea0 inits to
    // +0x54), str = +0x30, requestFlags = +0x58; sub_14078db80 / sub_1406dfbc0 use it to +0x5c)
    struct {
        void* base[5];
        char s28[8];
        char s30[0x28];
        int f58;
        int pad;
    } req;
    static_assert(sizeof(req) == 0x60, "retail size");
    void*(&requestBase)[5] = req.base;
    char(&outputName)[8] = req.s28;
    char(&str)[0x28] = req.s30;
    int& requestFlags = req.f58;
    // splitlocal_fix: retail stack record rsp+0x38..0x44 {tweenKey +0x0, tweenAngle +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x8 + 0x10];
    using slf_v12_t0 = unsigned long long;
    slf_v12_t0& tweenKey = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x8 + 0x0);
    static_assert(sizeof(slf_v12_t0) <= 0x8, "splitlocal_fix: tweenKey overruns its retail slot");
    using slf_v12_t1 = float;
    slf_v12_t1& tweenAngle = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x8 + 0x8);
    static_assert(sizeof(slf_v12_t1) <= 0x4, "splitlocal_fix: tweenAngle overruns its retail slot");
    requestFlags = 0;
    Struct_1406a4c70_v18* currentRequest = 0;
    ((void (*)(void* buf, int zero, Actor* self, long long defaultRecord, long long pad))ActionInput_ctor)(&req, 0, this, defaultRecord, 0);
    ((Obj * (*)(Obj * self)) ActionOutput_ctor)((Obj*)outputName);
    requestBase[0] = TESActionData_vftable;
    ActorMover* r = this->GetCurrentActorMover();
    ((bool (*)(ActorMover* self, void** out))ActorMover_GetCurrentRequest)(r, (void**)&currentRequest);
    if (currentRequest) {
        Struct_1406a4c70_o* o = (Struct_1406a4c70_o*)currentRequest;
        int formTypeId = (*(int (**)(void*))(o->vtbl)->unk08)(o);  // src: GUESS (low) type id compared against sub_1404f63c0
        if ((unsigned)formTypeId == PathingRequestFlyHover_GetClassType()) {
            Struct_1406a4c70_v8* flyRequest = (Struct_1406a4c70_v8*)currentRequest;  // src: GUESS (low) object whose +0x108 holds a list pointer
            Struct_1406a4c70_v7* flyGoal = (Struct_1406a4c70_v7*)currentRequest;
            Struct_1406a4c70_subList* subList = flyRequest->subList;  // src: GUESS (low) sub-list pointer
            float f = 0.0f;
            if (subList) {
                ((char** (*)(char** self, char** other))BSFixedString_assign_b11e0)((char**)outputName, (char**)&subList->animEventName);
                flyGoal = (Struct_1406a4c70_v7*)currentRequest;
            }
            f = BSPathingGoal_GetZAngle(&flyGoal->position, &flyGoal->direction);
            tweenKey = 0;
            tweenAngle = f;
            ((void (*)(TESObjectREFR* self, void* pos, float* rot))Actor_SetupGraphTweener)(this, &flyRequest->tweenPosition, (float*)&tweenKey);
        }
    }
    if (!(unsigned char)((unsigned long long (*)(unsigned long long param_1, long long* param_2, unsigned long long param_3, unsigned long long param_4))ActorMediator_DoAction)(ActorMediator_pInstance, (long long*)&req, 0, 0))
        this->SetFlyState(3, 0, 0);
    if (currentRequest && _InterlockedExchangeAdd((volatile long*)&currentRequest->refCount, -1) == 1)
        ((PolymorphicObject*)currentRequest)->DeletingDtor(1);
    requestBase[0] = BGSActionData_vftable;
    BSFixedString_Release(str);
    BSFixedString_Release(outputName);
    ActionInput_dtor_f3900(&req);
}

// sub_1406a4f80  name: Actor::IsHovering  // src: LE_MAP (?IsHovering@Actor@@QBE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 3.7)
// sub_1406a4f80: flag check on a1+0xC8, then vtbl probes on a1+0x150 (slot 0x18 with DAT_14324f0b0, slot 0x30); returns true if the second returns false.
bool Actor::IsHovering() {
    SKD_FN(1406a4f80);
    if ((this->actorState1.lifeState & 0x1C0000) == 0xC0000) {
        MovementControllerNPC* controller = this->movementController;  // src: GUESS (medium)
        if (controller) {
            IMovementMotionDrivenControl* unkObj = (IMovementMotionDrivenControl*)((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->GetInterface_3)(controller, IMovementMotionDrivenControl_TypeString);  // src: GUESS (low)
            if (unkObj) {
                if (!unkObj->GetMotionDriven())
                    return true;
            }
        }
    }
    return false;
}

// sub_1406a4fe0  name: Actor::SetFlying  // src: FO4_PDB (?SetFlying@Actor@@QEAAX_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.8, 3.4 above the next one)
// sub_1406a4fe0: store (a2<<2) into two fields of this->f0xF8 result, then tail-call vfunc+0x88 of this->f0x150
long long Actor::SetFlying(bool flag /* src: GUESS (low) */) {
    SKD_FN(1406a4fe0);
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (process) {
        bhkCharacterController* data = AIProcess_GetCharController(process);  // src: GUESS (low)
        if (data) {
            int scaled = (unsigned)flag << 2;  // src: GUESS (medium)
            data->wantState = scaled;
            data->context.unk20 = scaled;
        }
    }
    MovementControllerNPC* controller = this->movementController;  // src: GUESS (low)
    return ((long long (*)(void*, bool))(*(MovementControllerNPC_vtbl**)(controller))->SetFlying)(controller, flag);
}

// sub_1406a5040  name: Actor::GetFlightLandingRequestType  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::GetFlightLandingRequestType: gives the landing type of the actor's request if it is a PathingRequestFlyLand, else 0; the conditions for hasty (1) and crash landing (2) compare it)
int Actor::GetFlightLandingRequestType() {
    SKD_FN(1406a5040);
    int result = 0;  // src: GUESS (medium)
    Struct_1406a5040_refObj* refObj = nullptr;  // src: GUESS (medium)
    // resolve the object and its ref through the callees
    ActorMover* resolved = this->GetCurrentActorMover();  // src: GUESS (medium)
    ((bool (*)(ActorMover* self, void** out))ActorMover_GetCurrentRequest)(resolved, (void**)&refObj);
    Struct_1406a5040_held* held = (Struct_1406a5040_held*)refObj;  // src: GUESS (medium)
    if (held) {
        int vfuncResult = ((BSPathingRequest*)held)->GetType();  // src: GUESS (medium)
        int expected = PathingRequestFlyLand_GetClassType();  // src: GUESS (medium)
        held = (Struct_1406a5040_held*)refObj;
        // only read the field when the vfunc result matches the expected value
        if (vfuncResult == expected) {
            if (refObj)
                result = refObj->landingType;
        }
    }
    // release the held reference if we were the last owner
    if (held && _InterlockedExchangeAdd(&held->refCount, -1) == 1)
        ((PolymorphicObject*)held)->DeletingDtor(1);
    return result;
}

// sub_1406a54e0  name: Actor::TurnOffHeadtracking  // src: LE_MAP (?TurnOffHeadtracking@Actor@@QAEXXZ, matched by call graph: the one unmatched callee of a matched caller)
void Actor::TurnOffHeadtracking() {
    SKD_FN(1406a54e0);
    this->actorState2.weaponState &= 0xfffffff7u;
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process) {
        sub_1406fe770((char*)process);
        TESRace* race = this->race;  // src: GUESS (medium)
        if (race->data.flags & 0x8000) {
            sub_140723580((char*)this->currentProcess);
            return;
        }
    }
}

// sub_1406a5540  name: Actor::GetCurrentActorMover  // src: FO4_PDB (Actor::GetCurrentActorMover, grow rv6 G1)
// sub_1406a5540 -- resolve through a ref-counted link: if sub_1406d32c0(self_, &ref) succeeds recurse on the
// target, else return self->[0x148]; ref released (lock-free count at +0x28, dispose via vfn[1] of +0x20 subobject).
ActorMover* Actor::GetCurrentActorMover() {
    SKD_FN(1406a5540);
    RefGuard r;  // src: GUESS (medium) (holds the link acquired by GetMount)
    ActorMover* res;  // src: GUESS (medium) (mount root result)
    if (this->GetMount(&r.p))
        res = ((Actor*)r.p)->GetCurrentActorMover();
    else
        res = this->actorMover;
    return res;
}

// sub_1406a56b0  name: Actor::SetPathfindingGoal  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::SetPathfindingGoal: the overload with a BSTSmartPointer<BSPathingRequest>, behind GetCurrentActorMover in the exe as in the .obj; adds the avoid nodes and hands the request to the actor mover)
// sub_1406a56b0 -- (module-TLS alloc tag = 0x4e for the duration) refresh the ref-counted object cached at
// (*param_2)->[0x98]: if both *param_2 and self->[0xf8] exist, ask sub_1406f41d0(self->[0xf8], self, &tmp)
// for a replacement (tmp preloaded with the current object), hold a ref on it, swap it into [0x98]
// (add-ref new / release old), and release our hold; each last-release runs sub_14046cf60 + sized delete(0x20).
// Then sub_14078fca0(sub_1406a5540(self), param_2).
bool Actor::SetPathfindingGoal(void* holder__p) {
    SKD_FN(1406a56b0);
    Struct_1406a56b0_holder* holder /* src: GUESS (low) */ = (Struct_1406a56b0_holder*)holder__p;
    TagScope_1406a56b0 scope(0x4e);
    if (holder->pathingRequest != nullptr && this->currentProcess != 0) {
        RC* replacement = (RC*)((Struct_1406a56b0_unk00*)holder->pathingRequest)->avoidNodes;  // src: GUESS (medium) (preloaded current object)
        AIProcess_AddAvoidNodesForActor(this->currentProcess, this, &replacement);
        RC* newRef = replacement;  // src: GUESS (medium) (replacement after lookup)
        if (newRef) _InterlockedIncrement(&newRef->rc);
        Struct_1406a56b0_owner* owner = holder->pathingRequest;  // src: GUESS (medium) (object whose [0x98] slot is refreshed)
        RC* oldRef = (RC*)owner->ref;  // src: GUESS (medium) (previously cached object)
        if (oldRef != newRef) {
            if (newRef) _InterlockedIncrement(&newRef->rc);
            owner->ref = newRef;
            if (oldRef) ReleaseObj(oldRef);
        }
        if (newRef) ReleaseObj(newRef);
    }
    ActorMover* ctx = this->GetCurrentActorMover();  // src: GUESS (low) (context returned by helper)
    return ActorMover_SetGoal_8fca0(ctx, holder);
}

// sub_1406a5b00  name: Actor::SetPathfindingFlee  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::SetPathfindingFlee: hands a request to flee to the actor mover; ProcessObserveCombat and ProcessFlee make the request for it)
// sub_1406a5b00 -- sub_140792450(sub_1406a5540(rcx), rdx) tail call; rdx kept live across the first call.
unsigned char Actor::SetPathfindingFlee(void* rhs__p) {
    SKD_FN(1406a5b00);
    Struct_1406a5b00_rhs* rhs /* src: GUESS (low) (second arg passed through unchanged) */ = (Struct_1406a5b00_rhs*)rhs__p;
    (void)this;
    return sub_140792450(this->GetCurrentActorMover(), rhs);  // tail call: retail returns the callee's al
}

// sub_1406a5b30  name: Actor::CheckMountRootRefs  // src: GUESS (confidence: low) (resolves mount root via GetMountRoot, then forwards a RefObj list to a helper on it)
// sub_1406a5b30: returns sub_140792510(sub_1406a5540(a1), a2)
unsigned char Actor::CheckMountRootRefs(void* refList__p) {
    SKD_FN(1406a5b30);
    RefObj** refList /* src: GUESS (low) */ = (RefObj**)refList__p;
    ActorMover* innerObj = this->GetCurrentActorMover();  // Actor::GetMountRoot (src: GUESS (low))
    return sub_140792510((char*)innerObj, refList);  // src: GUESS (low)
}

// sub_1406a5b60  name: Actor::PropagateToMount  // src: GUESS (confidence: low) (fetches mount root via GetMountRoot, forwards data to a callee on it)
void Actor::PropagateToMount(void** data /* src: GUESS (low) */) {
    SKD_FN(1406a5b60);
    ActorMover* target = this->GetCurrentActorMover();  // src: GUESS (low)
    sub_1407924b0(target, data);
}

// sub_1406a5b90  name: Actor::UpdateMountRoot  // src: GUESS (confidence: low) (fetches mount root via GetMountRoot, then passes it and a2 to one callee)
// Forwarder: sub_1406a5540(self) then tail-jumps sub_140792570(result, a2).
void Actor::UpdateMountRoot(void** extra /* src: GUESS (low) */) {
    SKD_FN(1406a5b90);
    ActorMover* inner = this->GetCurrentActorMover();  // src: GUESS (low)
    sub_140792570(inner, (long long)extra);
}

// sub_1406a5bc0  name: Actor::GetCurrentPathingRequest  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::GetCurrentPathingRequest: calls ActorMover::GetCurrentRequest on the current actor mover; callers store the result as their pathing request)
// sub_1406a5bc0: resolve a handle via sub_1406a5540, then forward (r, b) to sub_140792040 (tail call).
void Actor::GetCurrentPathingRequest(void* b__p) {
    SKD_FN(1406a5bc0);
    Struct_1406a5bc0_b* b /* src: GUESS (low) */ = (Struct_1406a5bc0_b*)b__p;
    ActorMover* resolved = this->GetCurrentActorMover();  // src: GUESS (medium) handle resolved by sub_1406a5540
    ActorMover_GetCurrentRequest(resolved, b);
}

// sub_1406a5cc0  name: Actor::RequestRotate  // src: FO4_PDB (order: between 1406a58b0 and 1406a6050; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 146, here 147)
// sub_1406a5cc0 -- bool: !sub_1406878c0(self) || (flags(+0xc8)&0x1c0000 not in {0,0xc0000}) || (self->+0xf8 live && *sub_1406ff4b0(f, &tmp)) -> true;
// else tail-call sub_140790c30(sub_1406a5540(self), a, b).
char Actor::RequestRotate(float rangeMin /* src: GUESS (low) */, float rangeMax /* src: GUESS (low) */) {
    SKD_FN(1406a5cc0);
    if (Actor_CanMove(this) == 0) return 1;
    // Only flag-bit patterns 0 and 0xC0000 fall through to the lookup below.
    unsigned flagBits = this->actorState1.lifeState & 0x1C0000;  // src: GUESS (medium)
    if (flagBits != 0 && flagBits != 0xC0000) return 1;
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process != nullptr && process->processLevel == 0) {
        char outBuf[8];  // src: GUESS (low)
        if (*process->GetLookAtTargetHandle((int*)outBuf) != 0) return 1;
    }
    return this->GetCurrentActorMover()->RequestRotateActor(rangeMin, rangeMax);
}

// sub_1406a5e20  name: Actor::RequestRotate  // src: FO4_PDB (order: between 1406a5d60 and 1406a6050; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 148, here 149)
// sub_1406a5e20: gated dispatch on self flags/+0xF8 state, then tail-calls sub_140791210 with the float args and ctx.
char Actor::RequestRotate(float fx /* src: GUESS (medium) */, float fy /* src: GUESS (medium) */, void* ctx__p) {
    SKD_FN(1406a5e20);
    Opaque_1406a5e20_ctx* ctx /* src: GUESS (medium) */ = (Opaque_1406a5e20_ctx*)ctx__p;
    char procBuf[16];  // src: GUESS (low) scratch buffer passed to sub_1406ff4b0
    if (!((bool (*)(Actor* self))Actor_CanMove)(this))
        return 1;
    // Flags at +0xC8 (actorState1) gate the dispatch; only the 0x1C0000 bits matter.
    unsigned stateBits = this->actorState1.lifeState & 0x1c0000;  // src: GUESS (medium)
    if (stateBits && stateBits != 0xc0000)
        return 1;
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process && !((char*)process)[0x137]) {
        unsigned* outFlag = (unsigned*)process->GetLookAtTargetHandle((int*)procBuf);  // src: GUESS (low)
        if (*outFlag)
            return 1;
    }
    ActorMover* dispatchObj = this->GetCurrentActorMover();  // src: GUESS (low)
    return sub_140791210(dispatchObj, fx, fy, ctx);
}

// sub_1406a5ec0  name: Actor::RotateActor  // src: FO4_PDB (order: between 1406a5e20 and 1406a6050; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 184, here 176)
// sub_1406a5ec0: TLS-tagged predicate-then-dispatch (tag 0x4E at module TLS +0x768), returns char.
char Actor::RotateActor(float heading /* src: GUESS (low) */, float turnSpeed /* src: GUESS (low) */) {
    SKD_FN(1406a5ec0);
    TagScope_1406a5ec0 tagScope;  // src: GUESS (medium) RAII guard restoring the TLS tag
    char dispatchResult;  // src: GUESS (medium)
    if (((bool (*)(Actor* self))Actor_CanMove)(this)) {
        // Only masked state bits 0x1C0000 decide whether to dispatch.
        unsigned stateMask = this->actorState1.lifeState & 0x1C0000;  // src: GUESS (medium)
        if (stateMask == 0 || stateMask == 0xC0000) {
            ActorMover* target = this->GetCurrentActorMover();  // src: GUESS (low)
            dispatchResult = target->RequestRotateActor(heading, turnSpeed);  // src: GUESS (low)
            return dispatchResult;  // src: GUESS (low)
        }
    }
    dispatchResult = 1;
    return dispatchResult;  // src: GUESS (low)
}

// sub_1406a5f80  name: Actor::CalcRestrictions  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::CalcRestrictions: for an actor in the high process whose controller moves too fast: gives the flags of what it may not do; HitMe and ObjectHit pass them on)
// sub_1406a5f80 -- computes a small flag mask (8 / 4 / 3 bits) from a float threshold test and a
// player-ish object's float field at +0x29c versus a scaled constant; gated on this+0xf8 being a live
// (non-dead: byte +0x137 == 0) object and arg >= minimum.
unsigned Actor::CalcRestrictions(float v /* src: GUESS (low) */) {
    SKD_FN(1406a5f80);
    // currentProcess at +0xF8 is the gate object; dead flag lives at +0x137 of it
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (process == 0 || process->processLevel != 0 || v < fHitEffectThresholdMod_Combat)
        return 0;
    bhkCharacterController* obj = AIProcess_GetCharController(process);  // src: GUESS (low)
    bool speedOk = false;  // src: GUESS (low)
    if (obj != 0) {
        if (CELL_WIDTH_FLOAT * kFloat_0p33 < obj->lodDistance)
            speedOk = true;
    }
    unsigned flags = 0;  // src: GUESS (medium)
    if (fHitEffectThresholdSevere_Combat <= v) flags = 8;
    // slot 0x99 (offset 0x4C8) is Actor::IsDead(notEssential)
    char c = this->IsDead(false);  // src: GUESS (low)
    if (c != 0 && speedOk) flags |= 4;
    if (flags != 0 && speedOk) flags |= 3;
    return flags;  // src: GUESS (low)
}

// sub_1406a61f0  name: Actor::ClearPath  // src: FO4_PDB (order: between 1406a6050 and 1406a6980; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 72, here 87)
// sub_1406a61f0 -- run a helper under alloc-tag scope 0x4e.
void Actor::ClearPath() {
    SKD_FN(1406a61f0);
    TagScope_1406a61f0 t(0x4e);  // RAII: previous alloc tag restored on return
    ActorMover_ClearPath(this->GetCurrentActorMover());
}

// sub_1406a6920  name: Actor::IsPathValid  // src: FO4_PDB (Actor::IsPathValid, confidence: high; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 1.0; callees same 2, other 0)
// sub_1406a6920 -- forwards its (unmodified) rcx through sub_1406a5540 then tail-calls sub_140791db0 with the result.
bool Actor::IsMounted() {
    SKD_FN(1406a6920);
    return ActorMover_IsPathValid(this->GetCurrentActorMover());
}

// sub_1406a6940  name: Actor::IsPathingComplete  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::IsPathingComplete: in the exe before IsPathing and DidPathingFail as in the .obj; asks the actor mover, true without one; procedures wait until it is true)
bool Actor::IsPathingComplete() {
    SKD_FN(1406a6940);
    return ActorMover_IsPathingComplete(this->GetCurrentActorMover());
}

// sub_1406a6960  name: Actor::IsWaitingOnPath  // src: FO4_PDB (Actor::IsWaitingOnPath, confidence: high; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 1.0; callees same 2, other 0)
// sub_1406a6960: tail-calls sub_140791b50 with the result of sub_1406a5540.
unsigned char Actor::IsMountRootPackageActive() {
    SKD_FN(1406a6960);
    return ActorMover_IsWaitingOnPath(this->GetCurrentActorMover());  // tail call: retail returns the callee's al
}

// sub_1406a69a0  name: Actor::IsStopping  // src: FO4_PDB (Actor::IsStopping, obj order: same position between paired neighbours, sim 1.00)
// sub_1406a69a0: forwards self through sub_1406a5540 and tail-calls sub_140791cb0 on the result
bool Actor::IsStopping() {
    SKD_FN(1406a69a0);
    return ActorMover_IsStopping(this->GetCurrentActorMover());
}

// sub_1406a6a00  name: Actor::HasActivePath  // src: FO4_PDB (Actor::HasActivePath, exact hash of the masked bytes, unique on both sides)
// sub_1406a6a00: returns sub_140791db0(obj) && !sub_140791cb0(obj), where obj = sub_1406a5540(a1)
bool Actor::HasActivePath() {
    SKD_FN(1406a6a00);
    ActorMover* obj = this->GetCurrentActorMover();  // src: GUESS (high) (name given in the first-line comment)
    if (((char (*)(ActorMover* self))ActorMover_IsPathValid)(obj)) {
        if (!((char (*)(ActorMover* self))ActorMover_IsStopping)(obj))
            return true;
    }
    return false;
}

// sub_1406a6a40  name: Actor::IsOnWaterTriangle  // src: LE_MAP (?IsOnWaterTriangle@Actor@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406a6a40: if getter() > self->f5c, query a located-filter and return bit 9 of the matched entry's flags.
unsigned int Actor::IsOnWaterTriangle() {
    SKD_FN(1406a6a40);
    TESObjectREFR* self /* src: GUESS (high) */ = this;
    bool matched = false;  // src: GUESS (medium) set only when the filter finds an entry
    if (self->GetRelevantWaterHeight() > self->data.location.z) {
        Loc locResult;  // src: GUESS (low) out-buffer filled by the lookup
        Pathing_MakePathingLocation_d71a0((Self*)Pathing_pInstance, (T*)&locResult, (char*)self);  // Pathing::GetNavMeshZForLocation
        Out query;  // src: GUESS (low) lookup output: entry pointer and index
        query.v8 = 0;
        query.v9 = 0;
        float queryValue = self->GetRelevantWaterHeight();  // src: GUESS (low) value passed to the filter
        Filter filter;  // src: GUESS (low) located-filter object
        FindTriangleForLocationWaterFilter_ctor((char*)&filter, queryValue);
        if (BSPathingLocation_ResolveNavMeshInfo_b70d0(&locResult, &filter) && BSPathingLocation_GetFastNavMeshTriLocation((unsigned*)&locResult, &query.v6)) {  // BSPathingLocation::ResolveTarget, TryAcquireNavmeshRef
            Struct_1406a6a40_entry* entry = (Struct_1406a6a40_entry*)query.v6;  // src: GUESS (medium) matched entry
            char* entries = (char*)entry->entries;  // src: GUESS (low) flags table of the entry
            matched = ((*(unsigned*)&((Struct_1406a6a40_entries_el*)entries)[(size_t)query.v7].flags) >> 9) & 1;
        }
        filter.vt = FindTriangleForLocationFilter_vftable;
    }
    return (unsigned int)(bool)(matched);
}

// sub_1406a6b20  name: Actor::SetLookAtTarget  // src: LE_MAP (?SetLookAtTarget@Actor@@QAEXABVNiPoint3@@MMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406a6b20 -- tail-forward: sub_140790830(sub_1406a5540(self), p, a, b, e) (e is a pass-through float stack arg).
void Actor::SetLookAtTarget(void* p__p, float a, float b, float e) {
    SKD_FN(1406a6b20);
    Opaque_1406a6b20_p* p = (Opaque_1406a6b20_p*)p__p;
    ActorMover_SetLookAtTarget(this->GetCurrentActorMover(), p, a, b, e);
}

// sub_1406a6c90  name: Actor::ClearLookAtTarget  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::ClearLookAtTarget: the only call of the native function ClearLookAt; hands it to the actor mover; the clean-up of the aiming procedures calls it too)
// sub_1406a6c90: tail-calls sub_140790b40 with the result of sub_1406a5540.
void Actor::ClearLookAtTarget() {
    SKD_FN(1406a6c90);
    ActorMover_ClearLookAtTarget(this->GetCurrentActorMover());
}

// sub_1406a6dd0  name: Actor::GetCurrentMovementType  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::GetCurrentMovementType: gives the movement type by the actor state: 0 walk, 1 run, 2 swim, 3 fly, 4 sneak, 5 sprint; the maximum speeds are looked up with it)
int Actor::GetCurrentMovementType() {
    SKD_FN(1406a6dd0);
    Opaque_1406a6dd0_actorState* actorState = (Opaque_1406a6dd0_actorState*)&static_cast<ActorState&>(*this);  // ActorState sub-object, passed to the callee (src: GUESS (low))
    unsigned int result = 0;  // src: GUESS (low)
    unsigned int stateFlags = *(uint32_t*)&this->actorState1 & 0x1C0000u;  // masked state bits (src: GUESS (low))
    if (stateFlags != 0 && stateFlags != 0x140000u)
        return 3;
    if (ActorState_DoGetMoveModeBits((char*)actorState, (char*)(unsigned long long)0x400))  // src: GUESS (low)
        return 2;
    if (ActorState_DoGetMoveModeBits((char*)actorState, (char*)(unsigned long long)0x200))  // src: GUESS (low)
        return 4;
    if (ActorState_DoGetMoveModeBits((char*)actorState, (char*)(unsigned long long)0x80))  // src: GUESS (low)
        return 1;
    bool found = ActorState_DoGetMoveModeBits((char*)actorState, (char*)(unsigned long long)0x100);  // src: GUESS (low)
    return found ? 5 : (int)result;
}

// sub_1406a6ea0  name: Actor::ComputeDistanceFromPathAndGoal  // src: FO4_PDB (order: between 1406a6a00 and 1406a92a0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 104, here 119)
// sub_1406a6ea0: call sub_1406a5540 and sub_140792160 under TLS alloc tag 0x4E
__int64 Actor::ComputeDistanceFromPathAndGoal(Struct_1411b6f20* data /* src: GUESS (low) */, void* context__p) {
    SKD_FN(1406a6ea0);
    Opaque_1406a6ea0_context* context /* src: GUESS (low) */ = (Opaque_1406a6ea0_context*)context__p;
    TagScope_1406a6ea0 tag(0x4E);
    // GetMountRoot returns the actor that owns the mount root; casts are pointer-only
    Actor* target = (Actor*)this->GetCurrentActorMover();  // src: GUESS (low)
    return ActorMover_ComputeDistanceFromPathAndGoal((char*)target, data, context);
}

// sub_1406a6f20  name: Actor::ComputeDistanceFromPathAndGoal  // src: FO4_PDB (order: between 1406a6ea0 and 1406a7050; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 177, here 191)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406a6f20: build temp via sub_1404d75a0 and pass to sub_140792160 under TLS tag 0x4E
uint8_t Actor::ComputeDistanceFromPathAndGoal(void* arg2 /* src: GUESS (low) */, void* arg3__p, void* arg4__p, void* arg5__p) {
    SKD_FN(1406a6f20);
    Opaque_1406a6f20_arg3* arg3 /* src: GUESS (low) */ = (Opaque_1406a6f20_arg3*)arg3__p;
    Opaque_1406a6f20_arg4* arg4 /* src: GUESS (low) */ = (Opaque_1406a6f20_arg4*)arg4__p;
    Opaque_1406a6ea0_context* pathContext /* src: GUESS (low) */ = (Opaque_1406a6ea0_context*)arg5__p;
    TagScope_1406a6f20 outerTag(0x4E);
    TempObj tmp(arg2, (void*)arg3, (void*)arg4);
    uint8_t result;  // src: GUESS (medium)
    {
        // Mount root is resolved under the same tag before the pathing call.
        TagScope_1406a6f20 innerTag(0x4E);
        ActorMover* target = this->GetCurrentActorMover();  // src: GUESS (medium)
        result = ((__int64 (*)(char* a1, void* a2, void* a3))ActorMover_ComputeDistanceFromPathAndGoal)((char*)target, tmp.buf, pathContext);
    }
    return result;
}

// sub_1406a6ff0  name: Actor::GetCurrentPathfindingGoal  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::GetCurrentPathfindingGoal: asks the actor mover for the goal of the present path, false without one; callers take the distance to it)
// sub_1406a6ff0: resolve the owner of param_1 via sub_1406a5540, then forward
// (owner, param_2) to sub_140791e60 (tail call).
unsigned char Actor::GetCurrentPathfindingGoal(void* arg__p) {
    SKD_FN(1406a6ff0);
    Opaque_1406a6ff0_arg* arg /* src: GUESS (low) */ = (Opaque_1406a6ff0_arg*)arg__p;
    ActorMover* owner = this->GetCurrentActorMover();  // src: GUESS (medium)  // Actor::GetMountRoot
    return ActorMover_GetCurrentGoal_91e60(owner, arg);  // ActorMover::GetCurrentGoal; tail call, retail returns its al
}

// sub_1406a7020  name: Actor::GetCurrentPathfindingGoal  // src: FO4_PDB (?GetCurrentPathfindingGoal@Actor@@QEAA_NAEAVBSPathingLocation@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 5.0)
// sub_1406a7020: forwards a1 through sub_1406a5540, then tail-calls sub_140791f50(result, a2).
bool Actor::GetCurrentPathfindingGoal(long long data /* src: GUESS (low) */) {
    SKD_FN(1406a7020);
    // sub_1406a5540 is Actor::GetMountRoot; its result is passed on as the first argument.
    ActorMover* mountRoot = this->GetCurrentActorMover();  // src: GUESS (medium)
    // sub_140791f50 is ActorMover::GetCurrentGoal.
    return ActorMover_GetCurrentGoal_91f50(mountRoot, data);
}

// sub_1406a7050  name: Actor::GetNextNodeLocation  // src: FO4_PDB (order: between 1406a6a00 and 1406a92a0; same size, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 61, here 61)
// sub_1406a7050: calls sub_1406a5540(self), stores three float constants to out[0..2], returns out.
float* Actor::GetNextNodeLocation(float* out /* src: GUESS (medium) */) {
    SKD_FN(1406a7050);
    // callee takes char*; the pointer cast does not change the value
    this->GetCurrentActorMover();
    float firstConst = NiPoint3_INFINITY_POINT3;  // src: GUESS (low)
    float secondConst = g_ConstructElem34Range_float;  // src: GUESS (low)
    out[0] = firstConst;
    out[2] = g_ConstructElem34Range_float_2;
    out[1] = secondConst;
    return out;
}

// sub_1406a70a0  name: Actor::ClearMountRoot  // src: GUESS (confidence: low) (calls GetMountRoot on self, discards result, returns 0; name is a guess from the callee)
long long Actor::ClearMountRoot() {
    SKD_FN(1406a70a0);
    this->GetCurrentActorMover();
    return 0;
}

// sub_1406a70c0  name: Actor::ProcessMountRoot  // src: GUESS (confidence: low) (calls GetMountRoot, discards result, returns constant false; likely a stub or virtual slot)
char Actor::ProcessMountRoot_1406a70c0() {
    SKD_FN(1406a70c0);
    this->GetCurrentActorMover();
    return 0;
}

// sub_1406a70e0  name: Actor::ResetMountState  // src: GUESS (confidence: low) (calls Actor::GetMountRoot, discards the result, always returns 0; only the shape is known)
// sub_1406a70e0: calls sub_1406a5540(self) and returns 0.
long long Actor::ResetMountState() {
    SKD_FN(1406a70e0);
    this->GetCurrentActorMover();
    return 0;
}

// sub_1406a7530  name: Actor::IsRagdollDriven  // src: GUESS (confidence: low) (checks currentProcess, calls IsInRagdollState, then tests state flag bit 4 and a type mask)
// sub_1406a7530: returns true if object has +0xF8 set and (callee true || flags bit4 || type mask == 0xC000000)
bool Actor::IsRagdollDriven() {
    SKD_FN(1406a7530);
    if (this->currentProcess == 0)
        return false;
    // sub_140687c20 is Actor::ShouldBeRagdolled
    if (this->ShouldBeRagdolled())
        return true;
    // actorState2 bit 4
    if (((this->actorState2.weaponState) >> 4) & 1)
        return true;
    // actorState1 bits 25-27 must be exactly 0b110
    return (this->actorState1.lifeState & 0xE000000) == 0xC000000;
}

// sub_1406a7660  name: Actor::ApplyScaleToNamedNodes  // src: GUESS (confidence: low) (fetches 3D node and extra-data key list, walks entries, finds child by name, applies GetScale value)
// sub_1406a7660: vtable-driven lookup over a key list; invokes sub_14109cec0 per matching entry, returns 1 on full walk.
char Actor::ApplyScaleToNamedNodes(NiObjectNET* container /* src: GUESS (low) */) {
    SKD_FN(1406a7660);
    TESObjectREFR* self /* src: GUESS (high) */ = this;
    NiAVObject* node = self->Get3D2();  // src: GUESS (medium) (Get3D2 return type)
    Struct_1406a7660_keyList* keyList;  // src: GUESS (medium) (array holder with count at +0x28)
    {
        KeyTmp t;  // src: GUESS (medium) (scoped temp that releases the key string on exit)
        char** keyHandle = BSFixedString_ctor_b0f90(&t.slot, str_RDT);  // src: GUESS (low)
        keyList = (Struct_1406a7660_keyList*)container->GetExtraData((int64_t*)keyHandle);
    }
    float scale = self->GetScale();  // src: GUESS (medium) (GetScale)
    if (!node || !keyList)
        return 0;
    for (unsigned i = 0; i < keyList->count; i++) {  // src: GUESS (medium) (loop index over key list)
        Struct_1406a7660_entry* entry = (Struct_1406a7660_entry*)((char**)keyList->elements)[(size_t)i];  // src: GUESS (low)
        NiAVObject* hit = node->GetObjectByName(&entry->nodeName);  // src: GUESS (low)
        if (hit)
            bhkRagdollInstance_ScaleRagdoll(entry, hit, scale);
    }
    return 1;
}

// sub_1406a7910  name: Actor::CalculateCachedRadius  // src: FO4_PDB (?CalculateCachedRadius@Actor@@QEBAMXZ, matched within its source file (tools: small pool), confidence: medium: score 17.8, gap 5.9)
// sub_1406a7910 -- compute a radius from the object's two corner vectors (virtuals +0x3a0 / +0x398): the larger extent
// times sub_1402e6f30((TESObjectREFR*)self) * 0.5, floored at 16.0; written into the handle's (+0xf8) record (+0x50) and flagged dirty.
float Actor::CalculateCachedRadius() {
    SKD_FN(1406a7910);
    float boundsMax[4];  // src: GUESS (high) (filled by the GetBoundMax virtual)
    float boundsMin[4];  // src: GUESS (high) (filled by the GetBoundMin virtual)
    this->GetBoundMax(boundsMax);
    this->GetBoundMin(boundsMin);
    float extentX = boundsMax[0] - boundsMin[0];  // src: GUESS (medium) (X extent of the box)
    float extentY = boundsMax[1] - boundsMin[1];  // src: GUESS (medium) (Y extent of the box)
    float maxExtent = extentY;  // src: GUESS (medium) (larger of the two extents)
    if (extentY <= extentX) maxExtent = extentX;
    if (maxExtent <= 0.0f) return kFloat_16;
    float radius = this->GetScale() * maxExtent * kFloat_0p5_copy3;  // src: GUESS (medium) (scaled radius)
    if (!(radius > kFloat_16)) radius = kFloat_16;
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (process != nullptr && process->cachedValues != nullptr) {
        *(float*)process->cachedValues = radius;
        process->cachedValues->flags |= 1;
    }
    return radius;  // src: GUESS (low)
}

// sub_1406844b0  name: Actor::SetPlayerResistingArrest  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::SetPlayerResistingArrest: with true makes the player resist arrest by a faction, with false ends it; the native function of that name calls it)
void Actor::SetPlayerResistingArrest(char on /* src: GUESS (medium) */, TESFaction* obj /* src: GUESS (medium) */) {
    SKD_FN(1406844b0);
    PlayerCharacter* self_1406844b0 = (PlayerCharacter*)this;
    TESObjectREFR* self /* src: GUESS (low) */ = self_1406844b0;
    if (obj != 0) {
        if (on != 0) {
            // init the object, then reset the player's process sub-state before finishing
            TESFaction_SetPCAnEnemy(obj, 1);
            AIProcess_SetEndAlarm(g_pPlayer->currentProcess, 0);
            AIProcess_SetArrested(g_pPlayer->currentProcess, 0);
            obj->ResetResistArrestTimeStamp();
            return;
        }
        TESFaction_RemoveResistArrestTimeStamp(obj);
    }
}

// sub_140687400  name: Actor::GetActorHandle  // src: FO4_PDB (Actor::GetActorHandle, Diaphora partial match (Local affinity, ratio 0.915), agrees with candidate rank 1)
unsigned* Actor::GetActorHandle(unsigned* out) {
    SKD_FN(140687400);
    TESObjectREFR* self = (TESObjectREFR*)this;
    if (self != nullptr && (self->_refCount & 0x3ff) == 0) {
        *out = BSUntypedPointerHandle_16_10_hNull;
        return out;
    }
    ((void (*)(unsigned* out, void* obj))BSPointerHandleManager_GetHandle)(out, self);
    return out;
}

// sub_1406d3660  name: Actor::Dismount  // src: FO4_PDB (order: between 1406d32c0 and 1406d3890; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 224, here 175)
unsigned char Actor::Dismount(unsigned n /* src: GUESS (low) */) {
    SKD_FN(1406d3660);
    PlayerCharacter* self = (PlayerCharacter*)this;
    TagScope tag(0x68);  // src: GUESS (low)
    unsigned char result = 0;  // src: GUESS (medium)
    if (Actor_IsOnHorse(self)) {
        Holder h;  // src: GUESS (medium)
        h.p = 0;
        if (TESObjectREFR_GetInteraction(self, &h.p)) {
            result = RefrInteraction_EndInteraction(&h.p, n);
        }
    }
    return result;
}
