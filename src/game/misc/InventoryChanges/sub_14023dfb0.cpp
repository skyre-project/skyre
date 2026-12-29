// name: InventoryChanges::ClearAllChangeItems  // src: LE_MAP (?ClearAllChangeItems@InventoryChanges@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 4.3 above the next one)
// sub_14023dfb0: things that were taken out of an inventory for a while (each knows from which) are thrown away: those that aren't in that inventory, or in the
// player's, any more are deleted.
// locals: src: GUESS (confidence: high) (named from their use)
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include "ref_handle.h"
#include "types/BaseExtraList.h"
#include "types/ExtraDataList.h"
#include "types/PlayerCharacter.h"
#include "types/TESContainer.h"
#include "global_names.h"  // global names

namespace {
struct Owner;
struct ListNode;
}
extern "C" unsigned int BaseExtraList_ItemsInList(BaseExtraList* self);  // 1401573b0
extern "C" void ExtraDataList_dtor_57470(void* self);  // 140157470
extern "C" void ExtraDataList_RemoveOriginalReferenceExtra(char* self);  // 140164230
extern "C" unsigned int* ExtraDataList_GetOriginalReference(long long self, unsigned int* out);  // 1401642a0
extern "C" unsigned short ExtraDataList_GetCount_648f0(BaseExtraList* self);  // 1401648f0
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20: InventoryChanges
extern "C" void BaseExtraList_RemoveExtraByType_0x24(char* a);  // 14016e870
extern "C" long long* ExtraDataList_dtor_c6f30(long long* list, unsigned flag) noexcept;  // 1401c6f30
extern "C" void InventoryEntryData_dtor(Owner* self);  // 140228110
extern "C" void* InventoryChanges_EntryList_dtor(char* self, unsigned flags);  // 140240480
extern "C" TESContainer* TESObjectREFR_GetContainer(void* self);  // 1402e8660
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;  // 1415a743c
extern "C" refhandle::TableEntry DAT_1421a4280[];
extern "C" PlayerCharacter* DAT_143230778;

namespace {

struct ListNode {  // BSSimpleList
    void* item;
    ListNode* next;
};
struct Entry {  // InventoryEntryData
    void* form;
    ListNode* extraLists;  // 08  one for each thing that isn't like the others
};
struct Inventory {  // InventoryChanges
    ListNode* entries;
};

__forceinline ListNode* FindItem(ListNode* list, const void* item, ListNode** previous) {
    *previous = list;
    for (ListNode* node = list; node; node = node->next) {
        if (node->item == item) return node;
        *previous = node;
    }
    return nullptr;
}
// Two kinds of functions free a node here.
template <class FreeNode, class FreeNext>
__forceinline void Remove(ListNode* list, const void* item, FreeNode freeNode, FreeNext freeNext) {
    if (!item || (!list->next && !list->item)) return;
    ListNode* previous;
    ListNode* const node = FindItem(list, item, &previous);
    if (!node) return;
    if (node != list) {
        previous->next = node->next;
        node->next = nullptr;
        freeNode(node);
    } else if (ListNode* const next = list->next) {
        list->next = next->next;
        list->item = next->item;
        next->next = nullptr;
        freeNext(next);
    } else {
        list->item = nullptr;
    }
}
__forceinline void EmptyAndDelete(ListNode* node) {
    node->item = nullptr;
    operator_delete_sized(node, sizeof(*node));
}
__forceinline BaseExtraList* TakeFirst(ListNode* list) {
    BaseExtraList* const first = (BaseExtraList*)list->item;
    if (ListNode* const next = list->next) {
        list->next = next->next;
        list->item = next->item;
        next->next = nullptr;
        EmptyAndDelete(next);
    } else {
        list->item = nullptr;
    }
    return first;
}

__forceinline bool Has(const Inventory* inventory, const void* form, const BaseExtraList* extra) {
    const ListNode* node = inventory ? inventory->entries : nullptr;
    while (node && !(node->item && ((const Entry*)node->item)->form == form)) node = node->next;
    if (!node) return false;
    for (const ListNode* list = ((const Entry*)node->item)->extraLists; list && list->item; list = list->next)
        if (list->item == extra) return true;
    return false;
}
__forceinline unsigned CountExtras(BaseExtraList* extra) {
    unsigned* const lock = (unsigned*)&((ExtraDataList*)extra)->_lock;
    BSReadWriteLock_LockForRead(lock);
    const unsigned count = BaseExtraList_ItemsInList(extra);
    if (lock) BSReadWriteLock_UnlockForRead(lock);
    return count;
}

// It was in a container that is still there. True if it is in there, or in the player's inventory.
__forceinline bool IsStillOwned(Entry* entry, BaseExtraList* extra, TESObjectREFR* container) {
    ExtraDataList_RemoveOriginalReferenceExtra((char*)extra);
    if (CountExtras(extra) < 2 && ExtraDataList_GetCount_648f0(extra)) BaseExtraList_RemoveExtraByType_0x24((char*)extra);  // only the number is left
    Remove(entry->extraLists, extra, EmptyAndDelete, [](ListNode* node) { ExtraDataList_dtor_c6f30((long long*)node, 1); });
    const bool isInContainer = Has((const Inventory*)ExtraDataList_GetInventoryChanges(&container->extraList), entry->form, extra);
    const Inventory* const players = (const Inventory*)ExtraDataList_GetInventoryChanges(&g_pPlayer->extraList);
    return isInContainer || Has(players, entry->form, extra);
}

}  // namespace

extern "C" void sub_14023dfb0(ListNode** list /* src: GUESS (medium) */) {
    ListNode* const entries = *list;
    while (entries) {
        Entry* const entry = (Entry*)entries->item;
        if (!entry) return;
        refhandle::ReferencePointer from;
        while (entry->extraLists && entry->extraLists->item) {
            from.Reset();
            BaseExtraList* const extra = TakeFirst(entry->extraLists);
            if (!extra) continue;
            unsigned handle = 0;
            unsigned original = *ExtraDataList_GetOriginalReference((long long)extra, &handle);
            if (!refhandle::Resolve(BSPointerHandleManager_5_HandleEntries, &original, &from)) continue;
            if (!TESObjectREFR_GetContainer(from.object))
                ExtraDataList_RemoveOriginalReferenceExtra((char*)extra);
            else if (IsStillOwned(entry, extra, from.object))
                continue;
            ExtraDataList_dtor_57470(extra);
            operator_delete_sized(extra, 0x20);
        }
        const auto freeNode = [](ListNode* node) { InventoryChanges_EntryList_dtor((char*)node, 1); };
        Remove(entries, entry, freeNode, freeNode);
        InventoryEntryData_dtor((Owner*)entry);
        operator_delete_sized(entry, sizeof(Entry) + 8);
    }
}
