// ItemChange: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ItemChange.h
#include "types/ItemChange.h"
#include "types/Struct_140228200.h"
#include "types/InventoryEntryData.h"
#include "mem_tag_ref20_rwlock_guards.h"
#include "types/BaseExtraList.h"
#include <math.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/BSExtraData.h"
#include "types/Struct_14022af40.h"
#include "types/TESForm.h"
#include "types/ExtraTextDisplayData.h"
#include "types/MemoryManager.h"
#include "types/ExtraDataList.h"

namespace {
// Struct_140229db0_unk08: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 5 accesses, class not known)
struct Struct_140229db0_unk08 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140229db0_140229db0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140229db0_140229db0 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
}
extern "C" float ExtraDataList_GetCurrentCharge(void* list);  // 140164950
extern "C" unsigned TESEnchantableForm_GetFormBaseCharge(void* form, BaseExtraList* b);  // 1401e2040
extern "C" char ExtraDataList_HasQuestObjectAlias(void*);  // 140172d30
extern "C" ExtraTextDisplayData* ExtraDataList_GetTextData(long long);  // 140162e90
extern "C" char ExtraDataList_HasExtra(long long, int);  // 1402410c0
extern "C" float ExtraDataList_GetHealthPerc(long long);  // 1401648c0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long);  // 14010b9f0
extern "C" void ExtraDataList_Add(long long, void*);  // 14017e0e0
extern "C" char* ExtraTextDisplayData_GetDisplayName(void*, TESForm*, float);  // 140189740
extern "C" char vtbl_1417ea638[];
extern "C" char* DAT_1420acda0;
extern "C" void ExtraDataList_dtor_57470(void*);  // 140157470
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140229db0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140229db0_cur {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
}
extern "C" BaseExtraList* ExtraDataList_ctor(void* p);  // 140157420
extern "C" void ExtraDataList_SetOwnership(ExtraDataList* p, TESForm* item);  // 14015fda0
extern "C" void ExtraDataList_dtor_c6f30(void* node, int flag);  // 1401c6f30
namespace {
__forceinline void* mmAlloc(unsigned long long sz) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
}
}
namespace {
struct Payload {
    char b[0x20];
    static void* operator new(unsigned long long n) { return mmAlloc(n); }
    static void operator delete(void*) {}
    Payload() { ExtraDataList_ctor(this); }
};
}
namespace {
struct Hdr {
    void* first;
    void* next;
    static void* operator new(unsigned long long n) { return mmAlloc(n); }
    static void operator delete(void*) {}
    Hdr() : first(nullptr), next(nullptr) {}
    Hdr(void* f) : first(f), next(nullptr) {}
};
}

// sub_140228860  name: ItemChange::GetItemCurrentCharge  // src: LE_MAP (?GetItemCurrentCharge@ItemChange@@QBEMXZ, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 6.2)
float ItemChange::GetItemCurrentCharge() {
    SKD_FN(140228860);
    InventoryEntryData* self = (InventoryEntryData*)this;
    Struct_140228200* list = (Struct_140228200*)self->extraLists;  // src: GUESS (medium) extraLists as list head
    if (list && list->extraList) {
        float result = ExtraDataList_GetCurrentCharge(list->extraList);  // src: GUESS (medium) query result
        if (result != -1.0f)
            return result;
    }
    // Re-read the list pointer; the call above may have changed state.
    Struct_140228200* listAgain = (Struct_140228200*)self->extraLists;  // src: GUESS (medium) re-read of extraLists
    BaseExtraList* head = (BaseExtraList*)(listAgain ? (void*)listAgain->extraList : (void*)0);  // src: GUESS (medium) first list entry
    unsigned enchantRaw = TESEnchantableForm_GetFormBaseCharge(self->object, head);  // src: GUESS (medium) raw enchantment charge (uint16)
    return (float)(int)(unsigned short)enchantRaw;
}

// sub_140228e90  name: ItemChange::IsQuestObject  // src: LE_MAP (?IsQuestObject@ItemChange@@QBE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 5.3)
char ItemChange::IsQuestObject() {
    SKD_FN(140228e90);
    InventoryEntryData* self = (InventoryEntryData*)this;
    Struct_140228200* node = (Struct_140228200*)self->extraLists;  // src: GUESS (medium) list head at +0x08
    char found = 0;  // src: GUESS (medium)
    if (node == 0) return 0;
    do {
        if (node->next == nullptr && node->extraList == 0) return found;
        if (found != 0) return found;
        char matched = ExtraDataList_HasQuestObjectAlias(node->extraList);  // src: GUESS (medium)
        if (matched == 0)
            node = node->next;
        else
            found = 1;  // src: GUESS (low)
    } while (node != 0);
    return found;  // src: GUESS (low)
}

// sub_140229670  name: ItemChange::GetDisplayFullName  // src: LE_MAP (?GetDisplayFullName@ItemChange@@QBEPBDXZ, matched within its source file (tools: small pool), confidence: medium: score 16.4, gap 7.7)
char* ItemChange::GetDisplayFullName() {
    SKD_FN(140229670);
    InventoryEntryData* self = (InventoryEntryData*)this;
    BSExtraData* newDisplayData = 0;  // src: GUESS (medium) [retyped newDisplayData -> BSExtraData: GUESS (confidence: medium), read off the code]
    float nameScale = 1.0f;  // src: GUESS (medium)
    Struct_140228200* extraList = (Struct_140228200*)self->extraLists;  // src: GUESS (medium)
    void** displayData = 0;  // src: GUESS (medium)
    if (extraList != 0 && (extraList->next != nullptr || (displayData = 0, extraList->extraList != nullptr))) {
        displayData = (void**)ExtraDataList_GetTextData((long long)extraList->extraList);
        char hasScaleFlag = ExtraDataList_HasExtra(*(long long*)self->extraLists, 0x25);  // src: GUESS (low)
        if (hasScaleFlag != '\0')
            nameScale = ExtraDataList_GetHealthPerc(*(long long*)self->extraLists);
        if (displayData == 0) {
            bool scaleIsUnity;  // src: GUESS (low)
            if (nameScale <= 1.0f)
                scaleIsUnity = 0.999f < nameScale;
            else
                scaleIsUnity = nameScale < 1.001f;
            if (!scaleIsUnity) {
                // allocate a fresh text-display extra and attach it to the list
                displayData = (void**)MemoryManager_Allocate_0b9f0(0x38);
                if (displayData != 0) {
                    *(void**)&((ExtraTextDisplayData*)displayData)->next = 0;
                    *displayData = vtbl_1417ea638;
                    *(void**)&((ExtraTextDisplayData*)displayData)->displayName.data = 0;
                    *(void**)&((ExtraTextDisplayData*)displayData)->displayNameText = 0;
                    *(void**)&((ExtraTextDisplayData*)displayData)->ownerQuest = 0;
                    ((ExtraTextDisplayData*)displayData)->ownerInstance = -1;
                    *(unsigned*)&((ExtraTextDisplayData*)displayData)->temperFactor = 0x3f800000;  // src: GUESS (confidence: medium) (read off the code: member ExtraTextDisplayData)
                    ((ExtraTextDisplayData*)displayData)->customNameLength = 0;
                    newDisplayData = (BSExtraData*)displayData;
                }
                ExtraDataList_Add(*(long long*)self->extraLists, newDisplayData);
                displayData = (void**)newDisplayData;
            }
        }
    }
    char* name;  // src: GUESS (medium)
    if (displayData == 0)
        name = (char*)((TESForm*)self->object)->GetFullName();  // src: GUESS (low)
    else
        name = ExtraTextDisplayData_GetDisplayName(displayData, (TESForm*)self->object, nameScale);  // src: GUESS (low)
    if (name == 0 || *name == '\0')
        name = sMissingName;
    return name;  // src: GUESS (low)
}

// sub_140229db0  name: ItemChange::SetItemOwnership  // src: LE_MAP (?SetItemOwnership@ItemChange@@QAEXPAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 4.2)
void ItemChange::SetItemOwnership(TESForm* item /* src: GUESS (medium) */) {
    SKD_FN(140229db0);
    InventoryEntryData* self = (InventoryEntryData*)this;
    if (!item) {
        void** hdr = (void**)self->extraLists;  // src: GUESS (medium) list header at self+8
        if (!hdr) return;
        void** payload = (void**)hdr[0];  // src: GUESS (medium) head payload object
        if (!payload) return;
        Struct_140229db0_cur* next = (Struct_140229db0_cur*)((Struct_140229db0_unk08*)hdr)->next;  // src: GUESS (medium) second node
        if (next || payload) {
            Struct_140229db0_cur* cur = (Struct_140229db0_cur*)hdr;  // src: GUESS (medium) node walker
            void** prev = hdr;  // src: GUESS (medium) node before cur
            while ((void**)cur->item != payload) {
                prev = (void**)cur;
                cur = (Struct_140229db0_cur*)cur->next;
                if (!cur) goto done;
            }
            if ((void**)cur != hdr) {
                ((Struct_140229db0_unk08*)prev)->next = cur->next;
                cur->next = nullptr;
                ExtraDataList_dtor_c6f30(cur, 1);
                goto done;
            }
            if (next) {
                ((Struct_140229db0_unk08*)hdr)->next = next->next;
                hdr[0] = next->item;
                next->next = nullptr;
                ExtraDataList_dtor_c6f30(next, 1);
                goto done;
            }
            hdr[0] = nullptr;
        }
    done:
        ExtraDataList_dtor_57470(payload);
        operator_delete_sized(payload, 0x20);
        return;
    }
    Struct_140228200* head = (Struct_140228200*)self->extraLists;  // src: GUESS (medium) existing list header
    if (head && head->extraList) {
        ExtraDataList_SetOwnership((ExtraDataList*)(head->extraList), item);
        return;
    }
    ExtraDataList* obj = (ExtraDataList*)(new Payload);  // src: GUESS (medium) new payload object
    obj->SetCount(*(unsigned short*)&self->countDelta);
    ExtraDataList_SetOwnership(obj, item);
    void** hdr = (void**)self->extraLists;  // src: GUESS (medium) list header, created below if missing
    if (!hdr) {
        hdr = (void**)new Hdr;
        *(void***)&self->extraLists = hdr;
    }
    if (obj) {
        if (hdr[0]) {
            void** n = (void**)new Hdr(hdr[0]);  // src: GUESS (medium) node pushed down the chain
            ((Struct_140229db0_140229db0*)n)->next = ((Struct_140229db0_unk08*)hdr)->next;
            ((Struct_140229db0_unk08*)hdr)->next = n;
            hdr[0] = obj;
            return;
        }
        hdr[0] = obj;
    }
}
