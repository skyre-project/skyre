// CombatBehaviorEquipRangedWeapon: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorEquipRangedWeapon.h
#include "types/CombatBehaviorEquipRangedWeapon.h"
#include "types/Character.h"
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/TESBoundObject.h"
#include <intrin.h>
#include <stdint.h>
#include "types/ActorEquipManager.h"
#include "global_names.h"  // global names
struct Actor;
struct CombatInventoryItemRanged;
struct TESAmmo;
struct TESBoundObject;
namespace {
// Struct_14088d360_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088d360_unk158 {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088d360_unk158) == 0x28, "Struct_14088d360_unk158 layout");
}
namespace {
// Struct_14088d360_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088d360_unk00 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x30];         // 128  src: SHAPE (embedded object: address only)
    char* unk158;                       // 158
};
static_assert(sizeof(Struct_14088d360_unk00) == 0x160, "Struct_14088d360_unk00 layout");
}
namespace {
// Struct_14088d360_tls_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088d360_tls_slot {
    Struct_14088d360_unk00* thread;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14088d360_tls_slot) == 0x8, "Struct_14088d360_tls_slot layout");
}
// Opaque_14088d360_thread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14088d360_thread;
namespace {
// Struct_14088d360_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088d360_entry {
    unsigned char _pad_0[0x8];
    void* rangedItem;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088d360_entry) == 0x10, "Struct_14088d360_entry layout");
}
namespace {
// Struct_14088d360_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088d360_ctx {
    unsigned char _pad_0[0x28];
    unsigned int actorHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* actorPointer;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088d360_ctx) == 0xD8, "Struct_14088d360_ctx layout");
}
extern "C" unsigned int _tls_index;
extern "C" void* DAT_1431a42f8;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void* PlayerCharacter_GetItemCount(void* self, TESBoundObject* a2);  // 1402e8630
extern "C" void ActorEquipManager_EquipObject_dc310(void* self, Actor* actor, TESBoundObject* form, void* filterRef, unsigned int param_5, long long handler, unsigned char param_7, unsigned char param_8, unsigned char param_9, unsigned char param_10);  // 1406dc310
extern "C" TESAmmo* CombatInventoryItemRanged_QAmmo(CombatInventoryItemRanged* a);  // 14082d6e0
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0
extern "C" void CombatBehaviorEquipObject_Enter();  // 14088cff0
// 14088cff0
namespace {
struct HandleInput {
    unsigned int h;
    unsigned int pad;
    char* ptr;
};

struct HandleGuard {
    char* ref;
    char* ptr;
    __forceinline HandleGuard() : ref(nullptr), ptr(nullptr) {}
    __forceinline ~HandleGuard() {
        if (ref) {
            char* rcx = ref + 0x20;
            if ((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcx)->_refCount, -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)rcx)->DeleteThis();
            }
        }
    }
};

struct Pair128 {
    char** base;
    unsigned int offset;
    unsigned int pad;
};
}

// sub_14088d360  name: CombatBehaviorEquipRangedWeapon::Enter  // src: LE_MAP (?Enter@CombatBehaviorEquipRangedWeapon@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 6.5)
// Reconstructs sub_14088d360: resolves TLS actor handle, checks actor state/location, and dispatches action or fallback.
void CombatBehaviorEquipRangedWeapon::Enter() {
    SKD_FN(14088d360);
    void* unused /* src: GUESS (high) (parameter is never read) */ = (void*)this;
    (void)unused;
    // TLS-indexed per-thread context slot
    Struct_14088d360_tls_slot* tls_slot = (Struct_14088d360_tls_slot*)(((char**)__readgsqword(0x58))[_tls_index] + 0x6A0);  // src: GUESS (medium)
    Struct_14088d360_ctx* ctx = (Struct_14088d360_ctx*)((Struct_14088d360_unk158*)tls_slot->thread->unk158)->context;  // src: GUESS (medium)

    Character* obj;  // src: GUESS (medium) (actor/ref pointer, or null when handle is used) [retyped obj -> Character: GUESS (confidence: medium), read off the code]
    unsigned int h;  // src: GUESS (medium) (form handle)
    if (ctx->useActorPointers != 0) {
        obj = (Character*)ctx->actorPointer;
        h = 0;
    } else {
        h = ctx->actorHandle;
        obj = nullptr;
    }

    HandleInput in;  // src: GUESS (medium) (handle input passed to the resolver)
    in.h = h;
    in.ptr = (char*)obj;

    HandleGuard guard;  // src: GUESS (medium) (RAII holder for the resolved reference)
    // Resolve the handle to a live reference; guard releases it on scope exit
    if (h != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&in.h, &guard.ref);
        obj = (Character*)guard.ref;
        guard.ptr = guard.ref;
    } else {
        guard.ptr = (char*)obj;
    }

    if (obj->actorState1.lifeState < 0x10000000u) {
        Pair128 p = *(Pair128*)(tls_slot->thread)->unk128;  // src: GUESS (low)
        Struct_14088d360_entry* entry = (Struct_14088d360_entry*)(p.base ? (*p.base + p.offset) : nullptr);  // src: GUESS (low)

        unsigned long long curId = (unsigned long long)((TESObjectREFR*)obj)->GetCurrentAmmo();  // src: GUESS (low) (virtual getter on obj)
        TESBoundObject* wantId = (TESBoundObject*)CombatInventoryItemRanged_QAmmo((CombatInventoryItemRanged*)entry->rangedItem);  // src: GUESS (low)
        if (curId != (unsigned long long)wantId) {
            ActorEquipManager* mgr = (ActorEquipManager*)ActorEquipManager_pInstance;  // src: GUESS (medium) (equip manager singleton)
            unsigned int itemCount = (unsigned int)(uintptr_t)PlayerCharacter_GetItemCount(obj, wantId);  // src: GUESS (low)
            ActorEquipManager_EquipObject_dc310(mgr, obj, wantId, 0, itemCount, 0, 1, 0, 1, 0);
        }
        CombatBehaviorEquipObject_Enter();
    } else {
        // Out-of-range state: fall back to the combat thread ascend path
        Opaque_14088d360_thread* thread = (Opaque_14088d360_thread*)tls_slot->thread;  // src: GUESS (low)
        CombatBehaviorThread_SetStatus(thread, (char*)1);
        CombatBehaviorThread_Ascend(thread);
    }
}
