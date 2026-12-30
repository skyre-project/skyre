// BGSCreatedObjectManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSCreatedObjectManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSCreatedObjectManager.cpp.
#include "types/BGSCreatedObjectManager.h"
#include "types/NiRefObject.h"
#include "types/TESWorldSpace.h"
#include "types/Struct_14036efb0.h"
#include "types/Struct_140310ea0.h"
#include "types/Struct_1401e6d60.h"
#include "types/TESDataHandler.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "mem_tag_rwlock_pair_guards.h"
#include "types/TESObjectCELL.h"
#include <windows.h>
#include "types/TESObjectARMO.h"
#include "types/TESNPC.h"
#include "types/TESBoundObject.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "types/InventoryUtils__ItemFilter.h"
#include "types/InventoryChanges.h"
#include "types/InventoryEntryData.h"
#include "types/TESContainer.h"
#include "types/PlayerCharacter.h"
#include <math.h>
#include "types/Struct_1402a1b90.h"
#include <stddef.h>
#include "types/TESFile.h"
#include "skd_ints.h"
#include "types/Struct_1401806a0.h"
#include "types/Actor.h"
#include "types/MagicItem.h"
#include "types/Effect.h"
#include "types/BGSPerk.h"
#include "types/AIProcess.h"
#include "types/Character.h"
#include "global_names.h"  // global names
#include "types/Struct_14063e910.h"
struct Rec;
extern "C" Rec* Effect_Copy(Rec* self, Rec* src);
extern "C" void EffectItem_Copy(void* a, void* b);
extern "C" void sub_140148ad0(void* a, char*);
extern "C" void MagicItem_RemoveEffect(void* a, void* b);
namespace {
// Struct_14063e520_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14063e520_subobj {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14063e520_subobj) == 0x18, "Struct_14063e520_subobj layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" void* DAT_14219e588;
extern "C" char DAT_1420b56e4[];
extern "C" char DAT_1420b56e0[];

// sub_14063f930  name: BGSCreatedObjectManager::SetEffectItemData  // src: FO4_PDB (order: between 14063f650 and 140640400; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 264, here 269)
// static
void BGSCreatedObjectManager::SetEffectItemData(TESForm* self, MagicItem* table /* src: GUESS (low) pointer table owner */) {
    SKD_FN(14063f930);
    unsigned slot;  // src: GUESS (medium) loop index over self records
    for (slot = 0; slot < self->formFlags; slot++) {
        Effect* existing;  // src: GUESS (medium) entry already in table, or null
        if (slot >= table->effects.size)
            existing = 0;
        else
            existing = (Effect*)*(void**)((char*)table->effects.data + 8 * slot);
        if (existing) {
            EffectItem_Copy(existing, *(char**)self + 0x28 * slot);
        } else {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Effect* rawRec = (Effect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium) raw 0x28-byte allocation
            Effect* newRec;  // src: GUESS (medium) record built from the allocation
            if (rawRec)
                newRec = (Effect*)Effect_Copy((Rec*)rawRec, (Rec*)(*(char**)self + 0x28 * slot));
            else
                newRec = 0;
            sub_140148ad0(newRec, 0);
            table->AddEffect(newRec);
        }
    }
    for (; slot < table->effects.size; slot++)
        MagicItem_RemoveEffect(table, *(void**)((char*)table->effects.data + 8 * slot));
}

// sub_14063e520  name: BGSCreatedObjectManager::BGSCreatedObjectManager  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BGSCreatedObjectManager::BGSCreatedObjectManager: stores itself as the singleton and sets its arrays to empty; Main::Init makes it once)
// Constructor: stores this to DAT_14219e588, builds two sub-objects at +0x8/+0x20, initialises fields, returns this.
Struct_14063e910* BGSCreatedObjectManager::Construct_14063e520() {
    SKD_FN(14063e520);
    Struct_14063e910* self /* src: GUESS (high) */ = (Struct_14063e910*)this;
    BGSCreatedObjectManager_pInstance = self;
    Struct_14063e520_subobj* subobj = (Struct_14063e520_subobj*)&self->weaponEnchantments;  // src: GUESS (medium)
    BSTArrayHeapAllocator_ctor(subobj);
    BSTArrayBase_ctor(&subobj->unk10);
    BSTArrayHeapAllocator_ctor(&self->armorEnchantments);  // src: GUESS (low)
    BSTArrayBase_ctor(&self->armorEnchantmentCount);  // src: GUESS (low)
    // Reset the field block; the three pointer slots get default table addresses.
    *(u64*)&self->potionCapacity = 0;  // src: GUESS (confidence: low) (read off the code: member Struct_14063e910)
    self->unk4C = 0;
    self->unk50 = g_BGSCreatedObjectManager_ctor_data_2;
    self->potionEntries = 0;
    *(u64*)&self->poisonCapacity = 0;
    self->unk7C = 0;
    self->unk80 = g_BGSCreatedObjectManager_ctor_data_2;
    self->poisonEntries = 0;
    *(unsigned long long*)&self->queuedDeleteCapacity = 0;
    self->unkAC = 0;
    self->unkB0 = g_BGSCreatedObjectManager_ctor_data;
    self->queuedDeleteEntries = 0;
    self->lock = 0;
    return self;  // src: GUESS (low)
}
