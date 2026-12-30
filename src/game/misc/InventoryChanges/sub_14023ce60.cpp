// name: InventoryChanges::RemoveEmptyEntries  // src: GUESS (confidence: medium) (iterates item entries, clears zero-valued float fields via helper calls, unlinks and frees empty lis)
// sub_14023ce60: walks a pointer-list keyed by node, runs per-item float-threshold checks and removes/frees list entries.
#include "types/TESObjectREFR.h"
#include "types/TESContainer.h"
#include <math.h>
struct BaseExtraList;

namespace {
// Struct_14023ce60_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023ce60_item {
    unsigned char _pad_0[0x8];
    void* extraData;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023ce60_item) == 0x10, "Struct_14023ce60_item layout");
}

namespace {
// Struct_14023ce60_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14023ce60_cur {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023ce60_cur) == 0x10, "Struct_14023ce60_cur layout");
}

extern "C" bool ExtraDataList_IsWorn(void* self, char a, char b);  // 140164630
extern "C" float ExtraDataList_GetHealthPerc(void* a);  // 1401648c0
extern "C" float ExtraDataList_GetCurrentCharge(void* list);  // 140164950
extern "C" float ExtraDataList_GetTimeLeft(void* list);  // 140164920
extern "C" void BaseExtraList_RemoveExtraByType_0x25(void* a);  // 14016e860
extern "C" void BaseExtraList_RemoveExtraByType_0x27(void* a);  // 14016e880
extern "C" void BaseExtraList_RemoveExtraByType_0x28(void* a);  // 14016e890
extern "C" float ExtraDataList_RemoveWorn(BaseExtraList* a, unsigned char b);  // 14016e830
extern "C" long long* ExtraDataList_dtor_c6f30(void* list, unsigned int flag) noexcept;  // 1401c6f30

extern "C" void sub_14023ce60(Struct_14023ce60_cur* self) {
    TESObjectREFR* owner;  // src: GUESS (high) (self+0x08 is InventoryChanges::owner)
    TESContainer* ownerData;  // src: GUESS (low) (result of sub_1402e8660 on owner)
    unsigned entryCount;  // src: GUESS (medium) (count read from ownerData+0x10)
    unsigned remaining;  // src: GUESS (medium) (loop counter over entryCount)
    char* cursor;  // src: GUESS (low) (walks array at ownerData+0x08)
    Struct_14023ce60_cur* key;  // src: GUESS (low) (node key compared against list items)
    Struct_14023ce60_cur* node;  // src: GUESS (low) (scanning list node)
    Struct_14023ce60_item* head;  // src: GUESS (low) (head of matched list node)
    Struct_14023ce60_cur* cur;  // src: GUESS (medium) (current item-list cursor)
    Struct_14023ce60_item* item;  // src: GUESS (medium) (item whose fields are checked)
    Struct_14023ce60_cur* scan;  // src: GUESS (low) (search cursor for unlinking)
    Struct_14023ce60_cur* prev;  // src: GUESS (low) (node before scan)
    char searching;  // src: GUESS (low) (search-loop flag)

    owner = (TESObjectREFR*)self->next;
    if (owner)
        ownerData = owner->GetContainer();
    else
        ownerData = 0;
    entryCount = ownerData->numContainerObjects;
    cursor = (char*)ownerData->containerObjects;
    if (entryCount) {
        remaining = entryCount;
        while (1) {
            key = (Struct_14023ce60_cur*)((void**)*(void**)cursor)[1];
            node = (Struct_14023ce60_cur*)self->item;
            searching = 1;
            if (self->item) {
                while (searching) {
                    if (node && node->item && *(void**)node->item == (void*)key)
                        searching = 0;
                    else
                        node = (Struct_14023ce60_cur*)node->next;
                    if (!node)
                        goto LABEL_42;
                }
                if (node) {
                    head = (Struct_14023ce60_item*)node->item;
                    if (head) {
                        cur = (Struct_14023ce60_cur*)head->extraData;
                        if (cur)
                            break;
                    }
                }
            }
        LABEL_42:
            cursor += 8;
            if (!--remaining)
                return;
        }
        while (1) {
            item = (Struct_14023ce60_item*)cur->item;
            if (!item)
                goto LABEL_42;
            if (fabsf(ExtraDataList_GetHealthPerc(item)) > 0.0001f)
                BaseExtraList_RemoveExtraByType_0x25(item);
            if (fabsf(ExtraDataList_GetCurrentCharge(item)) > 0.0001f)
                BaseExtraList_RemoveExtraByType_0x28(item);
            if (fabsf(ExtraDataList_GetTimeLeft(item)) > 0.0001f)
                BaseExtraList_RemoveExtraByType_0x27(item);
            if (fabsf((float)(unsigned char)ExtraDataList_IsWorn(item, 1, 0)) > 0.0001f)
                ExtraDataList_RemoveWorn((BaseExtraList*)item, 0);
            if (item->extraData) {
                cur = (Struct_14023ce60_cur*)cur->next;
            } else {
                key = (Struct_14023ce60_cur*)cur->next;
                if (key || cur->item) {
                    scan = cur;
                    prev = cur;
                    while (scan->item != (void*)item) {
                        prev = scan;
                        scan = (Struct_14023ce60_cur*)scan->next;
                        if (!scan) {
                            cur = (Struct_14023ce60_cur*)head->extraData;
                            goto LABEL_41;
                        }
                    }
                    if (scan == cur) {
                        if (key) {
                            cur->next = key->next;
                            cur->item = key->item;
                            key->next = 0;
                            ExtraDataList_dtor_c6f30(key, 1);
                        } else {
                            cur->item = 0;
                        }
                        cur = (Struct_14023ce60_cur*)head->extraData;
                        goto LABEL_41;
                    }
                    prev->next = scan->next;
                    scan->next = 0;
                    ExtraDataList_dtor_c6f30(scan, 1);
                }
                cur = (Struct_14023ce60_cur*)head->extraData;
            }
        LABEL_41:
            if (!cur)
                goto LABEL_42;
        }
    }
}
