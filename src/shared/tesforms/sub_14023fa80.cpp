// name: InventoryChanges::ProcessEntryArray  // src: GUESS (confidence: medium) (Both callers are InventoryChanges init routines; loops entries, expands type 0x35 leveled lists via )
// For each entry in the array at entries (count at +0x10): type 0x35 entries are expanded
// into a scratch BSScrapArray and handed to sub_14023c0b0; any other entry gets a fresh
// 0x20-byte helper attached through sub_14022c310 unless the owner already has a matching one.
// request = {request*, owner*, ..., count at +0x10}.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/BaseExtraList.h"
#include "types/ExtraDataList.h"
#include "types/InventoryEntryData.h"

namespace {
// Struct_14023fa80___vftable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14023fa80___vftable {
    unsigned char _pad_0[0x14];
    int formID;  // 14  src: GUESS (low) (field of BGSOutfit)
};
}

namespace {
// Struct_14023fa80_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of InventoryChanges at the same offsets
struct Struct_14023fa80_entries {
    long long entryList;  // 00
    unsigned char _pad_8[0x8];
    unsigned int totalWeight;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14023fa80_entries) == 0x18, "Struct_14023fa80_entries layout");
}
extern "C" void InventoryEntryData_dtor(void*);  // 140228110
extern "C" void* InventoryChanges_GetInventoryItem(InventoryChanges*, TESBoundObject*, int);  // 14023cb30
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
#include <stdint.h>
#include "global_names.h"  // global names
struct BGSOutfit;
struct InventoryChanges;
struct InventoryEntryData;
struct MemoryManager;
struct TESBoundObject;
struct TESForm;
struct TESLeveledList;
struct TESObjectREFR;
extern "C" bool InventoryEntryData_HasExtra(InventoryEntryData*, unsigned char);  // 1402286c0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void ExtraDataList_SetOutfitItemExtra(void*, BGSOutfit*);  // 1401627a0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void TESLeveledList_CalculateCurrentFormList(TESLeveledList*, unsigned short, unsigned short, void*, int, unsigned char);  // 1401e90f0
extern "C" int sub_140228760(InventoryEntryData*);
extern "C" void InventoryChanges_AddItem_2c310(InventoryChanges*, TESForm*, void*, int, TESObjectREFR*);  // 14022c310
extern "C" char BSTArrayBase_InitialReserve(void*, void*, unsigned int, unsigned int);  // 140ce09f0
extern "C" void InventoryChanges_AddObjectsAsLeveledItem(InventoryChanges*, void*, unsigned int, TESForm*);  // 14023c0b0
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0

extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>::vftable
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor::vftable
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
// BSScrapArray as retail lays it out at rsp+0x48: {allocator, data, capacity} then the size at +0x18. It was split
// into a 0x18-byte "anchor" and a separate guard holding the size, so sub_14023c0b0 (which reads the count at +0x18)
// read whatever lay past the anchor and walked garbage records (base form 1 under coc XTestGrantInt5)
struct ScrapArray {
    long long allocator;                // +0x00
    long long buf;                      // +0x08 data
    unsigned cap;                       // +0x10
    unsigned pad14;
    unsigned cnt;  // +0x18 size (BSTArrayBase)
    unsigned pad1c;
    ScrapArray() : allocator(0), buf(0), cap(0) { BSTArrayBase_ctor(&cnt); }
    ~ScrapArray() { BSTArrayBase_dtor_e0ca0(&cnt); }
};
static_assert(sizeof(ScrapArray) == 0x20, "BSScrapArray");
}

extern "C" int sub_14023fa80(Struct_14023fa80_entries* entries /* src: GUESS (medium) */, clib::NiTArray<void>* request /* src: GUESS (medium) */) {
    unsigned n = entries->totalWeight;  // src: GUESS (high) entry count
    if (n) {
        long long* it = (long long*)entries->entryList;  // src: GUESS (high) cursor over entry pointers
        long long* end = it + n;  // src: GUESS (high) one past last entry
        if (it != end) {
            do {
                TESForm* entry = (TESForm*)(*it);  // src: GUESS (medium) current entry pointer
                if (entry->formType == 0x35) {  // type 0x35 = container, expand it
                    ScrapArray anchor;  // src: GUESS (medium) scratch array for expanded forms
                    void* functor[2];  // src: GUESS (high) allocator functor + array pointer
                    functor[0] = vtbl_1417efb40;
                    functor[1] = &anchor;
                    BSTArrayBase_InitialReserve(&anchor.cnt, functor, 0x10, 0x28);
                    functor[0] = vtbl_1417e1408;
                    TESLeveledList_CalculateCurrentFormList((TESLeveledList*)((long long)entry + 0x30), request->capacity, 1, &anchor, 0, 1);
                    InventoryChanges_AddObjectsAsLeveledItem((InventoryChanges*)request->data, &anchor, 0, (TESForm*)request->__vftable);
                    if (anchor.buf) {
                        BSScrapArrayAllocator_Deallocate(&anchor);
                        anchor.cnt = 0;
                    }
                } else {
                    InventoryEntryData* obj = (InventoryEntryData*)InventoryChanges_GetInventoryItem((InventoryChanges*)request->data, (TESBoundObject*)entry, 0);  // src: GUESS (medium) existing matching helper
                    int want;  // src: GUESS (low) expected value from request
                    if (!obj || !obj->extraLists || !InventoryEntryData_HasExtra(obj, 0x8e) ||
                        (want = ((Struct_14023fa80___vftable*)request->__vftable)->formID, sub_140228760(obj) != (unsigned)want)) {
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        BaseExtraList* m = (BaseExtraList*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) raw 0x20-byte block
                        BaseExtraList* h = m ? ((ExtraDataList*)m)->Construct() : 0;  // src: GUESS (medium) new helper
                        ExtraDataList_SetOutfitItemExtra(h, (BGSOutfit*)request->__vftable);
                        InventoryChanges_AddItem_2c310((InventoryChanges*)request->data, entry, h, 1, 0);
                    }
                    if (obj) {
                        InventoryEntryData_dtor(obj);
                        operator_delete_sized(obj, 0x18);
                    }
                }
                ++it;
            } while (it != end);
        }
    }
    return 1;
}
