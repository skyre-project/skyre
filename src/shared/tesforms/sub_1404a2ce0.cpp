// name: PackageList::InitItem  // src: LE_MAP (?InitItem@PackageList@@QAEXPAVTESForm@@@Z, matched by unique string "UNKNOWN form")
// sub_1404a2ce0: Resolve form-ID list into TESPackage pointers
#include "types/TESPackage.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include <stddef.h>
#include <stdint.h>
#include <string.h>
struct TESFile;
struct TESForm;

extern "C" void* BSSimpleList_RemoveAll_a32a0(void** list, void* (*callback)(void*, unsigned long long), unsigned long long a3);  // 1404a32a0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* p, long vfdelta, void* srctype, void* targettype, int isref);  // 1415a97da

extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de2e8[];

namespace {
struct ListNode {
    void* item;
    ListNode* next;

    __forceinline ~ListNode() {
        BSSimpleList_RemoveAll_a32a0((void**)this, nullptr, 0);
    }
    static __forceinline void operator delete(void* p) noexcept {
        operator_delete_sized((__int64)p);
    }
};

__forceinline void RemoveItem(ListNode* head /* src: GUESS (medium) */, void* item /* src: GUESS (medium) */) {
    if (!item)
        return;
    ListNode* second = head->next;  // src: GUESS (medium)
    if (!second && !head->item)
        return;
    ListNode* cur = head;  // src: GUESS (medium)
    ListNode* prev = head;  // src: GUESS (medium)
    while (cur->item != item) {
        prev = cur;
        cur = cur->next;
        if (!cur)
            return;
    }
    if (cur == head) {
        if (second) {
            head->next = second->next;
            head->item = second->item;
            second->next = nullptr;
            delete second;
        } else {
            head->item = nullptr;
        }
    } else {
        prev->next = cur->next;
        cur->next = nullptr;
        delete cur;
    }
}
}

extern "C" void sub_1404a2ce0(ListNode* list /* src: GUESS (medium) */, TESForm* ownerForm /* src: GUESS (high) */) {
    char buf[0x200];  // src: GUESS (medium) — scratch for the detailed form string
    ListNode* prevNode = nullptr;  // src: GUESS (medium) — last node kept in the list
    TESFile* ctx = (TESFile*)(ownerForm ? (long long)TESForm_GetFile(ownerForm, -1) : 0);

    while (list) {
        if (!list->next && !list->item)
            return;

        unsigned formID = *(unsigned*)&list->item;  // src: GUESS (high) — form ID stored in the item slot
        if (ownerForm)
            TESForm_AddCompileIndex((TESForm*)&formID, ctx);

        TESForm* form = TESForm_GetFormByNumericID(formID);  // src: GUESS (medium)
        TESPackage* pkg = (TESPackage*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de2e8, 0);  // src: GUESS (medium)
        if (pkg && pkg->ownerQuest == nullptr) {
            list->item = pkg;
            prevNode = list;
            list = list->next;
        } else {
            if (ownerForm) {
                ((void (*)(char*, char*, unsigned long long))(*(const TESForm_vtbl**)(ownerForm))->GetFormDetailedString)((char*)ownerForm, buf, 0x200);
            } else {
                strcpy_s(buf, 0x200, "UNKNOWN form");
            }
            if (prevNode) {
                RemoveItem(prevNode, (void*)(uintptr_t)formID);
                list = prevNode->next;
            } else {
                ListNode* next = list->next;  // src: GUESS (medium)
                if (next) {
                    list->next = next->next;
                    list->item = next->item;
                    next->next = nullptr;
                    delete next;
                } else {
                    list->item = nullptr;
                }
            }
        }
    }
}
