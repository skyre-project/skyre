// name: InventoryChanges::AddObjectsAsLeveledItem  // src: LE_MAP (?AddObjectsAsLeveledItem@InventoryChanges@@QAEXABV?$BSScrapArray@UCALCED_OBJECT@@@@HPAVBGSOutfit@@@Z, matched within its source file (tools: small pool), confidence: medium: score 25.9, gap 18.9)
// sub_14023c0b0 - for each 0x28-byte record of a list (a2+8, count a2+0x18),
// under alloc tag 0x62, make sure the target owner a1 has the right 0x20-byte
// helper object attached: with a4 given, refresh an existing helper only when
// its kind/id (+0x14 of a4) differs; without a4, always build a fresh helper
// from a3 and the record's data. Finally pokes owner->parent with 0x8000000
// when the global flags allow it.
#include "types/ExtraDataList.h"
#include "types/MemoryManager.h"
#include "types/BaseExtraList.h"
#include "types/InventoryEntryData.h"
#include "types/InventoryChanges.h"
#include "types/TESForm.h"
#include "types/Main.h"
#include "types/BGSSaveLoadGame.h"

namespace {
// Struct_14023c0b0_recOffset: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14023c0b0_recOffset {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14023c0b0_recordList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023c0b0_recordList {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14023c0b0_recordList) == 0x20, "Struct_14023c0b0_recordList layout");
}
extern "C" void InventoryEntryData_dtor(void*);  // 140228110
extern "C" void TESForm_ForceChange(TESForm*, unsigned int);  // 1401e5680
extern "C" void ExtraDataList_SetLevelItemExtra(void*, unsigned);  // 140161dd0
#include <stdint.h>
#include "global_names.h"  // global names
struct BGSOutfit;
struct ExtraDataList;
struct InventoryEntryData;
struct MemoryManager;
struct TESBoundObject;
struct TESForm;
extern "C" bool InventoryEntryData_HasExtra(InventoryEntryData*, unsigned char);  // 1402286c0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void ExtraDataList_SetOutfitItemExtra(void*, BGSOutfit*);  // 1401627a0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" int sub_140228760(InventoryEntryData*);
extern "C" void ExtraDataList_SetCount(void*, unsigned short);  // 140160760
extern "C" bool ContainerItemExtra_IsDefault(const void*);  // 140155ef0
extern "C" void ContainerItemExtra_AddToExtraDataList(void*, ExtraDataList*, TESBoundObject*);  // 140156060

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" Main* DAT_143230530;  // class: Main (te: singleton (methods retail calls on it + heap scan))
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned t) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = t;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" void sub_14023c0b0(InventoryChanges* self /* src: GUESS (high) */, Struct_14023c0b0_recordList* recordList /* src: GUESS (medium) */, unsigned flagValue /* src: GUESS (low) */, TESForm* srcForm /* src: GUESS (medium) */) {
    if (recordList->entryCount == 0)
        return;

    TagScope tag(0x62);
    unsigned idx = 0;  // src: GUESS (medium)
    if (recordList->entryCount != 0) {
        do {
            if (srcForm) {
                long long recOffset = 0x28ull * idx;  // src: GUESS (medium)
                InventoryEntryData* existing = (InventoryEntryData*)self->GetInventoryItem((TESBoundObject*)*(long long*)(recOffset + recordList->entries), 0);  // src: GUESS (medium)
                if (!existing || !existing->extraLists || !InventoryEntryData_HasExtra(existing, 0x8e) ||
                    sub_140228760(existing) != (unsigned)*(int*)&srcForm->formID) {
                    if (!ContainerItemExtra_IsDefault((const void*)(recOffset + recordList->entries + 0x10)))
                        ContainerItemExtra_AddToExtraDataList((void*)(recOffset + recordList->entries + 0x10), 0,
                                                              (TESBoundObject*)*(long long*)(recOffset + recordList->entries));
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    ExtraDataList* mem = (ExtraDataList*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) [retyped mem -> ExtraDataList: GUESS (confidence: medium), read off the code]
                    void* helper = mem ? mem->Construct() : 0;  // src: GUESS (medium)
                    ExtraDataList_SetOutfitItemExtra(helper, (BGSOutfit*)srcForm);
                    self->AddItem((TESForm*)*(long long*)(recOffset + recordList->entries), (void**)helper, 1, 0);
                }
                if (existing) {
                    InventoryEntryData_dtor(existing);
                    operator_delete_sized(existing, 0x18);
                }
            } else {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ExtraDataList* mem = (ExtraDataList*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
                void* helper = mem ? mem->Construct() : 0;  // src: GUESS (medium)
                ExtraDataList_SetLevelItemExtra(helper, flagValue);
                long long recOffset = 0x28ull * idx;  // src: GUESS (medium)
                ExtraDataList_SetCount(helper, *(unsigned short*)&((Struct_14023c0b0_recOffset*)((char*)recOffset + recordList->entries))->count);
                if (!ContainerItemExtra_IsDefault((const void*)(recOffset + recordList->entries + 0x10)))
                    ContainerItemExtra_AddToExtraDataList((void*)(recOffset + recordList->entries + 0x10), (ExtraDataList*)helper,
                                                          (TESBoundObject*)*(long long*)(recOffset + recordList->entries));
                self->AddItem((TESForm*)*(long long*)(recOffset + recordList->entries), (void**)helper, ((Struct_14023c0b0_recOffset*)((char*)recOffset + recordList->entries))->count, 0);
            }
            idx++;
        } while (idx < recordList->entryCount);
    }

    TESForm* parent = (TESForm*)(*(long long*)&self->owner);
    if (parent) {
        if (*((char*)&appMain->onIdle)) {
            unsigned gameFlags = pSaveLoadGame->globalFlags;  // src: GUESS (medium)
            if ((gameFlags & 2) == 0 || (gameFlags & 0x20) != 0)
                TESForm_ForceChange(parent, 0x8000000);
        }
    }
}
