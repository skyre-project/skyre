// CombatBehaviorEquipContext: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorEquipContext.h
#include "types/CombatBehaviorEquipContext.h"
#include "types/NiRefObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/CombatInventoryItem.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "types/CombatInventory.h"
#include "types/Struct_14088ce20.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/Struct_140399070.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "global_names.h"  // global names
struct CombatInventory;
struct CombatInventoryItem;
// CombatInventory in sub_14088ccf0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
namespace {
struct Struct_14088ccf0_manager;
struct Struct_14088ccf0_node;
struct Struct_14088ccf0_tree;
}
namespace {
// Struct_14088ccf0_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088ccf0_manager {
    unsigned char _pad_0[0x158];
    Struct_14088ccf0_tree* tree;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_14088ccf0_manager) == 0x160, "Struct_14088ccf0_manager layout");
}
namespace {
// Struct_14088ccf0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088ccf0_node {
    unsigned char _pad_0[0x10];
    void* context;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14088ccf0_node) == 0x18, "Struct_14088ccf0_node layout");
}
namespace {
// Struct_14088ccf0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088ccf0_tlsBlock {
    unsigned char _pad_0[0x6A0];
    Struct_14088ccf0_manager* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_14088ccf0_tlsBlock) == 0x6A8, "Struct_14088ccf0_tlsBlock layout");
}
namespace {
// Struct_14088ccf0_tree: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088ccf0_tree {
    unsigned char _pad_0[0x20];
    Struct_14088ccf0_node* combatController;  // 20  src: GUESS (low) (field of CombatBehaviorController)
};
static_assert(sizeof(Struct_14088ccf0_tree) == 0x28, "Struct_14088ccf0_tree layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" CombatInventoryItem* CombatEquipment_GetItem(void* p, unsigned int bit);  // 140823510
extern "C" bool CombatInventory_CanEquip(CombatInventory* p, int shift, CombatInventoryItem* obj);  // 140824480
extern "C" bool CombatInventory_IsItemEquipped(CombatInventory* p, CombatInventoryItem* obj);  // 140824770
// 140824770
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
}
namespace {
// Struct_14088cde0_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088cde0_currentThread {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_14088cde0_currentThread) == 0x160, "Struct_14088cde0_currentThread layout");
}
extern "C" __declspec(thread) char* tls_currentThread;
namespace {
struct Struct_14088ce20_owner;
struct Struct_14088ce20_subsys;
}
// Opaque_14088ce20_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14088ce20_ctx;
namespace {
// Struct_14088ce20_owner_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14088ce20_owner::unk20; class not known)
struct Struct_14088ce20_owner_unk20 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14088ce20_owner_unk20) == 0x18, "Struct_14088ce20_owner_unk20 layout");
}
namespace {
// Struct_14088ce20_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088ce20_owner {
    unsigned char _pad_0[0x20];
    Struct_14088ce20_owner_unk20* combatController;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14088ce20_owner) == 0x28, "Struct_14088ce20_owner layout");
}
namespace {
// Struct_14088ce20_subsys: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088ce20_subsys {
    unsigned char _pad_0[0x158];
    Struct_14088ce20_owner* controller;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_14088ce20_subsys) == 0x160, "Struct_14088ce20_subsys layout");
}
namespace {
// Struct_14088ce20_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088ce20_tlsBlock {
    unsigned char _pad_0[0x6A0];
    Struct_14088ce20_subsys* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_14088ce20_tlsBlock) == 0x6A8, "Struct_14088ce20_tlsBlock layout");
}
extern "C" void CombatInventory_Equip(void*, int, CombatInventoryItem*);  // 140824610
struct BGSSaveGameBuffer;
struct VObj;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
// 140854fa0
typedef void (*FnWide5)(char*, const void*, unsigned, unsigned, unsigned);
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
// sub_14088ce80 -- behaviour-tree value node (ValNodePtr built by sub_14087a740): look entry {u32 index +0x0} up in
// the combat context's (thread local +0x6a0) +0x158 -> +0x20 -> +0x10 -> +0xe0 array (data +0x0, count +0x10) and
// hand a non-null entry to the node object +0x8 (vfunc 0x50); 0 when there is no object or no entry.
// Written 2026-11-12 from the retail binary (was a PHASE1 stub returning 0).
namespace {
// Struct_14088ce80_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088ce80_currentThread {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_14088ce80_currentThread) == 0x160, "Struct_14088ce80_currentThread layout");
}
// Opaque_14088ce80_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14088ce80_entry;
namespace {
// Struct_14088ce80_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088ce80_entries {
    void* items;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int itemCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14088ce80_entries) == 0x18, "Struct_14088ce80_entries layout");
}

// sub_14088ccf0  name: CombatBehaviorEquipContext::CheckEquipmentChanged  // src: FO4_PDB (?CheckEquipmentChanged@CombatBehaviorEquipContext@@QEAA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 5.5)
// sub_14088ccf0: TLS-resolved lookup; swaps a refcounted pointer at a1+8 and clears flag a1+0x10.
char CombatBehaviorEquipContext::CheckEquipmentChanged() {
    SKD_FN(14088ccf0);
    CombatBehaviorEquipContext* entry /* src: GUESS (medium) */ = this;
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low) TLS array base
    Struct_14088ccf0_tlsBlock* tlsBlock = (Struct_14088ccf0_tlsBlock*)tlsSlots[g_tls_index];  // src: GUESS (low) per-thread block
    Struct_14088ccf0_manager* manager = tlsBlock->currentThread;  // src: GUESS (low)
    Struct_14088ccf0_tree* tree = manager->tree;  // src: GUESS (low)
    Struct_14088ccf0_node* node = tree->combatController;  // src: GUESS (low)
    CombatInventory* ctx = (CombatInventory*)node->context;  // src: GUESS (low) passed to the helpers as p
    CombatInventoryItem* found = CombatEquipment_GetItem(&ctx->currentEquipment, 1u << entry->slot);  // src: GUESS (medium) lookup result
    CombatInventoryItem* newRef = found;  // src: GUESS (medium) candidate to store
    if (((void*)found) == entry->item || !CombatInventory_CanEquip((CombatInventory*)ctx, entry->slot, found)) {
        // Keep the current ref unless it is still valid for this context.
        if (!entry->equipped)
            return 0;
        CombatInventoryItem* current = (CombatInventoryItem*)entry->item;  // src: GUESS (medium) pointer currently held
        if (!current || CombatInventory_IsItemEquipped((CombatInventory*)ctx, current))
            return 0;
    }
    RefObj* oldRef = (RefObj*)entry->item;  // src: GUESS (medium) previously held ref
    if ((void*)oldRef != (void*)newRef) {
        // Take a reference on the new object before dropping the old one.
        if (newRef)
            _InterlockedIncrement(&*(volatile long*)&newRef->_refCount);
        entry->item = newRef;
        if (oldRef) {
            // Last reference released: destroy through vtable slot 1.
            if (_InterlockedExchangeAdd(&oldRef->rc, -1) == 1)
                ((NiRefObject*)oldRef)->DeleteThis();
        }
    }
    entry->equipped = 0;
    return 1;
}

// sub_14088cde0  name: CombatBehaviorEquipContext::CanEquipItem  // src: FO4_PDB (?CanEquipItem@CombatBehaviorEquipContext@@QEBA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 7.5 above the next one)
// sub_14088cde0 -- behaviour-tree condition (CondNode built by sub_14087a740): forward the node's {int +0x0, ptr
// +0x8} to sub_140824480 on the current combat context's (thread local +0x6a0) +0x158 -> +0x20 -> +0x10 object.
// Written 2026-11-12 from the retail binary (was a PHASE1 stub returning 0).
bool CombatBehaviorEquipContext::CanEquipItem() {
    SKD_FN(14088cde0);
    CombatBehaviorEquipContext* node /* src: GUESS (high) */ = this;
    CombatInventory* obj = (CombatInventory*)*(void***)(*(char**)(((Struct_14088cde0_currentThread*)tls_currentThread)->controller + 0x20) + 0x10);  // src: GUESS (medium) combat-context target object
    return ((bool (*)(CombatInventory* actor /* src: GUESS (medium) Actor::HasNoBlockingEntriesInRange target */, int range /* src: GUESS (low) */, CombatInventoryItem* param /* src: GUESS (low) */))CombatInventory_CanEquip)(obj, node->slot, (CombatInventoryItem*)node->item);
}

// sub_14088ce20  name: CombatBehaviorEquipContext::EquipItem  // src: LE_MAP (?EquipItem@CombatBehaviorEquipContext@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14088ce20: TLS-indexed context lookup, call sub_140824610(ctx, a1->dword0, a1->qword8), set a1->byte10 = 1, return 1.
char CombatBehaviorEquipContext::EquipItem() {
    SKD_FN(14088ce20);
    Struct_14088ce20* request /* src: GUESS (low) */ = (Struct_14088ce20*)this;
    // per-thread slot table indexed by the TLS index global
    Struct_14088ce20_tlsBlock* tlsBlock /* src: GUESS (medium) */ = (Struct_14088ce20_tlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
    Struct_14088ce20_subsys* subsys /* src: GUESS (low) */ = tlsBlock->currentThread;
    Struct_14088ce20_owner* owner /* src: GUESS (low) */ = subsys->controller;
    Opaque_14088ce20_ctx* ctx /* src: GUESS (low) */ = (Opaque_14088ce20_ctx*)owner->combatController->unk10;
    CombatInventory_Equip(ctx, request->slot, (CombatInventoryItem*)request->item);
    request->equipped = 1;
    return 1;
}

// sub_14088cef0  name: CombatBehaviorEquipContext::SaveGame  // src: LE_MAP (?SaveGame@CombatBehaviorEquipContext@@QBEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 5.8)
// sub_14088cef0: serializes a1[1] via sub_140854fa0, then writes a1 (4 bytes) and a1+2 (1 byte) via sub_140639f00.
void CombatBehaviorEquipContext::SaveGame(BGSSaveGameBuffer* buffer /* src: GUESS (medium) */) {
    SKD_FN(14088cef0);
    void** record /* src: GUESS (low) */ = (void**)this;
    CombatObject_Save(buffer, record[1]);
    ((FnWide5)BGSSaveGameBuffer_SaveDataEndian)((char*)buffer, record, 4u, 4u, 0u);
    ((FnWide5)BGSSaveGameBuffer_SaveDataEndian)((char*)buffer, record + 2, 1u, 1u, 0u);
}

// sub_14088cf60  name: CombatBehaviorEquipContext::LoadGame  // src: LE_MAP (?LoadGame@CombatBehaviorEquipContext@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void CombatBehaviorEquipContext::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14088cf60);
    Struct_140399070* self /* src: GUESS (medium) */ = (Struct_140399070*)this;
    Struct_140399070* obj = self;  // src: GUESS (medium)
    CombatProjectileAimController* newTarget = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    NiRefObject* oldTarget = (NiRefObject*)obj->unk08;  // src: GUESS (medium)
    if (((char*)oldTarget) != (char*)newTarget) {
        if (newTarget)
            _InterlockedIncrement((volatile long*)&newTarget->_refCount);
        obj->unk08 = (TESTopic*)newTarget;
        // refcount at +8; last reference releases through vtable slot 1
        if (oldTarget && _InterlockedExchangeAdd((volatile long*)&oldTarget->_refCount, -1) == 1)
            oldTarget->DeleteThis();
    }
    stream->LoadDataEndian(obj, 4);
    return stream->LoadDataEndian(&obj->unk10, 1);
}

// sub_14088ce80  name: CombatBehaviorEquipContext::GetEquipmentType  // src: FO4_PDB (?GetEquipmentType@CombatBehaviorEquipContext@@QEBA?AW4TYPE@CombatInventoryItem@@XZ, best candidate within its source file (tools: small pool), confidence: low: score 6.4, 4.4 above the next one)
// sub_14088ce80 -- behaviour-tree value node (ValNodePtr built by sub_14087a740): look entry {u32 index +0x0} up in
// the combat context's (thread local +0x6a0) +0x158 -> +0x20 -> +0x10 -> +0xe0 array (data +0x0, count +0x10) and
// hand a non-null entry to the node object +0x8 (vfunc 0x50); 0 when there is no object or no entry.
// Written 2026-11-12 from the retail binary (was a PHASE1 stub returning 0).
int CombatBehaviorEquipContext::GetEquipmentType() {
    SKD_FN(14088ce80);
    CombatBehaviorEquipContext* node /* src: GUESS (medium) (value node holding index and object) */ = this;
    char* obj = (char*)node->item;  // src: GUESS (medium) (node object, vfunc 0x50 target)
    if (!obj) return 0;
    unsigned idx = node->slot;  // src: GUESS (medium) (entry index at +0x0)
    Struct_14088ce80_entries* entries = (Struct_14088ce80_entries*)*(char**)(*(char**)(*(char**)(((Struct_14088ce80_currentThread*)tls_currentThread)->controller + 0x20) + 0x10) + 0xe0);  // src: GUESS (low) (entry array of combat context)
    if (idx >= entries->itemCount) return 0;
    Opaque_14088ce80_entry* entry = (Opaque_14088ce80_entry*)((void**)entries->items)[idx];  // src: GUESS (medium) (entry looked up by index)
    if (!entry) return 0;
    return (*(int (**)(char*, void*))(*(char**)obj + 0x50))(obj, entry);
}
