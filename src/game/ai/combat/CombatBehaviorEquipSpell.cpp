// CombatBehaviorEquipSpell: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorEquipSpell.h
#include "types/CombatBehaviorEquipSpell.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/CombatController.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include "types/Character.h"
#include "types/TESBoundObject.h"
#include "types/CombatInventoryItem.h"
#include "types/NiRefObject.h"
#include "types/SpellItem.h"
#include <intrin.h>
#include <stdint.h>
#include "types/Struct_140877130.h"
#include "global_names.h"  // global names

namespace {
// Struct_14088d510_unk158_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14088d510_unk158_b {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
}
namespace {
// Struct_14088d510_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088d510_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
}
namespace {
// Struct_14088d510_tls_data_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088d510_tls_data_2 {
    unsigned char _pad_0[0x128];
    unsigned char currentContext[0x30];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* behaviorController;                       // 158  src: GUESS (medium)
};
}
namespace {
// Struct_14088d510_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088d510_unk00 {
    unsigned char _pad_0[0x158];
    char* behaviorController;  // 158  src: GUESS (medium)
};
}
namespace {
struct Struct_14088d510_tls_data;
}
namespace {
// Struct_14088d510_tls_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088d510_tls_slot {
    Struct_14088d510_tls_data* combatThread;  // 00  src: GUESS (medium)
};
}
namespace {
// Struct_14088d510_ctx2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088d510_ctx2 {
    unsigned char _pad_0[0x10];
    void* inventory;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    unsigned int attackerHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* targetObj;  // D0  src: GUESS (low)
};
}
namespace {
// Struct_14088d510_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088d510_entry {
    unsigned int slotIndex;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entryData;                        // 08  src: GUESS (low)
    unsigned char isEquipped;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
}
extern "C" unsigned int _tls_index;
extern "C" void* DAT_1431a42f8;
extern "C" long long MagicSystem_GetMagicCastingSource(long long node);  // 1401536e0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void ActorEquipManager_EquipSpellForSlot(void* a, void* b, SpellItem* c, int k);  // 1406dc560
extern "C" void CombatInventory_Equip(void* self, unsigned int slotIndex, CombatInventoryItem* newItem);  // 140824610
namespace {
struct HandleInput {
    unsigned int h;
    unsigned int pad;
    char* ptr;
};
}
namespace {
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
}
namespace {
struct Pair128 {
    char** base;
    unsigned int offset;
    unsigned int pad;
};
}

// sub_14088d510  name: CombatBehaviorEquipSpell::Enter  // src: LE_MAP (?Enter@CombatBehaviorEquipSpell@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void CombatBehaviorEquipSpell::Enter() {
    SKD_FN(14088d510);
    // TLS slot holding the per-thread combat context pointer
    Struct_14088d510_tls_slot* tls_slot = (Struct_14088d510_tls_slot*)(((char**)__readgsqword(0x58))[_tls_index] + 0x6A0);  // src: GUESS (low)
    Struct_14088d510_tls_data_2* tls_data = (Struct_14088d510_tls_data_2*)tls_slot->combatThread;  // src: GUESS (low)
    Struct_14088d510_ctx2* ctx = (Struct_14088d510_ctx2*)((Struct_14088d510_unk158*)tls_data->behaviorController)->combatController;  // src: GUESS (low)

    Struct_14088d510_entry* entry = nullptr;  // src: GUESS (medium)
    Character* targetObj;  // src: GUESS (medium) [retyped targetObj -> Character: GUESS (confidence: medium), read off the code]
    unsigned int handle;  // src: GUESS (medium)
    if (ctx->cacheCount != 0) {
        targetObj = (Character*)ctx->targetObj;
        handle = 0;
    } else {
        handle = ctx->attackerHandle;
        targetObj = nullptr;
    }

    HandleInput handleIn;  // src: GUESS (medium)
    handleIn.h = handle;
    handleIn.ptr = (char*)targetObj;

    HandleGuard handleGuard;  // src: GUESS (medium)
    if (handle != 0) {
        // resolve the handle into a ref-counted object
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleIn.h, &handleGuard.ref);
        targetObj = (Character*)handleGuard.ref;
        handleGuard.ptr = handleGuard.ref;
        tls_data = (Struct_14088d510_tls_data_2*)tls_slot->combatThread;
    } else {
        handleGuard.ptr = (char*)targetObj;
    }

    Pair128 slotPair = *(Pair128*)tls_data->currentContext;  // src: GUESS (medium)
    if (slotPair.base) {
        entry = (Struct_14088d510_entry*)(*slotPair.base + slotPair.offset);
    }

    CombatInventoryItem* entryData = (CombatInventoryItem*)entry->entryData;  // src: GUESS (low)
    TESBoundObject* spellLookup = targetObj->currentProcess->GetEquippedItem((BGSEquipSlot*)entryData->itemSlot.unk00);  // src: GUESS (low)
    entryData = (CombatInventoryItem*)entry->entryData;
    SpellItem* entryTarget = (SpellItem*)entryData->item;  // src: GUESS (low)
    if (spellLookup != (void*)entryTarget) {
        int handedness = MagicSystem_GetMagicCastingSource((long long)entryData->itemSlot.unk00);  // src: GUESS (medium)
        ActorEquipManager_EquipSpellForSlot(ActorEquipManager_pInstance, targetObj, entryTarget, handedness);
        entryData = (CombatInventoryItem*)entry->entryData;
    }

    Struct_14088d510_ctx2* ctx2 = (Struct_14088d510_ctx2*)((Struct_14088d510_unk158_b*)(((Struct_14088d510_unk00*)tls_slot->combatThread)->behaviorController))->combatController;  // src: GUESS (low)
    CombatInventory_Equip(ctx2->inventory, entry->slotIndex, entryData);
    entry->isEquipped = 1;
    // invoke target's virtual slot 0x530 (vtbl index 0xA6)
    ((Actor*)targetObj)->DrawWeaponMagicHands(true);
}
