// InventoryEntryData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryEntryData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with InventoryEntryData.cpp.
#include "types/BSExtraData.h"
#include "types/Struct_14022af40.h"
#include "types/Struct_140228200.h"
#include "types/InventoryEntryData.h"
#include "mem_tag_ref20_rwlock_guards.h"
#include "types/BaseExtraList.h"
#include <math.h>
#include <windows.h>
#include "types/TESForm.h"
#include "types/ExtraTextDisplayData.h"
#include "types/MemoryManager.h"
#include "types/ExtraDataList.h"
extern "C" void BaseExtraList_RemoveAll(void*, bool);  // 140156a90
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140228200_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140228200_item {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of ExtraDataList)
};
static_assert(sizeof(Struct_140228200_item) == 0x20, "Struct_140228200_item layout");
}
extern "C" void ExtraDataList_dtor_57470(void*);  // 140157470
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" float ExtraDataList_GetCurrentCharge(void* list);  // 140164950
extern "C" unsigned TESEnchantableForm_GetFormBaseCharge(void* form, BaseExtraList* b);  // 1401e2040
extern "C" int TESValueForm_GetFormValue(void* f);  // 1401f3560
extern "C" float InventoryEntryData_GetMaxHealthPercent(InventoryEntryData* self);  // 1402287c0
extern "C" float sub_1404214f0(float a, float b);
extern "C" float DAT_141b5be80;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5bde4;
extern "C" bool ExtraDataList_IsInventoryStackable(char* list, bool allowWorn);  // 14015f0b0
extern "C" TESForm* ExtraDataList_GetOwner(void* self);  // 140164570
extern "C" bool ExtraDataList_IsWorn(char* self, char a, char b);  // 140164630
extern "C" char ExtraDataList_HasQuestObjectAlias(void*);  // 140172d30
extern "C" char ExtraDataList_HasLeveledItem(void* obj);  // 140164840
extern "C" short ExtraDataList_GetCount_648f0(void* obj);  // 1401648f0
extern "C" int* ExtraDataList_GetOriginalReference(void* obj, void* out);  // 1401642a0
extern "C" void ExtraDataList_RemoveOriginalReferenceExtra(void* obj);  // 140164230
extern "C" ExtraTextDisplayData* ExtraDataList_GetTextData(long long);  // 140162e90
extern "C" char ExtraDataList_HasExtra(long long, int);  // 1402410c0
extern "C" float ExtraDataList_GetHealthPerc(long long);  // 1401648c0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long);  // 14010b9f0
extern "C" void ExtraDataList_Add(long long, void*);  // 14017e0e0
extern "C" char* ExtraTextDisplayData_GetDisplayName(void*, TESForm*, float);  // 140189740
extern "C" char vtbl_1417ea638[];
extern "C" char* DAT_1420acda0;
namespace {
// Struct_140229db0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140229db0_cur {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140229db0_cur) == 0x10, "Struct_140229db0_cur layout");
}
extern "C" BaseExtraList* ExtraDataList_ctor(void* p);  // 140157420
extern "C" void ExtraDataList_SetOwnership(ExtraDataList* p, TESForm* item);  // 14015fda0
extern "C" void ExtraDataList_dtor_c6f30(void* node, int flag);  // 1401c6f30
namespace {
__forceinline void* mmAlloc(unsigned long long sz) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
}
struct Payload {
    char b[0x20];
    static void* operator new(unsigned long long n) { return mmAlloc(n); }
    static void operator delete(void*) {}
    Payload() { ExtraDataList_ctor(this); }
};
struct Hdr {
    void* first;
    void* next;
    static void* operator new(unsigned long long n) { return mmAlloc(n); }
    static void operator delete(void*) {}
    Hdr() : first(nullptr), next(nullptr) {}
    Hdr(void* f) : first(f), next(nullptr) {}
};
}

// sub_140228200  name: InventoryEntryData::ClearExtraLists  // src: GUESS (confidence: medium) (walks self's extraLists node chain, resets each BaseExtraList under lock, then destroys and frees it)
// sub_140228200 -- walk the owner list at self+8 ({item,next} nodes): for each item, lock (+0x18),
// call sub_140156a90(item,true), unlock, then destroy and free the item (0x20 bytes).
void InventoryEntryData::ClearExtraLists() {
    SKD_FN(140228200);
    Struct_140228200* node = (Struct_140228200*)this->extraLists;  // src: GUESS (medium) list cursor over {item,next} nodes
    Struct_14022af40* item;  // src: GUESS (medium) current list entry
    while (node != 0 && (item = (Struct_14022af40*)node->extraList) != 0) {
        node = node->next;
        {
            Guard g((char*)((Struct_140228200_item*)item)->_lock);  // entry lock is held while the list is reset
            BaseExtraList_RemoveAll(item, true);
        }
        if (item != 0) {
            ExtraDataList_dtor_57470(item);
            operator_delete_sized(item, 0x20);
        }
    }
}

// sub_140228940  name: InventoryEntryData::GetRoundedValue  // src: GUESS (confidence: medium) (rounds to 0.1 via helpers, reads object at offset 0)
// body: MUDCRAB (unmapped/support/FreeFunction_228940.cpp)
float InventoryEntryData::GetRoundedValue() {
    SKD_FN(140228940);
    float rawValue = InventoryEntryData_GetMaxHealthPercent(this);  // src: GUESS (low)
    int objectValue = TESValueForm_GetFormValue(this->object);  // src: GUESS (low)
    float weighted = sub_1404214f0(objectValue, rawValue);  // src: GUESS (low)
    float scaled = weighted * 10.0f;  // src: GUESS (medium)
    int whole = scaled;  // src: GUESS (medium)
    int rounded = whole + ((scaled - (float)whole) >= 0.5f ? 1 : 0);  // src: GUESS (medium)
    return (float)rounded * 0.1f;
}

// sub_140228d80  name: InventoryEntryData::HasNonStackableEntry  // src: GUESS (confidence: medium) (scans extra-data list, decides via stackable check)
// sub_140228d80: scan linked list at self+8; first item passing sub_140164630 decides via sub_14015f0b0/sub_140164570, else true
bool InventoryEntryData::HasNonStackableEntry(bool flag /* src: GUESS (low) */) {
    SKD_FN(140228d80);
    Struct_140228200* listNode = (Struct_140228200*)this->extraLists;  // src: GUESS (medium)
    while (listNode) {
        Struct_14022af40* item = (Struct_14022af40*)listNode->extraList;  // src: GUESS (medium)
        if (!item)
            break;
        if (ExtraDataList_IsWorn((char*)item, 0, flag))
            return ExtraDataList_IsInventoryStackable((char*)item, 1) && !ExtraDataList_GetOwner(item);
        listNode = listNode->next;
    }
    return true;
}

// sub_140229080  name: InventoryEntryData::SumListDeltas  // src: GUESS (confidence: medium) (sums a short per entry over the extra-list, gated by a predicate)
int InventoryEntryData::SumListDeltas() {
    SKD_FN(140229080);
    Struct_140228200* node = (Struct_140228200*)this->extraLists;  // src: GUESS (medium)
    int sum = 0;  // src: GUESS (medium)
    if (node == nullptr) {
        return 0;
    }
    do {
        // each node holds an ExtraDataList* item followed by the next node pointer
        ExtraDataList* item = (ExtraDataList*)node->extraList;  // src: GUESS (medium)
        if (item == nullptr) {
            return sum;
        }
        if (ExtraDataList_HasLeveledItem(item) != 0) {
            short value = ExtraDataList_GetCount_648f0(item);  // src: GUESS (low)
            sum += value;
        }
        node = node->next;
    } while (node != nullptr);
    return sum;
}

// sub_1402291a0  name: ItemChange::RemoveOriginalChanges  // src: LE_MAP (?RemoveOriginalChanges@ItemChange@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 2.7 above the next one)
// sub_1402291a0 -- walk list at p1+8; for each node obj: q = sub_1401642a0(obj, &local); if (*q != 0) sub_140164230(obj).
// sub_1401642a0 = TESForm::GetLookedUpFormID; sub_140164230 = BaseExtraList::RemoveExtraDataLocked (names from the known-names list).
void InventoryEntryData::PruneExtraLists() {
    SKD_FN(1402291a0);
    // extraLists is the head of a singly linked list of nodes: [item, next].
    Struct_140228200* node = (Struct_140228200*)this->extraLists;  // src: GUESS (medium)
    while (node != nullptr && node->extraList != nullptr) {
        BaseExtraList* item = (BaseExtraList*)node->extraList;  // src: GUESS (medium)
        char outBuf[8];  // src: GUESS (low)
        int* outFlag = ExtraDataList_GetOriginalReference(item, outBuf);  // src: GUESS (low)
        if (*outFlag != 0) {
            ExtraDataList_RemoveOriginalReferenceExtra(item);
        }
        node = node->next;
    }
}
