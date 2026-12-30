// name: CombatShoutController::ProcessShoutEntry  // src: GUESS (confidence: low) (resolves actor handle, compares equipped shout to entry value, calls EquipShout on mismatch, marks e)
// Reconstructs sub_14088d760: resolves TLS actor handle, updates target entry via sub_1406dc5d0 and sub_140824610, and marks entry complete.
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/TESBoundObject.h"
#include "types/CombatInventoryItem.h"
#include "types/NiRefObject.h"
#include "types/TESShout.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct CombatInventoryItem;
struct TESShout;

namespace {
// Struct_14088d760_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088d760_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088d760_unk158) == 0x28, "Struct_14088d760_unk158 layout");
}

namespace {
// Struct_14088d760_thread_ctx_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088d760_thread_ctx_2 {
    unsigned char _pad_0[0x128];
    unsigned char currentContext[0x30];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* behaviorController;                       // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088d760_thread_ctx_2) == 0x160, "Struct_14088d760_thread_ctx_2 layout");
}

namespace {
// Struct_14088d760_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088d760_unk00 {
    unsigned char _pad_0[0x158];
    char* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088d760_unk00) == 0x160, "Struct_14088d760_unk00 layout");
}

namespace {
struct Struct_14088d760_thread_ctx;
}

namespace {
// Struct_14088d760_tls_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088d760_tls_slot {
    Struct_14088d760_thread_ctx* combatThread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088d760_tls_slot) == 0x8, "Struct_14088d760_tls_slot layout");
}

namespace {
// Struct_14088d760_ctx2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088d760_ctx2 {
    unsigned char _pad_0[0x10];
    void* inventory;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    unsigned int attackerHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* actor;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_14088d760_ctx2) == 0xD8, "Struct_14088d760_ctx2 layout");
}

namespace {
// Struct_14088d760_target_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088d760_target_entry {
    unsigned int equipSlot;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* item;                        // 08  src: GUESS (medium)
    unsigned char isEquipped;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14088d760_target_entry) == 0x18, "Struct_14088d760_target_entry layout");
}

extern "C" unsigned int _tls_index;
extern "C" void* DAT_1431a42f8;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */);  // 1402676c0
extern "C" void ActorEquipManager_EquipShout(void* manager /* src: GUESS (medium) */, Actor* actor /* src: GUESS (medium) */, TESShout* shout /* src: GUESS (medium) */);  // 1406dc5d0
extern "C" void CombatInventory_Equip(void* list /* src: GUESS (low) */, int index /* src: GUESS (low) */, CombatInventoryItem* entry /* src: GUESS (low) */);  // 140824610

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
            if ((_InterlockedExchangeAdd((volatile long*)(rcx + 8), -1) - 1 & 0x3FF) == 0) {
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

extern "C" void sub_14088d760() {
    Struct_14088d760_tls_slot* tls_slot = (Struct_14088d760_tls_slot*)(((char**)__readgsqword(0x58))[_tls_index] + 0x6A0);  // src: GUESS (low)
    Struct_14088d760_thread_ctx_2* thread_ctx = (Struct_14088d760_thread_ctx_2*)tls_slot->combatThread;  // src: GUESS (low)
    Struct_14088d760_ctx2* ctx = (Struct_14088d760_ctx2*)((Struct_14088d760_unk158*)thread_ctx->behaviorController)->combatController;  // src: GUESS (low)

    Struct_14088d760_target_entry* target_entry = nullptr;  // src: GUESS (medium)
    Actor* actor;  // src: GUESS (medium) [retyped actor -> Actor: GUESS (confidence: medium), read off the code]
    unsigned int handle;  // src: GUESS (medium)
    if (ctx->cacheCount != 0) {
        actor = (Actor*)ctx->actor;
        handle = 0;
    } else {
        handle = ctx->attackerHandle;
        actor = nullptr;
    }

    HandleInput in;
    in.h = handle;
    in.ptr = (char*)actor;

    HandleGuard guard;
    if (handle != 0) {
        // Resolve the handle to a live reference; guard releases it on exit.
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&in.h, &guard.ref);
        actor = (Actor*)guard.ref;
        guard.ptr = guard.ref;
        thread_ctx = (Struct_14088d760_thread_ctx_2*)tls_slot->combatThread;
    } else {
        guard.ptr = (char*)actor;
    }

    Pair128 p = *(Pair128*)thread_ctx->currentContext;  // src: GUESS (medium)
    if (p.base) {
        target_entry = (Struct_14088d760_target_entry*)(*p.base + p.offset);
    }

    CombatInventoryItem* sub_entry = (CombatInventoryItem*)target_entry->item;  // src: GUESS (medium)
    TESBoundObject* current = actor->currentProcess->GetEquippedItem((BGSEquipSlot*)sub_entry->itemSlot.unk00);  // src: GUESS (low)
    sub_entry = (CombatInventoryItem*)target_entry->item;
    TESShout* target = (TESShout*)sub_entry->item;  // src: GUESS (medium)
    if (current != (void*)target) {
        // Entry points at a different value than the actor's current one; re-equip.
        ActorEquipManager_EquipShout(ActorEquipManager_pInstance, actor, target);
        sub_entry = (CombatInventoryItem*)target_entry->item;
    }

    Struct_14088d760_ctx2* ctx2 = (Struct_14088d760_ctx2*)*(char**)(((Struct_14088d760_unk00*)tls_slot->combatThread)->behaviorController + 0x20);  // src: GUESS (low)
    CombatInventory_Equip(ctx2->inventory, target_entry->equipSlot, sub_entry);
    target_entry->isEquipped = 1;  // mark entry complete
}
