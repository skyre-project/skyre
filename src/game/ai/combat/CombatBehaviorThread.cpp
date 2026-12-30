// CombatBehaviorThread: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorThread.h
#include "types/CombatController.h"
#include "types/AIProcess.h"
#include "types/CombatBehaviorThread.h"
#include "types/BGSLoadGameBuffer.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_140874660.h"
#include "types/CombatBehaviorController.h"
#include <stdint.h>
#include <intrin.h>
#include "types/Struct_1408d3930.h"
#include "types/Struct_140882010.h"
#include "types/Struct_140877130.h"
#include "types/TESRace.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "skd_ints.h"
#include "types/TESObjectWEAP.h"
#include "types/TESBoundObject.h"
#include "types/Struct_14088ce20.h"
#include "types/BGSEquipSlot.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/MagicCaster.h"
#include "types/CombatBehaviorTreeNodeObjectBase.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "placeholder_slots.h"

namespace {
// Struct_140875d90_unk158_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140875d90_unk158_b {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1408731b0_GetHandleEntry_unk158: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408731b0_GetHandleEntry_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1408731b0_GetHandleEntry_unk158) == 0x28, "Struct_1408731b0_GetHandleEntry_unk158 layout");
}

namespace {
// Struct_1408731b0_GetHandleEntry_tlsObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408731b0_GetHandleEntry_tlsObj {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_1408731b0_GetHandleEntry_tlsObj) == 0x160, "Struct_1408731b0_GetHandleEntry_tlsObj layout");
}

// sub_1408731b0: marks node flag |= 2, then recursively visits child nodes (count at +0x190).
namespace {
// Struct_1408731b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408731b0_self {
    unsigned char _pad_0[0x150];
    unsigned int flags;  // 150  src: GUESS (low) (field of CombatBehaviorThread)
    unsigned char _pad_154[0x14];
    int childCapacity;  // 168  src: GUESS (medium)
    unsigned char _pad_16C[0x4];
    void* childBase;  // 170  src: GUESS (low)
    unsigned char _pad_178[0x18];
    unsigned int childCount;  // 190  src: GUESS (medium)
    unsigned char _pad_194[0x4];
};
static_assert(sizeof(Struct_1408731b0_self) == 0x198, "Struct_1408731b0_self layout");
}
extern "C" void CombatBehaviorThread_Suspend(Struct_1408731b0_self* self);
extern "C" void CombatBehaviorThread_LoadGame(void* context /* src: GUESS (low) */, BGSLoadGameBuffer* target /* src: GUESS (low) */);  // 140873750
namespace {
// Struct_140873750_arrBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140873750_arrBase {
    unsigned int capacityFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* storage;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0xF8];
    unsigned char size[0x8];  // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140873750_arrBase) == 0x110, "Struct_140873750_arrBase layout");
}
namespace {
// Struct_140873750_curNode: a record only this function uses, as far as it is known; src: SHAPE (used as CombatBehaviorTreeNode by the code it comes from or goes to, field names from there)
struct Struct_140873750_curNode {
    unsigned char _pad_0[0x8];
    char* name;  // 08
};
static_assert(sizeof(Struct_140873750_curNode) == 0x10, "Struct_140873750_curNode layout");
}
// Opaque_140873750_oldTlsVal: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140873750_oldTlsVal;
namespace {
struct IAllocatorFunctor {
    void* vtbl;
};
}
extern "C" void* CombatBehaviorTreeManager_func(void);  // 140564db0
extern "C" void SaveGameWarning(void* a, ...);  // 140614100
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s, void* dst, unsigned n, unsigned count);  // 140637e70
extern "C" void CombatBehaviorController_QueueThread(char* self, long long item);  // 14086e1c0
extern "C" void* CombatBehaviorController_RemoveThread(CombatBehaviorController* self, CombatBehaviorThread* target);  // 14086e2a0
extern "C" __int64 CombatBehaviorTreeManager_FindRootNode(char* self, unsigned long long* key);  // 140874660
extern "C" __int64 CombatBehaviorTreeNode_FindChild(void* self, unsigned long long* keyPtr);  // 1408754d0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void sub_141790dc0();
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_14192fb58[];
extern "C" char DAT_1420b3f78[];
extern "C" char DAT_143204950[];
extern "C" long long DAT_14320495c;
extern "C" int DAT_143204964;
extern "C" void* DAT_143204968;
extern "C" long long DAT_143204978;
extern "C" int DAT_143204980;
extern "C" unsigned _tls_index;
namespace {
struct FixedStr {
    unsigned long long data;
    __forceinline FixedStr() : data(0) {}
    __forceinline ~FixedStr() { BSFixedString_Release(&data); }
};

struct SmallArrFunctor : IAllocatorFunctor {
    void* arr;
    __forceinline SmallArrFunctor(void* a) {
        vtbl = vtbl_14192fb58;
        arr = a;
    }
    __forceinline ~SmallArrFunctor() {
        vtbl = vtbl_1417e1408;
    }
};
}
namespace {
// Struct_140875d90_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140875d90_unk158 {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140875d90_unk158) == 0x28, "Struct_140875d90_unk158 layout");
}
namespace {
// Struct_140875d90_tls_6a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140875d90_tls_6a0 {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140875d90_tls_6a0) == 0x160, "Struct_140875d90_tls_6a0 layout");
}
// Opaque_140875d90_mgr3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140875d90_mgr3;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool TESRace_QCanUseWeapons(TESRace* self);  // 1403e82e0
extern "C" int Actor_GetActorConfidence(Actor* self);  // 14069d1c0
extern "C" bool CombatUtilities_IsActorUsingUnarmed(Actor* a1);  // 140868da0
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(Actor* a, Actor* b);  // 14086a730
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" float DAT_1417f4248;
extern "C" float DAT_1420a3fd0;
extern "C" float DAT_1420a40a8;
extern "C" char DAT_1420b9d48[];
extern "C" char DAT_1420b9e80[];
extern "C" float DAT_14324430c;
extern "C" __declspec(thread) char* tls_6a0;
namespace {

struct HandlePair {
    unsigned h;
    char* p;
};

struct RefGuard {
    char* ref;
    char* ptr;

    __forceinline RefGuard(const HandlePair& hp) : ref(nullptr) {
        if (hp.h) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(const_cast<unsigned*>(&hp.h), &ref);
            ptr = ref;
        } else {
            ptr = hp.p;
        }
    }

    __forceinline ~RefGuard() {
        if (ref) {
            char* c = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)c)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)c)->DeleteThis();
            }
        }
    }
};

struct ScatterEntry {
    void* key;
    unsigned offset;
    unsigned pad;
    ScatterEntry* next;
};

struct ScatterTable {
    char pad0[0xC];
    unsigned mask;
    char pad1[0x8];
    ScatterEntry* sentinel;
    char pad2[0x8];
    ScatterEntry* entries;
    char* data;
};

__forceinline HandlePair GetHandle1(CombatController* mgr) {
    HandlePair hp;
    if (mgr->cacheCount) {
        hp.p = (char*)mgr->cachedAttacker;
        hp.h = 0;
    } else {
        hp.h = mgr->attackerHandle;
        hp.p = nullptr;
    }
    return hp;
}

__forceinline HandlePair GetHandle2(CombatController* mgr) {
    HandlePair hp;
    if (mgr->cacheCount) {
        hp.p = (char*)mgr->cachedTarget;
        hp.h = 0;
    } else {
        hp.h = mgr->targetHandle;
        hp.p = nullptr;
    }
    return hp;
}

}
namespace {
// Struct_14088cff0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088cff0_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_14088cff0_unk158) == 0x28, "Struct_14088cff0_unk158 layout");
}
namespace {
// Struct_14088cff0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088cff0_unk00 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x20];         // 128  src: SHAPE (embedded object: address only)
    unsigned int unk148;                // 148
    unsigned char _pad_14C[0xC];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_14088cff0_unk00) == 0x160, "Struct_14088cff0_unk00 layout");
}
namespace {
// Struct_14088cff0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088cff0_unk08 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_14088cff0_unk08) == 0x28, "Struct_14088cff0_unk08 layout");
}
namespace {
// Struct_14088cff0_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088cff0_tlsSlot {
    Struct_14088cff0_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_14088cff0_tlsSlot) == 0x8, "Struct_14088cff0_tlsSlot layout");
}
// Opaque_14088cff0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14088cff0_ctx;
namespace {
// Struct_14088cff0_aiState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088cff0_aiState {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x9C];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;  // D0
};
static_assert(sizeof(Struct_14088cff0_aiState) == 0xD8, "Struct_14088cff0_aiState layout");
}
namespace {
// Struct_14088cff0_cache: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088cff0_cache {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
    unsigned char _pad_F8[0x8];
    void* unk100;  // 100
    unsigned char _pad_108[0x8];
    void* unk110;  // 110
};
static_assert(sizeof(Struct_14088cff0_cache) == 0x118, "Struct_14088cff0_cache layout");
}
extern "C" void ActorEquipManager_EquipObject_dc310(void* self, long long actor, long long form, long long filterRef, unsigned param_5, long long handler, unsigned char param_7, unsigned char param_8, unsigned char param_9, unsigned char param_10);  // 1406dc310
extern "C" void ActorEquipManager_UnequipSlot(void* self, Actor* actor, BGSEquipSlot* x, bool flag);  // 1406dce50
extern "C" bool CombatInventoryItemDataMap_GetCount_247e0(char* self, void* target);  // 1408247e0
extern "C" void CombatBehaviorAccessors_Fail(char* unusedArg, char* a2);  // 1408728f0
extern "C" char CombatBehaviorEquipContext_EquipItem(char* self);  // 14088ce20
extern "C" void* DAT_1431a42f8;
extern "C" TESObjectWEAP* DAT_1431df2c0;

namespace {
// Struct_14088d270_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088d270_unk158 {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088d270_unk158) == 0x28, "Struct_14088d270_unk158 layout");
}
namespace {
// Struct_14088d270_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088d270_unk00 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_14088d270_unk00) == 0x160, "Struct_14088d270_unk00 layout");
}
namespace {
// Struct_14088d270_targetRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088d270_targetRef {
    unsigned char _pad_0[0xCC];
    unsigned int actorStateFlags;  // CC  src: GUESS (medium)
    unsigned char _pad_D0[0x28];
    char* currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088d270_targetRef) == 0x100, "Struct_14088d270_targetRef layout");
}
namespace {
// Struct_14088d270_actorSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088d270_actorSlot {
    Struct_14088d270_unk00* thread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088d270_actorSlot) == 0x8, "Struct_14088d270_actorSlot layout");
}
namespace {
// Struct_14088d270_combatCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088d270_combatCtx {
    unsigned char _pad_0[0x28];
    unsigned int handleId;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    Struct_14088d270_targetRef* targetRef;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_14088d270_combatCtx) == 0xD8, "Struct_14088d270_combatCtx layout");
}
extern "C" __declspec(thread) char* combat_tls6a0;
extern "C" unsigned char AIProcess_IsItemQueued(char* a /* src: GUESS (low) forwarded ref pointer */);  // 140720f60
namespace {
struct HandlePair_14088d270 {
    unsigned h;  // src: GUESS (medium) handle id
    char* p;  // src: GUESS (medium) cached pointer
};

struct RefGuard_14088d270 {
    char* ref;  // src: GUESS (medium) resolved reference, released on destruction
    char* ptr;  // src: GUESS (medium) current pointer for the target
    __forceinline ~RefGuard_14088d270() {
        if (ref) {
            volatile long* refCount = (volatile long*)(ref + 0x28);  // src: GUESS (medium) refcount at +0x28
            if (((_InterlockedExchangeAdd(refCount, -1) - 1) & 0x3FF) == 0) {
                char* refObj = ref + 0x20;  // src: GUESS (medium) embedded object at +0x20
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_14088d680_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088d680_unk158 {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088d680_unk158) == 0x28, "Struct_14088d680_unk158 layout");
}
namespace {
// Struct_14088d680_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088d680_unk00 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_14088d680_unk00) == 0x160, "Struct_14088d680_unk00 layout");
}
namespace {
// Struct_14088d680_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088d680_target {
    unsigned char _pad_0[0xCC];
    unsigned int actorStateFlags;  // CC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088d680_target) == 0xD0, "Struct_14088d680_target layout");
}
namespace {
// Struct_14088d680_threadCtxSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088d680_threadCtxSlot {
    Struct_14088d680_unk00* thread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088d680_threadCtxSlot) == 0x8, "Struct_14088d680_threadCtxSlot layout");
}
namespace {
// Struct_14088d680_combatCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088d680_combatCtx {
    unsigned char _pad_0[0x28];
    unsigned int actorHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    Struct_14088d680_target* actorPointer;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088d680_combatCtx) == 0xD8, "Struct_14088d680_combatCtx layout");
}
namespace {
struct HandleInput {
    unsigned int h;  // src: GUESS (medium)
    unsigned int pad;
    char* ptr;  // src: GUESS (medium)
};

struct HandleGuard_14088d680 {
    char* ref;  // src: GUESS (medium)
    char* ptr;  // src: GUESS (medium)
    __forceinline HandleGuard_14088d680() : ref(nullptr), ptr(nullptr) {}
    __forceinline ~HandleGuard_14088d680() {
        if (ref) {
            char* refBase = ref + 0x20;  // src: GUESS (medium)
            if ((_InterlockedExchangeAdd((volatile long*)(refBase + 8), -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)refBase)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_14088d8b0_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088d8b0_unk6A0 {
    unsigned char _pad_0[0x158];
    char* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088d8b0_unk6A0) == 0x160, "Struct_14088d8b0_unk6A0 layout");
}
// Opaque_14088d8b0_thread_state: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14088d8b0_thread_state;
namespace {
// Struct_14088d8b0_flags_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088d8b0_flags_obj {
    unsigned char _pad_0[0x3C];
    unsigned int flags;  // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088d8b0_flags_obj) == 0x40, "Struct_14088d8b0_flags_obj layout");
}
namespace {
struct Struct_14088d8b0_hash_table;
}
namespace {
// Struct_14088d8b0_timer_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088d8b0_timer_ctx {
    unsigned char _pad_0[0x8];
    void* combatState;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    Struct_14088d8b0_hash_table* blackboard;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x50];
    Struct_14088d8b0_flags_obj* unk70;  // 70
};
static_assert(sizeof(Struct_14088d8b0_timer_ctx) == 0x78, "Struct_14088d8b0_timer_ctx layout");
}
namespace {
// Struct_14088d8b0_hash_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088d8b0_hash_table {
    unsigned char _pad_0[0xC];
    unsigned int mapCapacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* entries;                        // 28  src: GUESS (medium)
    void* storage;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088d8b0_hash_table) == 0x38, "Struct_14088d8b0_hash_table layout");
}
extern "C" float DAT_141b5be6c;
extern "C" char DAT_1420b9e90[];
extern "C" bool CombatState_CheckTargetEngaged(void* self);  // 140856750
namespace {
struct HashNode {
    void* key;
    unsigned int offset;
    unsigned int pad;
    HashNode* next;
};

__forceinline bool test_bit(unsigned int v, unsigned int n) {
    return ((unsigned char)(v >> n) & 1) != 0;
}
}
namespace {
// Struct_1408a9470_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a9470_unk158 {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a9470_unk158) == 0x28, "Struct_1408a9470_unk158 layout");
}
namespace {
// Struct_1408a9470_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a9470_unk00 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_1408a9470_unk00) == 0x160, "Struct_1408a9470_unk00 layout");
}
namespace {
// Struct_1408a9470_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a9470_tlsSlot {
    Struct_1408a9470_unk00* thread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a9470_tlsSlot) == 0x8, "Struct_1408a9470_tlsSlot layout");
}
namespace {
// Struct_1408a9470_ptrCopy: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a9470_ptrCopy {
    unsigned char _pad_0[0xC8];
    unsigned int boolBits;  // C8  src: GUESS (low)
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_1408a9470_ptrCopy) == 0xD0, "Struct_1408a9470_ptrCopy layout");
}
namespace {
// Struct_1408a9470_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408a9470_cur {
    unsigned char _pad_0[0x28];
    unsigned int actorHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* actorPointer;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a9470_cur) == 0xD8, "Struct_1408a9470_cur layout");
}
namespace {
struct RefGuard_1408a9470 {
    char* p;  // src: GUESS (low)
    __forceinline RefGuard_1408a9470() : p(nullptr) {}
    __forceinline ~RefGuard_1408a9470() {
        if (p) {
            char* rc = p + 0x20;  // src: GUESS (low)
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_1408b5a10_ctx_tls6a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b5a10_ctx_tls6a0 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x30];         // 128  src: SHAPE (embedded object: address only)
    char* unk158;                       // 158
};
static_assert(sizeof(Struct_1408b5a10_ctx_tls6a0) == 0x160, "Struct_1408b5a10_ctx_tls6a0 layout");
}
// Opaque_1408b5a10_combatCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b5a10_combatCtx;
namespace {
// Struct_1408b5a10_dialogueState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b5a10_dialogueState {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x9C];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;  // D0
};
static_assert(sizeof(Struct_1408b5a10_dialogueState) == 0xD8, "Struct_1408b5a10_dialogueState layout");
}
extern "C" char sub_1406cbc60(Actor* self, int a2);
extern "C" void CombatBehaviorThread_Descend(char* a, char* b);  // 140872ff0
extern "C" unsigned char CombatBehaviorThread_GetAscendingUpdate(char* a);  // 140873070
extern "C" bool CombatBehaviorContextMagic_CheckDualCastSpells(char* a);  // 1408b4d00
extern "C" float DAT_1420a2ab8;
extern "C" __declspec(thread) char* ctx_tls6a0;

namespace {
// Struct_1408d1150_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d1150_unk6A0 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408d1150_unk6A0) == 0x130, "Struct_1408d1150_unk6A0 layout");
}
namespace {
// Struct_1408d1150_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d1150_subObj {
    unsigned char _pad_0[0x10A];
    unsigned char flags;  // 10A  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d1150_subObj) == 0x10B, "Struct_1408d1150_subObj layout");
}
// Opaque_1408d1150_curObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408d1150_curObj;
namespace {
// Struct_1408d1150_tlsSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d1150_tlsSlot {
    unsigned char _pad_0[0x6A0];
    Struct_1408d1150_unk6A0* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408d1150_tlsSlot) == 0x6A8, "Struct_1408d1150_tlsSlot layout");
}
extern "C" __declspec(thread) char* tls_block_6a0;
extern "C" float DAT_1420a2a70;
extern "C" float DAT_1420a2ff8;
extern "C" float DAT_1420a3010;
extern "C" float DAT_1420a3028;
extern "C" float Actor_GetHeadTrackConeAngle(Actor* self);  // 1406a4150
extern "C" bool Actor_CanSpeakVoiceLine(char* self);  // 1406cbbf0
extern "C" unsigned int Actor_GetCurrentVoiceState(char* a);  // 1406d9250
extern "C" unsigned char CombatBehaviorContextMagic_CheckStartCast(CombatBehaviorTreeNodeObjectBase* self);  // 1408b4860
extern "C" unsigned char CombatBehaviorContextMagic_CheckRange(char* a);  // 1408b49e0
extern "C" unsigned char CombatBehaviorContextMagic_CheckDetection(CombatBehaviorTreeNodeObjectBase* self);  // 1408b4a00
extern "C" char CombatBehaviorContextMagic_CheckAim(CombatBehaviorTreeNode* self, float x);  // 1408b4b00
extern "C" bool CombatBehaviorContextShout_CastShout(CombatBehaviorTreeNodeObjectBase* self);  // 1408d0c40
namespace {

struct HandleEntry {
    unsigned int handle;  // src: GUESS (medium)
    char* ptr;  // src: GUESS (medium)
};

struct RefPair {
    char* ref;  // src: GUESS (medium)
    char* ptr;  // src: GUESS (medium)

    __forceinline RefPair(const HandleEntry& e) {
        ref = nullptr;
        if (e.handle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(const_cast<unsigned int*>(&e.handle), &ref);
            ptr = ref;
        } else {
            ptr = e.ptr;
        }
    }

    // Drops the reference taken in the constructor; releases the object on last ref.
    __forceinline ~RefPair() {
        if (ref) {
            volatile long* rc = (volatile long*)(ref + 0x28);  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* obj = ref + 0x20;  // src: GUESS (medium)
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};

__forceinline HandleEntry GetHandleEntry(Struct_1408731b0_GetHandleEntry_tlsObj* tlsObj) {
    CombatController* p = (CombatController*)((Struct_1408731b0_GetHandleEntry_unk158*)tlsObj->unk158)->unk20;  // src: GUESS (low)
    HandleEntry e;  // src: GUESS (medium)
    if (p->cacheCount != 0) {
        e.ptr = (char*)p->cachedAttacker;
        e.handle = 0;
    } else {
        e.handle = p->attackerHandle;
        e.ptr = nullptr;
    }
    return e;
}

struct ArraySlice {
    char** base;  // src: GUESS (medium)
    unsigned int offset;  // src: GUESS (medium)
    unsigned int pad;  // src: GUESS (low)
};

}
namespace {
// Struct_1408d13e0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d13e0_unk158 {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d13e0_unk158) == 0x28, "Struct_1408d13e0_unk158 layout");
}
namespace {
// Struct_1408d13e0_ctx_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d13e0_ctx_2 {
    unsigned char _pad_0[0x128];
    unsigned char contextStack[0x30];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* controller;                       // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d13e0_ctx_2) == 0x160, "Struct_1408d13e0_ctx_2 layout");
}
namespace {
struct Struct_1408d13e0_ctx;
}
namespace {
// Struct_1408d13e0_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d13e0_tlsSlot {
    Struct_1408d13e0_ctx* context;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d13e0_tlsSlot) == 0x8, "Struct_1408d13e0_tlsSlot layout");
}
namespace {
// Struct_1408d13e0_rc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d13e0_rc {
    unsigned char _pad_0[0x28];
    unsigned int handleKey;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* actorPointer;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d13e0_rc) == 0xD8, "Struct_1408d13e0_rc layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" void* CombatBehaviorContextMagic_StopCast(char* node /* src: GUESS (low) */);  // 1408b4780
namespace {
struct Hd {
    unsigned int k;
    unsigned int pad;
    char* p;
};

struct RelGuard {
    char* p;
    explicit RelGuard(char* v /* src: GUESS (low) */) : p(v) {}
    ~RelGuard() {
        if (p) {
            long oldRefCount = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);  // src: GUESS (medium)
            unsigned int newRefCount = oldRefCount - 1;  // src: GUESS (medium)
            if ((newRefCount & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
namespace {
// Struct_1408d3030_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d3030_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d3030_unk158) == 0x28, "Struct_1408d3030_unk158 layout");
}
namespace {
// Struct_1408d3030_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d3030_unk6A0 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_1408d3030_unk6A0) == 0x160, "Struct_1408d3030_unk6A0 layout");
}
// Opaque_1408d3030_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408d3030_owner;
namespace {
// Struct_1408d3030_stateObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d3030_stateObj {
    unsigned char _pad_0[0x3C];
    unsigned int flags;  // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d3030_stateObj) == 0x40, "Struct_1408d3030_stateObj layout");
}
namespace {
// Struct_1408d3030_threadCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d3030_threadCtx {
    unsigned char _pad_0[0x6A0];
    Struct_1408d3030_unk6A0* combatThread;  // 6A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d3030_threadCtx) == 0x6A8, "Struct_1408d3030_threadCtx layout");
}
namespace {
struct Struct_1408d3030_table;
}
namespace {
// Struct_1408d3030_behaviorState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d3030_behaviorState {
    unsigned char _pad_0[0x18];
    Struct_1408d3030_table* table;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x50];
    Struct_1408d3030_stateObj* unk70;  // 70
};
static_assert(sizeof(Struct_1408d3030_behaviorState) == 0x78, "Struct_1408d3030_behaviorState layout");
}
namespace {
// Struct_1408d3030_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d3030_entry {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int storageOffset;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d3030_entry) == 0x18, "Struct_1408d3030_entry layout");
}
namespace {
// Struct_1408d3030_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d3030_table {
    unsigned char _pad_0[0xC];
    unsigned int mapCapacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;                        // 28  src: GUESS (low)
    void* storage;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d3030_table) == 0x38, "Struct_1408d3030_table layout");
}
extern "C" char DAT_1420b9ee8[];
extern "C" float DAT_1420a2710;
namespace {
// Struct_1408d7e70_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d7e70_unk158 {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d7e70_unk158) == 0x28, "Struct_1408d7e70_unk158 layout");
}
namespace {
// Struct_1408d7e70_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d7e70_unk00 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x30];         // 128  src: SHAPE (embedded object: address only)
    char* unk158;                       // 158
};
static_assert(sizeof(Struct_1408d7e70_unk00) == 0x160, "Struct_1408d7e70_unk00 layout");
}
namespace {
// Struct_1408d7e70_basePtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d7e70_basePtr {
    Struct_1408d7e70_unk00* tlsState;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d7e70_basePtr) == 0x8, "Struct_1408d7e70_basePtr layout");
}
// Opaque_1408d7e70_tlsState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408d7e70_tlsState;
namespace {
// Struct_1408d7e70_arg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d7e70_arg {
    unsigned char _pad_0[0x28];
    unsigned int actorHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* resolved;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d7e70_arg) == 0xD8, "Struct_1408d7e70_arg layout");
}
namespace {
// Struct_1408d7e70_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d7e70_item {
    unsigned char _pad_0[0x10];
    void* dispatchObj;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    void* magicItem;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d7e70_item) == 0x28, "Struct_1408d7e70_item layout");
}
namespace {
struct RefGuard_1408d7e70 {
    char* p;
    char* copy;
    ~RefGuard_1408d7e70() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

union ScratchSlot {
    __m128i vec;
    struct {
        unsigned h;
        unsigned pad;
        char* ptr;
    } hp;
};
}
// Walk +0x160 chain from self and check whether target is in the chain (or null at termination).
namespace {
struct ChainNode {
    char pad[0x160];
    ChainNode* next;
};
}

// sub_1408731b0  name: CombatBehaviorThread::Suspend  // src: FO4_PDB (CombatBehaviorThread::Suspend, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.855), agrees with candidate rank 1)
// sub_1408731b0: marks node flag |= 2, then recursively visits child nodes (count at +0x190).
void CombatBehaviorThread::Suspend() {
    SKD_FN(1408731b0);
    Struct_1408731b0_self* self /* src: GUESS (medium) */ = (Struct_1408731b0_self*)this;
    self->flags |= 2u;
    for (unsigned i = 0; i < self->childCount; i++) {
        char* childBase = (char*)&self->childBase;  // src: GUESS (medium) - inline array base, or pointer to heap array when flag at +0x168 is >= 0
        if (self->childCapacity >= 0)
            childBase = (char*)self->childBase;
        CombatBehaviorThread_Suspend((Struct_1408731b0_self*)(((char**)childBase)[i]));
    }
}

// sub_1408734d0  name: CombatBehaviorThread::Load  // src: LE_MAP (?Load@CombatBehaviorThread@@SAXPAVBGSLoadFormBuffer@@PAV1@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_1408734d0: accumulate u32 at this+0x24 by a helper result, clamped upward-only; returns new sum.
// static
unsigned int CombatBehaviorThread::Load(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */, CombatBehaviorThread* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408734d0);
    int helperResult = apLoadGameBuffer->ReadVarCount();  // src: GUESS (medium)
    int startPosition = apLoadGameBuffer->bufferPosition;  // src: GUESS (medium)
    // sub_140873750 is CombatBehaviorTreeNode::Load (per known-name list).
    CombatBehaviorThread_LoadGame(apThread, apLoadGameBuffer);
    unsigned int newPosition = startPosition + helperResult;  // src: GUESS (high)
    // Position only ever moves forward.
    if (apLoadGameBuffer->bufferPosition < newPosition)
        apLoadGameBuffer->bufferPosition = newPosition;
    return newPosition;  // src: GUESS (low)
}

// sub_140873750  name: CombatBehaviorThread::LoadGame  // src: LE_MAP (?LoadGame@CombatBehaviorThread@@IAEXPAVBGSLoadFormBuffer@@@Z, matched by unique string "Could not find child node '%s' of node '%s'")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140873750: Deserializes node header fields and child node references from stream
void CombatBehaviorThread::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(140873750);
    CombatBehaviorThread* self /* src: GUESS (medium) */ = this;
    BGSLoadGameBuffer_LoadDataEndian(stream, ((uint8_t*)&self->threadID), 4u, 4u);
    unsigned* statusWord = (unsigned*)((uint8_t*)&self->status);  // src: GUESS (low) header flags word
    BGSLoadGameBuffer_LoadDataEndian(stream, statusWord, 4u, 4u);
    BGSLoadGameBuffer_LoadDataEndian(stream, (uint32_t*)&self->state, 4u, 4u);
    unsigned* flagWord = (uint32_t*)&self->flags;  // src: GUESS (low) header flags word
    BGSLoadGameBuffer_LoadDataEndian(stream, flagWord, 4u, 4u);

    unsigned saved14c = (*(uint32_t*)&self->state);
    unsigned childCount = stream->ReadVarCount();  // src: GUESS (medium) count read from stream

    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];
    void** tlsSlot = &tls->currentThread;
    Opaque_140873750_oldTlsVal* oldTlsVal = (Opaque_140873750_oldTlsVal*)*tlsSlot;
    *tlsSlot = self;

    unsigned childIndex = 0;  // src: GUESS (medium) loop counter over children
    if (childCount) {
        while (1) {
            self->previousNode = self->currentNode;
            FixedStr nameStr;  // src: GUESS (medium) child name read from stream
            stream->LoadStringA_140637c30(&nameStr.data);
            void* parentNode = self->previousNode;  // src: GUESS (medium) current parent node
            __int64 childRef = 0;  // src: GUESS (medium) resolved child node
            if (!parentNode || (childRef = CombatBehaviorTreeNode_FindChild(parentNode, &nameStr.data)) == 0) {
                if (CombatBehaviorTree_ctor_guard > tls->initThreadEpoch) {
                    crt_Init_thread_header(&CombatBehaviorTree_ctor_guard);
                    if (CombatBehaviorTree_ctor_guard == -1) {
                        CombatBehaviorTree_ctor_static_qword = 0;
                        CombatBehaviorTree_ctor_static_int = 0;
                        CombatBehaviorTree_ctor_static_ptr = CombatBehaviorTree_ctor_static_data;
                        CombatBehaviorTree_ctor_static_qword_2 = 0;
                        crt_atexit(sub_141790dc0);
                        crt_Init_thread_footer(&CombatBehaviorTree_ctor_guard);
                    }
                }
                childRef = CombatBehaviorTreeManager_FindRootNode(g_CombatBehaviorTreeManager_func_data, &nameStr.data);
                if (!childRef) {
                    void* prevNode = childIndex ? self->previousNode : nullptr;  // src: GUESS (low)
                    Struct_140873750_curNode* curNode = (Struct_140873750_curNode*)self->previousNode;  // src: GUESS (low)
                    self->currentNode = (CombatBehaviorTreeNode*)prevNode;
                    const char* curName = curNode ? (const char*)curNode->name : "Unknown";  // src: GUESS (low)
                    SaveGameWarning("Could not find child node '%s' of node '%s'", (const char*)nameStr.data, curName);
                    break;
                }
            }
            *(long long*)&self->currentNode = childRef;
            unsigned nodeId = self->stack.size;  // src: GUESS (low) node id from header
            self->stackPos = nodeId;
            Struct_140873750_arrBase* arrBase = (Struct_140873750_arrBase*)&self->stackFrames;
            unsigned idx;
            {
                SmallArrFunctor fn(((char*)arrBase));
                unsigned cap = arrBase->capacityFlags & 0x7fffffff;
                idx = BSTArrayBase_AddUninitialized((unsigned*)&arrBase->size, &fn, cap, 0x10);
            }
            if (idx != 0xffffffff) {
                char* dataPtr = ((int)arrBase->capacityFlags < 0) ? (char*)&arrBase->storage : arrBase->storage;
                __int64 off = 2LL * idx;
                *(__int64*)(dataPtr + 8 * off) = childRef;
                *(unsigned*)(dataPtr + 8 * off + 8) = nodeId;
            }
            void* cur = self->currentNode;
            (*(void (**)(void*, char*, char*))(*(char**)cur + 0x38))(cur, (char*)self, (char*)stream);
            if (++childIndex >= childCount)
                break;
        }
    }

    self->previousNode = self->currentNode;
    *tlsSlot = oldTlsVal;

    if (saved14c == 2) {
        FixedStr afterStr;  // src: GUESS (low) second name read when flag is 2
        stream->LoadStringA_140637c30(&afterStr.data);
        if (self->stackFrames.size == childCount) {
            void* nextNode = self->currentNode;  // src: GUESS (low)
            self->previousNode = (CombatBehaviorTreeNode*)nextNode;
            __int64 resolvedRef = 0;  // src: GUESS (low)
            if (nextNode)
                resolvedRef = CombatBehaviorTreeNode_FindChild(nextNode, &afterStr.data);
            *(long long*)&self->currentNode = resolvedRef;
            if (!resolvedRef) {
                Struct_140874660* rootNode = (Struct_140874660*)CombatBehaviorTreeManager_func();  // src: GUESS (low)
                *(long long*)&self->currentNode = CombatBehaviorTreeManager_FindRootNode((char*)rootNode, &afterStr.data);
            }
        }
    }

    unsigned count118 = self->stackFrames.size;  // src: GUESS (low)
    if (count118 != childCount) {
        if (*statusWord <= 1u)
            *statusWord = 1;
        if (*(unsigned char*)flagWord & 1) {
            unsigned flags = *flagWord & 0xfffffffe;  // src: GUESS (low)
            *flagWord = flags;
            if (((flags >> 1) & 1) == 0) {
                CombatBehaviorController_QueueThread((char*)self->controller, (long long)self);
                count118 = self->stackFrames.size;
            }
        }
        if (!count118) {
            CombatBehaviorController_RemoveThread((CombatBehaviorController*)self->controller, self);
            CombatBehaviorThread* linked = self->parent;  // src: GUESS (low)
            if (linked) {
                unsigned linkedFlags = linked->flags & 0xfffffffe;  // src: GUESS (low)
                linked->flags = linkedFlags;
                if (((linkedFlags >> 1) & 1) == 0)
                    CombatBehaviorController_QueueThread((char*)linked->controller, (long long)linked);
            }
        }
    }
}

// sub_140875d90  name: CombatBehaviorContextAcquireObject::Enter  // src: FO4_PDB (?Enter@CombatBehaviorContextAcquireObject@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 5.8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140875d90: checks target actor state, scatter-table timers, and distance to trigger a state reset on TLS +0x6a0
// static
void CombatBehaviorThread::ValidateCombatTarget() {
    SKD_FN(140875d90);
    Struct_140882010* tlsSys = (Struct_140882010*)tls_6a0;  // src: GUESS (medium)
    char* mgr1 = ((Struct_140875d90_unk158*)tlsSys->unk158)->context;  // src: GUESS (medium)

    HandlePair targetHandle = GetHandle1((CombatController*)mgr1);
    RefGuard targetGuard(targetHandle);
    Actor* target = (Actor*)(targetGuard.ptr);  // src: GUESS (medium)

    TESRace* raceForm = (TESRace*)(*(void**)&target->race);  // src: GUESS (low)
    if (!TESRace_QCanUseWeapons(raceForm) ||
        (((raceForm->data.flags) >> 28) & 1) == 0 ||
        !Actor_GetActorConfidence(target)) {
        char* s = tls_6a0;
        CombatBehaviorThread_SetStatus(s, (char*)1);
        CombatBehaviorThread_Ascend(s);
        return;
    }

    Struct_140877130* mgr2 = (Struct_140877130*)((Struct_140875d90_unk158_b*)(((Struct_140875d90_tls_6a0*)tls_6a0)->controller))->context;  // src: GUESS (medium)
    Struct_1408d3930* tbl1 = mgr2->unk18;  // src: GUESS (medium)
    u64 defPair = 0;  // src: GUESS (low)
    unsigned hash1;  // src: GUESS (low)
    BSCRC32_CRC_8Bytes(&hash1, (unsigned long long)g_CombatBlackboardKey_AITimer);

    float* timerVal1;  // src: GUESS (low)
    ScatterEntry* entries1 = (ScatterEntry*)tbl1->entries;
    if (entries1) {
        ScatterEntry* e = &entries1[hash1 & (tbl1->tableCapacity - 1)];
        if (e->next) {
            while (e->key != (void*)g_CombatBlackboardKey_AITimer) {
                e = e->next;
                if (e == (ScatterEntry*)tbl1->chainEnd) {
                    goto not_found_1;
                }
            }
            timerVal1 = (float*)((char*)tbl1->valueBuffer + e->offset);
            goto found_1;
        }
    }
not_found_1:
    defPair = 0;
    timerVal1 = (float*)&defPair;
found_1:
    if (AITimer_fTimer - timerVal1[0] <= timerVal1[1]) {
        char* s = tls_6a0;
        CombatBehaviorThread_SetStatus(s, (char*)1);
        CombatBehaviorThread_Ascend(s);
        return;
    }

    Struct_1408d3930* tbl2 = mgr2->unk18;  // src: GUESS (medium)
    float defFloat = 0.0f;  // src: GUESS (low)
    unsigned hash2;  // src: GUESS (low)
    BSCRC32_CRC_8Bytes(&hash2, (unsigned long long)g_CombatBlackboardKey_AITimeStamp);

    float* timerVal2;  // src: GUESS (low)
    ScatterEntry* entries2 = (ScatterEntry*)tbl2->entries;
    if (entries2) {
        ScatterEntry* e = &entries2[hash2 & (tbl2->tableCapacity - 1)];
        if (e->next) {
            while (e->key != (void*)g_CombatBlackboardKey_AITimeStamp) {
                e = e->next;
                if (e == (ScatterEntry*)tbl2->chainEnd) {
                    goto not_found_2;
                }
            }
            timerVal2 = (float*)((char*)tbl2->valueBuffer + e->offset);
            goto found_2;
        }
    }
not_found_2:
    defFloat = kFloat_NegMax;
    timerVal2 = &defFloat;
found_2:
    if (AITimer_fTimer - *timerVal2 >= fCombatAcquireWeaponDisarmedTime) {
        if (target->HasActivePath() || target->IsFleeing()) {
            char* s = tls_6a0;
            CombatBehaviorThread_SetStatus(s, (char*)1);
            CombatBehaviorThread_Ascend(s);
            return;
        }

        Opaque_140875d90_mgr3* mgr3 = (Opaque_140875d90_mgr3*)((Struct_140875d90_unk158_b*)(((Struct_140875d90_tls_6a0*)tls_6a0)->controller))->context;  // src: GUESS (medium)
        bool outOfRange;  // src: GUESS (medium)
        {
            HandlePair otherHandle = GetHandle2((CombatController*)mgr3);
            RefGuard otherGuard(otherHandle);
            Actor* otherRef = (Actor*)(otherGuard.ptr);  // src: GUESS (medium)

            if (CombatUtilities_IsActorUsingUnarmed(target)) {
                outOfRange = true;
            } else {
                float d = fCombatAcquireWeaponMinimumTargetDistance;  // src: GUESS (low)
                float distSq = CombatUtilities_CalculateDistanceSquared_6a730(target, otherRef);  // src: GUESS (medium)
                if (distSq > d * d) {
                    outOfRange = true;
                } else {
                    outOfRange = false;
                }
            }
        }
        if (!outOfRange) {
            char* s = tls_6a0;
            CombatBehaviorThread_SetStatus(s, (char*)1);
            CombatBehaviorThread_Ascend(s);
        }
    }
}

// sub_14088d270  name: CombatBehaviorEquipObject::Update  // src: LE_MAP (matched by hand, confidence: medium: body, callers; CombatBehaviorEquipObject::Update: slot 4, Update, of the nodes for CombatBehaviorEquipObject and CombatBehaviorEquipRangedWeapon jumps to it; the linker keeps one copy for both)
// Reconstructs sub_14088d270: checks actor state flags on combat TLS actor and calls sub_140872fa0.
// static
void CombatBehaviorThread::ProcessAscendCheck() {
    SKD_FN(14088d270);
    Struct_14088d270_actorSlot* actorSlot = (Struct_14088d270_actorSlot*)&combat_tls6a0;  // src: GUESS (medium) TLS slot holding the combat actor
    Struct_14088d270_combatCtx* combatCtx = (Struct_14088d270_combatCtx*)((Struct_14088d270_unk158*)actorSlot->thread->unk158)->context;  // src: GUESS (medium) actor's combat context
    Struct_14088d270_targetRef* targetRef;  // src: GUESS (low) reference being checked
    unsigned handleId;  // src: GUESS (medium) handle id, zero when no handle
    if (combatCtx->useActorPointers) {
        targetRef = combatCtx->targetRef;
        handleId = 0;
    } else {
        handleId = combatCtx->handleId;
        targetRef = nullptr;
    }

    HandlePair_14088d270 handlePair;  // src: GUESS (medium) handle and cached pointer pair
    handlePair.h = handleId;
    handlePair.p = (char*)targetRef;

    RefGuard_14088d270 refGuard;  // src: GUESS (medium) releases the resolved ref on scope exit
    refGuard.ref = nullptr;
    if (handleId) {
        ((bool (*)(unsigned* handle /* src: GUESS (medium) pointer to handle id */, char** out /* src: GUESS (medium) receives resolved ref */))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handlePair.h, &refGuard.ref);  // resolves the handle via BSPointerHandle::get
        targetRef = (Struct_14088d270_targetRef*)refGuard.ref;
        refGuard.ptr = refGuard.ref;
    } else {
        refGuard.ptr = (char*)targetRef;
    }

    if ((targetRef->actorStateFlags & 0xE0) >= 0x60) {
        if (!AIProcess_IsItemQueued(targetRef->currentProcess)) {
            ((void (*)(char* actor /* src: GUESS (medium) actor passed to Ascend */))CombatBehaviorThread_Ascend)((char*)actorSlot->thread);  // CombatBehaviorThread::Ascend
        }
    }
}

// sub_14088d680  name: CombatBehaviorThread::TryAscendFromTlsActor  // src: GUESS (confidence: low) (calls Ascend when actor flag bits are high)
// Reconstructs sub_14088d680: resolves TLS actor handle and calls sub_140872fa0 (CombatBehaviorThread::Ascend) if the actor's +0xCC bitfield is >= 0x60.
// static
void CombatBehaviorThread::TryAscendFromTlsActor() {
    SKD_FN(14088d680);
    Struct_14088d680_threadCtxSlot* threadCtxSlot = (Struct_14088d680_threadCtxSlot*)(((char**)__readgsqword(0x58))[(_tls_index)] + 0x6A0);  // src: GUESS (medium)
    Struct_14088d680_combatCtx* combatCtx = (Struct_14088d680_combatCtx*)((Struct_14088d680_unk158*)threadCtxSlot->thread->unk158)->context;  // src: GUESS (medium)

    Struct_14088d680_target* target;  // src: GUESS (medium)
    unsigned int handle;  // src: GUESS (medium)
    if (combatCtx->useActorPointers != 0) {
        target = combatCtx->actorPointer;
        handle = 0;
    } else {
        handle = combatCtx->actorHandle;
        target = nullptr;
    }

    HandleInput handleInput;  // src: GUESS (medium)
    handleInput.h = handle;
    handleInput.ptr = (char*)target;

    HandleGuard_14088d680 handleGuard;  // src: GUESS (medium)
    if (handle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleInput.h, &handleGuard.ref);
        target = (Struct_14088d680_target*)handleGuard.ref;
        handleGuard.ptr = handleGuard.ref;
    } else {
        handleGuard.ptr = (char*)target;
    }

    // Actor flag bits (+0xCC, masked 0xE0) at or above 0x60 trigger Ascend.
    if ((target->actorStateFlags & 0xE0u) >= 0x60u) {
        ((void (*)(char* self /* src: GUESS (medium) */))CombatBehaviorThread_Ascend)((char*)threadCtxSlot->thread);
    }
}

// sub_14088d8b0  name: CombatBehaviorThread::UpdateTimedAction  // src: GUESS (confidence: low) (looks up keyed timestamp in hash table, compares elapsed time to threshold, falls back to Ascend)
// Reconstructs sub_14088d8b0: looks up timestamp in scatter table, checks elapsed time and flags, and triggers update or fallback.
// static
void CombatBehaviorThread::UpdateTimedAction() {
    SKD_FN(14088d8b0);
    ModuleTlsBlock* tls_base = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(_tls_index)];  // src: GUESS (medium) per-thread block from TLS slot
    float default_value = 0.0f;  // src: GUESS (medium) fallback when key is missing
    unsigned int hash_result;  // src: GUESS (high) filled by sub_140ce25f0 and used as bucket index

    Struct_14088d8b0_timer_ctx* timer_ctx = (Struct_14088d8b0_timer_ctx*)*(char**)(((Struct_14088d8b0_unk6A0*)tls_base->currentThread)->behaviorController + 0x20);  // src: GUESS (low) timing context
    Struct_14088d8b0_hash_table* hash_table = timer_ctx->blackboard;  // src: GUESS (medium) scatter table

    // Hash the lookup key (sub_140ce25f0 is CRC32Calculator::SizeOf64) into hash_result.
    BSCRC32_CRC_8Bytes(&hash_result, (unsigned long long)g_CombatBlackboardKey_AITimeStamp_2);

    HashNode* bucket_array = (HashNode*)hash_table->entries;  // src: GUESS (medium) bucket array
    float* value_ptr;  // src: GUESS (medium) points at stored timestamp or default
    if (bucket_array != nullptr) {
        unsigned int bucket_mask = hash_table->mapCapacity - 1;  // src: GUESS (medium) power-of-two mask
        HashNode* cur_node = &bucket_array[hash_result & bucket_mask];  // src: GUESS (medium) current chain node
        if (cur_node->next != nullptr) {
            HashNode* end_node = (HashNode*)hash_table->sentinel;  // src: GUESS (medium) chain sentinel
            while (cur_node->key != (void*)g_CombatBlackboardKey_AITimeStamp_2) {
                cur_node = cur_node->next;
                if (cur_node == end_node) {
                    goto not_found;
                }
            }
            value_ptr = (float*)((char*)hash_table->storage + cur_node->offset);
            goto found;
        }
    }

not_found:
    default_value = kFloat_NegMax;
    value_ptr = &default_value;

found:
    // Only act once the stored timestamp is older than the threshold.
    if (AITimer_fTimer - *value_ptr >= kFloat_5_copy2) {
        Struct_14088d8b0_flags_obj* flags_obj = timer_ctx->unk70;  // src: GUESS (low) object carrying state flags
        if (flags_obj != nullptr && test_bit(flags_obj->flags, 7)) {
            if (CombatState_CheckTargetEngaged(timer_ctx->combatState)) {
                if (!test_bit(flags_obj->flags, 5)) {
                    // Timer fired with the clear-flag unset: ascend the current combat thread (CombatBehaviorThread_AscendCurrent).
                    CombatBehaviorAccessors_Fail(nullptr, nullptr);
                }
            }
            return;
        }
    }

    // Fallback path: refresh state, then ascend (CombatBehaviorThread::Ascend).
    Opaque_14088d8b0_thread_state* thread_state = (Opaque_14088d8b0_thread_state*)tls_base->currentThread;  // src: GUESS (medium) passed to update and ascend calls
    CombatBehaviorThread_SetStatus((char*)thread_state, (char*)1);
    CombatBehaviorThread_Ascend((char*)thread_state);
}

// sub_1408a9470  name: CombatBehaviorThread::UpdateCurrentTargetState  // src: GUESS (confidence: low) (resolves current target from TLS thread, tests flag 0x80000 on it, conditionally calls Ascend)
// Checks flag 0x80000 on TLS+0x6A0's current target and calls sub_140872fa0
// static
void CombatBehaviorThread::UpdateCurrentTargetState() {
    SKD_FN(1408a9470);
    Struct_1408a9470_tlsSlot* tlsSlot = (Struct_1408a9470_tlsSlot*)&tls_6a0;  // src: GUESS (medium)
    Struct_1408a9470_cur* cur = (Struct_1408a9470_cur*)((Struct_1408a9470_unk158*)tlsSlot->thread->unk158)->context;  // src: GUESS (low)
    RefGuard_1408a9470 refGuard;  // src: GUESS (medium)
    char* refPtr;  // src: GUESS (medium)
    unsigned handle;  // src: GUESS (medium)
    if (cur->useActorPointers != 0) {
        refPtr = (char*)cur->actorPointer;
        handle = 0;
    } else {
        handle = cur->actorHandle;
        refPtr = nullptr;
    }
    unsigned handleCopy = handle;  // src: GUESS (low)
    char* ptrCopy = refPtr;  // src: GUESS (low)
    (void)ptrCopy;
    char* resolved = nullptr;  // src: GUESS (medium)
    if (handle != 0) {
        ((bool (*)(unsigned* handle /* src: GUESS (medium) */, char** out /* src: GUESS (medium) */))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handleCopy, &resolved);
        refGuard.p = resolved;
        refPtr = resolved;
    }
    Struct_1408a9470_ptrCopy* target = (Struct_1408a9470_ptrCopy*)refPtr;  // src: GUESS (medium)
    if ((target->boolBits & 0x80000) != 0) {
        ((void (*)(char* combatThread /* src: GUESS (medium) */))CombatBehaviorThread_Ascend)((char*)tlsSlot->thread);
    }
}

// sub_1408d1150  name: CombatBehaviorCastShout::Enter  // src: LE_MAP (?Enter@CombatBehaviorCastShout@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 4.2 above the next one)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1408d1150: validates actor/target state from TLS +0x6a0, computes clamped float param, and triggers fallback cleanup on failure.
// static
void CombatBehaviorThread::Update() {
    SKD_FN(1408d1150);
    ModuleTlsBlock** tlsBase = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_1408d1150_tlsSlot* tlsSlot = (Struct_1408d1150_tlsSlot*)tlsBase[(_tls_index)];  // src: GUESS (medium)
    Opaque_1408d1150_curObj* tlsObj = (Opaque_1408d1150_curObj*)tlsSlot->currentThread;  // src: GUESS (medium)

    HandleEntry ownerEntry = GetHandleEntry((Struct_1408731b0_GetHandleEntry_tlsObj*)tlsObj);  // src: GUESS (medium)
    RefPair ownerGuard(ownerEntry);  // src: GUESS (medium)

    if (Actor_CanSpeakVoiceLine(ownerGuard.ptr)) {
        ArraySlice slice = *(ArraySlice*)(tlsSlot->currentThread)->unk128;  // src: GUESS (medium)
        CombatBehaviorTreeNodeObjectBase* target = (CombatBehaviorTreeNodeObjectBase*)(slice.base ? (*slice.base + slice.offset) : nullptr);  // src: GUESS (medium)

        if (CombatBehaviorContextMagic_CheckRange((char*)target) && CombatBehaviorContextMagic_CheckDetection(target)) {
            unsigned char ok = 0;  // src: GUESS (medium)
            {
                HandleEntry helperEntry = GetHandleEntry((Struct_1408731b0_GetHandleEntry_tlsObj*)tlsSlot->currentThread);  // src: GUESS (medium)
                RefPair helperGuard(helperEntry);  // src: GUESS (medium)
                if (!Actor_GetCurrentVoiceState(helperGuard.ptr)) {
                    ok = CombatBehaviorContextMagic_CheckStartCast(target);
                }
            }
            if (ok) {
                float val = fCombatMagicProjectileFiringArc;  // src: GUESS (low)
                Actor* actor = (Actor*)(ownerGuard.ptr);  // src: GUESS (medium)
                Struct_1408d1150_subObj* subObj = (Struct_1408d1150_subObj*)*(char**)&actor->race;  // src: GUESS (low)
                if ((subObj->flags & 1) != 0) {
                    float f = Actor_GetHeadTrackConeAngle(actor);  // src: GUESS (low)
                    float scale = actor->IsMoving() ? fCombatShoutHeadTrackingAngleMovingMult : fCombatShoutHeadTrackingAngleMult;  // src: GUESS (low)
                    float prod = scale * f;  // src: GUESS (low)
                    val = (prod > val) ? prod : val;
                    float maxVal = fCombatShoutMaxHeadTrackingAngle;  // src: GUESS (low)
                    if (val >= maxVal) {
                        val = maxVal;
                    }
                }
                if (CombatBehaviorContextMagic_CheckAim(target, val) && CombatBehaviorContextShout_CastShout(target)) {
                    return;
                }
            }
        }
    }

    // Failure path: reset the TLS actor state and run cleanup.
    Opaque_1408d1150_curObj* curObj = (Opaque_1408d1150_curObj*)tlsSlot->currentThread;  // src: GUESS (medium)
    CombatBehaviorThread_SetStatus((char*)curObj, (char*)1);
    CombatBehaviorThread_Ascend((char*)curObj);
}

// sub_1408d13e0  name: CombatBehaviorThread::TryAscend  // src: GUESS (confidence: low) (TLS context fetch, handle resolve via BSPointerHandle::get, then conditional call to CombatBehaviorT)
// sub_1408d13e0: cloned from sub_1408d2280 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1408d13e0: TLS context fetch, helper calls, guarded refcount release, conditional cleanup calls.
// static
void CombatBehaviorThread::TryAscend() {
    SKD_FN(1408d13e0);
    Struct_1408d13e0_tlsSlot* tlsSlot = (Struct_1408d13e0_tlsSlot*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x6a0);  // src: GUESS (medium)
    Struct_1408d13e0_ctx_2* ctx = (Struct_1408d13e0_ctx_2*)tlsSlot->context;  // src: GUESS (medium)
    Hd handle;  // src: GUESS (medium)
    *(__m128i*)&handle = *(__m128i*)ctx->contextStack;
    uintptr_t rdiVal;  // src: GUESS (low)
    char* guardTarget = 0;  // src: GUESS (low)
    if (*(char**)&handle) {
        rdiVal = (unsigned int)(uintptr_t)handle.p;
        rdiVal += *(uintptr_t*)*(char**)&handle;
    } else {
        rdiVal = 0;
    }
    Struct_1408d13e0_rc* rc = (Struct_1408d13e0_rc*)((Struct_1408d13e0_unk158*)ctx->controller)->context;  // src: GUESS (low)
    unsigned int handleKey;  // src: GUESS (medium)
    char* obj;  // src: GUESS (medium)
    if (rc->useActorPointers) {
        obj = (char*)rc->actorPointer;
        handleKey = 0;
    } else {
        handleKey = rc->handleKey;
        obj = 0;
    }
    handle.k = handleKey;
    handle.p = obj;
    char* outObj = 0;  // src: GUESS (medium)
    if (handleKey) {
        ((bool (*)(unsigned* handle /* src: GUESS (low) */, char** out /* src: GUESS (low) */))BSPointerHandleManagerInterface_GetSmartPointer_676c0)((unsigned*)&handle, &outObj);
        guardTarget = outObj;
        obj = outObj;
    }
    unsigned int ret = ((unsigned int (*)(char* obj /* src: GUESS (low) */))Actor_GetCurrentVoiceState)(obj);  // src: GUESS (low)
    bool succeeded = (ret == 0);  // src: GUESS (medium)
    {
        // Releases the handle's refcount on scope exit
        RelGuard g(guardTarget);  // src: GUESS (low)
    }
    if (succeeded) {
        CombatBehaviorContextMagic_StopCast((char*)rdiVal);
        ((void (*)(char* thread /* src: GUESS (low) */))CombatBehaviorThread_Ascend)((char*)tlsSlot->context);
    }
}

// sub_1408d3030  name: CombatBehaviorThread::CheckStateTimeout  // src: GUESS (confidence: low) (TLS thread context, per-key float timer compared to a threshold, then Ascend cleanup on expiry)
// static
__int64 CombatBehaviorThread::CheckStateTimeout() {
    SKD_FN(1408d3030);
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS slot array
    unsigned tlsIndex = (g_tls_index);  // src: GUESS (medium) index into TLS slots
    Struct_1408d3030_threadCtx* threadCtx = (Struct_1408d3030_threadCtx*)tlsSlots[tlsIndex];  // src: GUESS (medium) per-thread context
    Struct_1408d3030_behaviorState* behaviorState = (Struct_1408d3030_behaviorState*)((Struct_1408d3030_unk158*)threadCtx->combatThread->unk158)->combatController;  // src: GUESS (low) state chain
    Struct_1408d3030_table* table = behaviorState->table;  // src: GUESS (low) per-key float table
    unsigned hashKey;  // src: GUESS (medium) key hash output
    unsigned defaultValue = 0;  // src: GUESS (medium) fallback float bits
    BSCRC32_CRC_8Bytes(&hashKey, (unsigned long long)g_CombatBlackboardKey_AITimeStamp_3);  // CRC32Calculator::SizeOf64: hash the key
    char* buckets = (char*)table->buckets;  // src: GUESS (low) bucket array
    Struct_1408d3030_entry* entry;  // src: GUESS (medium) current bucket node
    float* valuePtr;  // src: GUESS (medium) pointer to stored float
    if (buckets && (entry = (Struct_1408d3030_entry*)(buckets + 0x18ull * (hashKey & (unsigned long long)(table->mapCapacity - 1))), *(char**)&entry->next)) {
        while (entry->key != (void*)g_CombatBlackboardKey_AITimeStamp_3) {
            entry = (Struct_1408d3030_entry*)entry->next;
            if ((char*)entry == (char*)table->sentinel)
                goto L5;
        }
        valuePtr = (float*)((char*)table->storage + entry->storageOffset);
    } else {
    L5:
        // Key not found: fall back to the default float value
        valuePtr = (float*)&defaultValue;
        *(float*)&defaultValue = kFloat_NegMax;
    }
    unsigned flagBits;  // src: GUESS (medium) masked state flags
    Struct_1408d3030_stateObj* stateObj;  // src: GUESS (low) object whose flags are checked
    if ((AITimer_fTimer - *valuePtr) < fCombatCoverSearchFailedDelay || (stateObj = behaviorState->unk70) == 0 || ((flagBits = stateObj->flags & 0xc), (unsigned char)flagBits != 0xc)) {
        // Timer expired or state not active: clean up the owner
        Opaque_1408d3030_owner* owner = (Opaque_1408d3030_owner*)threadCtx->combatThread;  // src: GUESS (medium) object to clean up
        CombatBehaviorThread_SetStatus((char*)owner, (char*)1);
        CombatBehaviorThread_Ascend((char*)owner);  // CombatBehaviorThread::Ascend
        return 0;
    }
    return flagBits;
}

// sub_1408d7e70  name: CombatBehaviorThread::Process  // src: GUESS (confidence: medium) (reads per-thread TLS state, resolves a handle, dispatches virtuals, then calls CombatBehaviorThread:)
// sub_1408d7e70: steps TLS +0x6a0 state machine, dispatches virtual +0x878/+0x58 or fallback sub_1408732d0
// static
void CombatBehaviorThread::Process() {
    SKD_FN(1408d7e70);
    // per-thread state block lives at TLS +0x6A0
    Struct_1408d7e70_basePtr* tlsSlot = (Struct_1408d7e70_basePtr*)(*(char**)(__readgsqword(0x58) + 8ULL * (_tls_index)) + 0x6A0);  // src: GUESS (medium)
    ScratchSlot slot;  // src: GUESS (medium)
    slot.vec = _mm_loadu_si128((const __m128i*)(tlsSlot->tlsState)->unk128);

    Struct_1408d7e70_item* item = nullptr;  // src: GUESS (medium)
    Struct_1408d7e70_basePtr* basePtr = (Struct_1408d7e70_basePtr*)_mm_cvtsi128_si64(slot.vec);  // src: GUESS (medium)
    if (basePtr != 0) {
        item = (Struct_1408d7e70_item*)((char*)basePtr->tlsState + (unsigned)(uintptr_t)slot.hp.ptr);
    }

    if (((unsigned char (*)(char** a1))CombatBehaviorContextMagic_CheckStartCast)((char**)item)) {
        Struct_1408d7e70_arg* ctx = (Struct_1408d7e70_arg*)((Struct_1408d7e70_unk158*)tlsSlot->tlsState->unk158)->context;  // src: GUESS (medium)
        char* resolved = nullptr;  // src: GUESS (medium)
        unsigned handle = 0;  // src: GUESS (medium)
        if (ctx->useActorPointers != 0) {
            resolved = (char*)ctx->resolved;
        } else {
            handle = ctx->actorHandle;
        }

        slot.hp.h = handle;
        slot.hp.ptr = resolved;

        bool ok;  // src: GUESS (medium)
        {
            RefGuard_1408d7e70 guard;  // src: GUESS (medium)
            guard.p = nullptr;
            if (handle != 0) {
                // resolve the handle to a live object before dispatching
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&slot.hp.h, &guard.p);
                resolved = guard.p;
                guard.copy = guard.p;
            } else {
                guard.copy = resolved;
            }

            ok = (*(bool (**)(char*, void*, void*))(*(uintptr_t*)resolved + 0x878))(
                resolved, item->magicItem, nullptr);
            if (ok) {
                char* dispatchObj = (char*)item->dispatchObj;  // src: GUESS (medium)
                Struct_1408d7e70_arg* arg = (Struct_1408d7e70_arg*)((Struct_1408d7e70_unk158*)tlsSlot->tlsState->unk158)->context;  // src: GUESS (medium)
                (*(void (**)(char*, char*))(*(uintptr_t*)dispatchObj + 0x58))(dispatchObj, (char*)arg);
            }
        }
        if (ok) {
            CombatBehaviorThread_Ascend((char*)tlsSlot->tlsState);
            return;
        }
    }

    // fallback path: hand the TLS state block to the default handler
    Opaque_1408d7e70_tlsState* tlsState = (Opaque_1408d7e70_tlsState*)tlsSlot->tlsState;  // src: GUESS (medium)
    CombatBehaviorThread_SetStatus((char*)tlsState, (char*)1);
    CombatBehaviorThread_Ascend((char*)tlsState);
}

// sub_1408730a0  name: CombatBehaviorThread::CheckParent  // src: FO4_PDB (order: between 140873070 and 1408730d0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 40, here 40)
// Walk +0x160 chain from self and check whether target is in the chain (or null at termination).
bool CombatBehaviorThread::CheckParent(void* target__p) {
    SKD_FN(1408730a0);
    const ChainNode* self = (const ChainNode*)this;
    const ChainNode* target = (const ChainNode*)target__p;
    const ChainNode* cur = self->next;
    while (cur && cur != target) {
        cur = cur->next;
    }
    return cur == target;
}

// sub_140872ff0  name: CombatBehaviorThread::Descend  // src: FO4_PDB (CombatBehaviorThread::Descend; confidence: high; stands at the same place in 15 paired functions; size 0.9)
// locals: src: GUESS (confidence: medium) (named from their use)
void CombatBehaviorThread::Descend(char* b) {
    SKD_FN(140872ff0);
    char* a = (char*)this;
    char* currentNode = *(char**)(a + 0x138);
    if ((unsigned long long)(unsigned long long)(currentNode) == 0) {
        return;
    }
    char* children = *(char**)(currentNode + 0x18);
    char* nextNode = *(char**)(children + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b)))) * 8);
    *(char**)(a + 0x138) = nextNode;
    *(unsigned int*)(a + 0x14c) = 0x2u;
    return;
}
