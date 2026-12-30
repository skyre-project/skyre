// CombatBehaviorContextFlee: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorContextFlee.h
#include "types/CombatBehaviorContextFlee.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/CombatThreadContext.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/IMovementSetGoal.h"
#include "types/IMovementQueryPathingState.h"
#include "types/IMovementParameters.h"
#include "polymorphic_object.h"
#include "types/TESObjectCELL.h"
#include "types/MovementControllerAI.h"
#include "types/CombatTargetLocation.h"
#include "types/CombatController.h"
#include "types/Struct_140194c20.h"
#include "types/Struct_1407a9f20.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/CombatPathingRequest.h"
#include "types/CombatPath.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <windows.h>
#include <new>
#include "types/BGSSaveGameBuffer.h"
#include "mem_tag_scope_field64.h"
#include "types/CombatProjectileAimController.h"
#include "skd_ints.h"
#include "types/MovementControllerNPC.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSPathingRequest.h"
#include "global_names.h"  // global names
struct Actor;
namespace {
// Struct_14089edc0_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089edc0_currentThread {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (low) (field of CombatBehaviorThread)
};
}
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle /* src: GUESS (high) */, void* out /* src: GUESS (high) */);  // 1402676c0
extern "C" int Actor_GetCurrentProcessType(Actor* actor /* src: GUESS (high) */);  // 140675520
namespace {
__forceinline void ReleaseRef(char* p /* src: GUESS (high) */) {
    char* body = p + 0x20;  // src: GUESS (medium)
    if (((_InterlockedExchangeAdd((volatile long*)(body + 8), -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)body)->DeleteThis();
}
}
namespace {
// Struct_14089f020_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089f020_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
}
namespace {
static_assert(sizeof(Struct_14089f020_unk158) == 0x28, "Struct_14089f020_unk158 layout");
}
namespace {
// Struct_1408d9950_movementObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d9950_movementObj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_1408d9950_movementObj) == 0xC, "Struct_1408d9950_movementObj layout");
}
namespace {
// Struct_1402a10c0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a10c0_form {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1402a10c0_form) == 0x48, "Struct_1402a10c0_form layout");
}
namespace {
struct Struct_140882fb0_p158;
}
namespace {
// Struct_140882fb0_tlsCtx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140882fb0_tlsCtx {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x30];         // 128  src: SHAPE (embedded object: address only)
    Struct_140882fb0_p158* unk158;      // 158
};
}
namespace {
static_assert(sizeof(Struct_140882fb0_tlsCtx) == 0x160, "Struct_140882fb0_tlsCtx layout");
}
namespace {
// Struct_140882fb0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140882fb0_target {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_140882fb0_target) == 0x10, "Struct_140882fb0_target layout");
}
namespace {
// Struct_140882fb0_pathData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140882fb0_pathData {
    unsigned char _pad_0[0x60];
    float unk60;  // 60
    unsigned char _pad_64[0x4];
    unsigned int unk68;  // 68
};
}
namespace {
static_assert(sizeof(Struct_140882fb0_pathData) == 0x6C, "Struct_140882fb0_pathData layout");
}
namespace {
// Struct_14089f020_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089f020_unk6A0 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
}
namespace {
static_assert(sizeof(Struct_14089f020_unk6A0) == 0x160, "Struct_14089f020_unk6A0 layout");
}
namespace {
// Struct_14089f020_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089f020_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_14089f020_unk20) == 0x10, "Struct_14089f020_unk20 layout");
}
namespace {
// Struct_1408d9000_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d9000_node {
    unsigned char _pad_0[0x20];
    long long unk20;  // 20
};
}
namespace {
static_assert(sizeof(Struct_1408d9000_node) == 0x28, "Struct_1408d9000_node layout");
}
namespace {
// Struct_1408d9950_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d9950_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1408d9950_unk00) == 0x38, "Struct_1408d9950_unk00 layout");
}
namespace {
// Struct_1408d9320_ownerRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d9320_ownerRef {
    char* unk00;                        // 00
    unsigned char unk08[0x90];          // 08  src: SHAPE (embedded object: address only)
    char* unk98;                        // 98
};
}
namespace {
static_assert(sizeof(Struct_1408d9320_ownerRef) == 0xA0, "Struct_1408d9320_ownerRef layout");
}
namespace {
// Struct_1408d9950_handleObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d9950_handleObj {
    unsigned char _pad_0[0x20];
    char* unk20;                        // 20
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1408d9950_handleObj) == 0x30, "Struct_1408d9950_handleObj layout");
}
namespace {
struct Struct_1408d9950_params;
}
namespace {
// Struct_1408d9950_movement: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d9950_movement {
    unsigned char _pad_0[0xF8];
    Struct_1408d9950_params* unkF8;  // F8
};
}
namespace {
static_assert(sizeof(Struct_1408d9950_movement) == 0x100, "Struct_1408d9950_movement layout");
}
namespace {
// Struct_1408d9000_pathData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d9000_pathData {
    void* unk00;  // 00
};
}
namespace {
static_assert(sizeof(Struct_1408d9000_pathData) == 0x8, "Struct_1408d9000_pathData layout");
}
namespace {
struct Struct_140882fb0_p20;
}
// Opaque_14089f020_tls: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14089f020_tls;
namespace {
// Struct_140882fb0_p158: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140882fb0_p158 {
    unsigned char _pad_0[0x20];
    Struct_140882fb0_p20* unk20;  // 20
};
}
namespace {
static_assert(sizeof(Struct_140882fb0_p158) == 0x28, "Struct_140882fb0_p158 layout");
}
namespace {
struct Struct_140882fb0_tbl;
}
namespace {
// Struct_140882fb0_p20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140882fb0_p20 {
    unsigned char _pad_0[0x18];
    Struct_140882fb0_tbl* unk18;  // 18
};
}
namespace {
static_assert(sizeof(Struct_140882fb0_p20) == 0x20, "Struct_140882fb0_p20 layout");
}
namespace {
// Struct_140882fb0_pathSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140882fb0_pathSub {
    unsigned char _pad_0[0x2C];
    unsigned char unk2C;  // 2C
    unsigned char _pad_2D[0x3];
};
}
namespace {
static_assert(sizeof(Struct_140882fb0_pathSub) == 0x30, "Struct_140882fb0_pathSub layout");
}
namespace {
// Struct_14089f020_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089f020_heldRef {
    unsigned char _pad_0[0x20];
    Struct_14089f020_unk20* handleRefObject;      // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
static_assert(sizeof(Struct_14089f020_heldRef) == 0x30, "Struct_14089f020_heldRef layout");
}
namespace {
struct Struct_14089f020_list;
}
namespace {
// Struct_14089f020_listMgr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089f020_listMgr2 {
    Struct_14089f020_list* list;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x20];
    unsigned int handleId;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* listHead;  // D0  src: GUESS (low)
};
}
namespace {
static_assert(sizeof(Struct_14089f020_listMgr2) == 0xD8, "Struct_14089f020_listMgr2 layout");
}
namespace {
// Struct_14089f020_procCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089f020_procCtx {
    unsigned char _pad_0[0x6A0];
    Struct_14089f020_unk6A0* combatThread;  // 6A0  src: GUESS (medium)
};
}
namespace {
static_assert(sizeof(Struct_14089f020_procCtx) == 0x6A8, "Struct_14089f020_procCtx layout");
}
namespace {
// Struct_1408d9320_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d9320_dst {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1408d9320_dst) == 0x28, "Struct_1408d9320_dst layout");
}
namespace {
// Struct_14089f020_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14089f020_list {
    unsigned char _pad_0[0x8];
    void* targets;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int targetCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_14089f020_list) == 0x20, "Struct_14089f020_list layout");
}
namespace {
// Struct_140882fb0_tbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140882fb0_tbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
}
namespace {
static_assert(sizeof(Struct_140882fb0_tbl) == 0x38, "Struct_140882fb0_tbl layout");
}
namespace {
// Struct_1408d8c20_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d8c20_bucket {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
};
}
namespace {
static_assert(sizeof(Struct_1408d8c20_bucket) == 0x28, "Struct_1408d8c20_bucket layout");
}
namespace {
// Struct_1408d8c20_registry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d8c20_registry {
    unsigned char _pad_0[0x1C];
    int unk1C;                          // 1C
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    void* unk28;  // 28
    unsigned char _pad_30[0x8];
    long long unk38;  // 38
};
}
namespace {
static_assert(sizeof(Struct_1408d8c20_registry) == 0x40, "Struct_1408d8c20_registry layout");
}
namespace {
// Struct_1408d9950_params: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d9950_params {
    Struct_1408d9950_unk00* unk00;      // 00
    long unk08;                         // 08
    unsigned char _pad_C[0x4];
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned char _pad_24[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1408d9950_params) == 0x28, "Struct_1408d9950_params layout");
}
extern "C" float CombatUtilities_CalculateDistanceSquared_6a770(char* a1, void* a2);  // 14086a770
extern "C" float Actor_GetBoundRadius(char* obj);  // 140685900
extern "C" unsigned int _tls_index;
extern "C" float DAT_1420a3628;
extern "C" float DAT_1420a3610;
#pragma pack(push, 1)
namespace {
struct QueryArg {
    float x, y, z;
    long long pad;
    int v22;
    float v23;
    float v24;
    int v25;
};
}
#pragma pack(pop)
namespace {
// Struct_1408d9290_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d9290_ref {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4C];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1408d9290_ref) == 0x60, "Struct_1408d9290_ref layout");
}
namespace {
// Struct_1408d96b0_mp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d96b0_mp {
    unsigned char _pad_0[0x10];
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
};
}
namespace {
static_assert(sizeof(Struct_1408d96b0_mp) == 0x24, "Struct_1408d96b0_mp layout");
}
namespace {
// Struct_1408d96b0_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d96b0_state {
    unsigned char _pad_0[0xF8];
    void* unkF8;  // F8
};
}
namespace {
static_assert(sizeof(Struct_1408d96b0_state) == 0x100, "Struct_1408d96b0_state layout");
}
namespace {
// Struct_1408d9ca0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d9ca0_target {
    char* unk00;                        // 00
    unsigned char unk08[0x100];         // 08  src: SHAPE (embedded object: address only)
    float unk108;                       // 108
    unsigned char _pad_10C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1408d9ca0_target) == 0x110, "Struct_1408d9ca0_target layout");
}
namespace {
// Struct_1408dc4d0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dc4d0_owner {
    unsigned char _pad_0[0x148];
    unsigned int unk148;  // 148
    unsigned char _pad_14C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1408dc4d0_owner) == 0x150, "Struct_1408dc4d0_owner layout");
}
namespace {
// Struct_1408ede90_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ede90_owner {
    unsigned char _pad_0[0x118];
    long long unk118;  // 118
};
}
namespace {
static_assert(sizeof(Struct_1408ede90_owner) == 0x120, "Struct_1408ede90_owner layout");
}
namespace {
// Struct_1408ede90_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ede90_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1408ede90_tlsBlock) == 0x2A10, "Struct_1408ede90_tlsBlock layout");
}
struct CombatController;
namespace {
struct Struct_14089ef40_subsystem;
struct Struct_14089ef40_threadData;
}
namespace {
// Struct_14089ef40_subsystem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089ef40_subsystem {
    unsigned char _pad_0[0x20];
    long long combatController;  // 20  src: GUESS (low) (field of CombatBehaviorController)
};
static_assert(sizeof(Struct_14089ef40_subsystem) == 0x28, "Struct_14089ef40_subsystem layout");
}
namespace {
// Struct_14089ef40_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089ef40_threadData {
    unsigned char _pad_0[0x158];
    Struct_14089ef40_subsystem* subsystem;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_14089ef40_threadData) == 0x160, "Struct_14089ef40_threadData layout");
}
namespace {
// Struct_14089ef40_threadSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089ef40_threadSlot {
    unsigned char _pad_0[0x6A0];
    Struct_14089ef40_threadData* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_14089ef40_threadSlot) == 0x6A8, "Struct_14089ef40_threadSlot layout");
}
extern "C" unsigned char CombatDialogueManager_StartDialogue_16f90(void* self, CombatController* request, unsigned int param_3, unsigned int param_4, unsigned char param_5);  // 140816f90
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1432543f0;

// sub_14089edc0  name: CombatBehaviorContextFlee::CheckShouldFlee  // src: FO4_PDB (?CheckShouldFlee@CombatBehaviorContextFlee@@QEBA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 5.4)
// static
unsigned int CombatBehaviorContextFlee::CheckShouldFlee() {
    SKD_FN(14089edc0);
    CombatThreadContext* controller = (CombatThreadContext*)*(char**)(((Struct_14089edc0_currentThread*)tls_currentThread)->controller + 0x20);  // src: GUESS (medium)
    Actor* attacker;  // src: GUESS (medium)
    unsigned handle;  // src: GUESS (medium)
    if (controller->useActorPointers) {
        attacker = (Actor*)controller->actor;
        handle = 0;
    } else {
        handle = controller->actorHandle;
        attacker = 0;
    }
    Actor* attackerRef = 0;  // src: GUESS (medium)
    if (handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &attackerRef);
        attacker = attackerRef;
    }
    controller = (CombatThreadContext*)*(char**)(((Struct_14089edc0_currentThread*)tls_currentThread)->controller + 0x20);
    TESObjectREFR* target;  // src: GUESS (medium)
    unsigned targetHandle;  // src: GUESS (medium)
    if (controller->useActorPointers) {
        target = (TESObjectREFR*)controller->target;
        targetHandle = 0;
    } else {
        targetHandle = controller->targetHandle;
        target = 0;
    }
    TESObjectREFR* targetRef = 0;  // src: GUESS (medium)
    if (targetHandle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetHandle, &targetRef);
        target = targetRef;
    }
    bool result = true;  // src: GUESS (high)
    if (Actor_GetCurrentProcessType(attacker)) {
        TESWorldSpace* targetCell = target->GetSpace();  // src: GUESS (medium) [retyped targetCell -> TESWorldSpace: GUESS (confidence: medium), read off the code]
        if ((TESWorldSpace*)attacker->GetSpace() != targetCell) result = false;
    }
    if (targetRef) ReleaseRef((char*)targetRef);
    if (attackerRef) ReleaseRef((char*)attackerRef);
    return (unsigned int)(bool)(result);
}

// sub_14089f020  name: CombatBehaviorContextFlee::AddFleeAvoidNodes  // src: LE_MAP (?AddFleeAvoidNodes@CombatBehaviorContextFlee@@SAXPAVCombatPath@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// static
void CombatBehaviorContextFlee::AddFleeAvoidNodes(CombatPath* self, float radius /* src: GUESS (medium) */) {
    SKD_FN(14089f020);
    try {
        if (radius > 0.0f) {
            Opaque_14089f020_tls* tls = (Opaque_14089f020_tls*)__readgsqword(0x58);
            Struct_14089f020_procCtx* procCtx = (Struct_14089f020_procCtx*)((char**)tls)[_tls_index];  // src: GUESS (low) (TLS slot holding the process context)
            Struct_14089f020_listMgr2* listMgr = (Struct_14089f020_listMgr2*)((Struct_14089f020_unk158*)procCtx->combatThread->unk158)->combatController;  // src: GUESS (low) (nearby-actor container manager)
            unsigned handleId;  // src: GUESS (low) (handle id or 0 when the list uses a pointer)
            TESObjectREFR* listHead;  // src: GUESS (low) (object pointer alternative to handleId) [retyped listHead -> TESObjectREFR: GUESS (confidence: medium), read off the code]
            if (listMgr->cacheCount) {
                listHead = (TESObjectREFR*)listMgr->listHead;
                handleId = 0;
            } else {
                handleId = listMgr->handleId;
                listHead = 0;
            }
            unsigned handle = handleId;  // src: GUESS (low) (copy of handleId passed to the resolver)
            TESObjectREFR* handleObj = listHead;  // src: GUESS (low) (copy of listHead)
            // splitlocal_fix: retail stack record rsp+0x30..0x40 {anchorRef +0x0, anchorPtr +0x8} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v15[0x0 + 0x10];
            using slf_v15_t0 = char*;
            slf_v15_t0& anchorRef = *reinterpret_cast<slf_v15_t0*>(slf_v15 + 0x0 + 0x0);
            static_assert(sizeof(slf_v15_t0) <= 0x8, "splitlocal_fix: anchorRef overruns its retail slot");
            using slf_v15_t1 = char*;
            slf_v15_t1& anchorPtr = *reinterpret_cast<slf_v15_t1*>(slf_v15 + 0x0 + 0x8);
            static_assert(sizeof(slf_v15_t1) <= 0x8, "splitlocal_fix: anchorPtr overruns its retail slot");
            anchorRef = 0;
            Struct_14089f020_heldRef* heldRef = 0;  // src: GUESS (low) (reference held for release at the end)
            if (handleId) {
                ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &anchorRef);
                heldRef = (Struct_14089f020_heldRef*)anchorRef;
                listHead = (TESObjectREFR*)anchorRef;
                anchorPtr = anchorRef;
            } else {
                anchorPtr = (char*)listHead;
            }
            char pos[24];  // src: GUESS (low) (position/location output of sub_1402f0b70)
            listHead->GetWorldLocation(pos);
            Struct_14089f020_listMgr2* listMgr2 = (Struct_14089f020_listMgr2*)((Struct_14089f020_unk158*)procCtx->combatThread->unk158)->combatController;  // src: GUESS (low)
            Struct_14089f020_list* list = listMgr2->list;  // src: GUESS (low) (entry array container)
            unsigned idx = 0;  // src: GUESS (medium) (loop index over entries)
            if (list->targetCount) {
                do {
                    unsigned entryHandle = *(unsigned*)(0xA8ULL * idx + (char*)list->targets);  // src: GUESS (medium) (handle of entry idx)
                    TESObjectREFR* entryRef = 0;  // src: GUESS (medium) (reference resolved from entryHandle)
                    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&entryHandle, (char**)&entryRef);
                    TESObjectREFR* nearRef = entryRef;  // src: GUESS (medium) (handle resolved to a reference)
                    if (nearRef) {
                        float radiusSq = fCombatFleeTargetGatherRadius;  // src: GUESS (low) (squared search radius base)
                        if (CombatUtilities_CalculateDistanceSquared_6a770((char*)nearRef, pos) < (radiusSq * radiusSq)) {
                            float extraRadius = fCombatFleeTargetAvoidRadius;  // src: GUESS (low) (padding added to bound radius)
                            float boundRadius = Actor_GetBoundRadius((char*)nearRef);  // src: GUESS (medium) (actor bound radius)
                            QueryArg q;
                            q.x = nearRef->data.location.x;
                            q.y = nearRef->data.location.y;
                            q.z = nearRef->data.location.z;
                            q.pad = 0;
                            q.v22 = 0;
                            q.v23 = boundRadius + extraRadius;
                            q.v24 = radius;
                            q.v25 = 0;
                            self->AddPathRecord((unsigned*)&q);
                        }
                    }
                    if (nearRef) {
                        long old = _InterlockedExchangeAdd((volatile long*)&nearRef->_refCount, -1);
                        if (((old - 1) & 0x3FF) == 0)
                            static_cast<BSHandleRefObject&>(*nearRef).DeleteThis();
                    }
                    ++idx;
                } while (idx < list->targetCount);
                heldRef = (Struct_14089f020_heldRef*)anchorRef;
            }
            if (heldRef) {
                long old = _InterlockedExchangeAdd((volatile long*)&heldRef->refCount, -1);
                if (((old - 1) & 0x3FF) == 0)
                    ((NiRefObject*)&heldRef->handleRefObject)->DeleteThis();
            }
        }
    } catch (...) { throw; }
}

// sub_14089ef40  name: CombatBehaviorContextFlee::StartFlee  // src: LE_MAP (?StartFlee@CombatBehaviorContextFlee@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// body: MUDCRAB (skyrim/ai/combat/CombatBehaviorContextFlee_89ef40.cpp)
char CombatBehaviorContextFlee::StartFlee() {
    SKD_FN(14089ef40);
    // the module's thread-local slot at 6A0 holds the per-thread data block
    Struct_14089ef40_threadData* threadData = (Struct_14089ef40_threadData*)tls_currentThread;  // src: GUESS (low) (per-thread data block)
    Struct_14089ef40_subsystem* subsystem = threadData->subsystem;  // src: GUESS (low) (subsystem pointer inside thread data)
    CombatController* handle = (CombatController*)(subsystem->combatController);  // src: GUESS (low) (handle argument passed to sub_140816f90)
    CombatDialogueManager_StartDialogue_16f90(pCombatDialogueManager, handle, 3, 0x1e, 1);
    return 1;
}
