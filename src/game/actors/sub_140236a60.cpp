// name: Actor::FindMatchingInventoryItem  // src: GUESS (confidence: low) (scans container entries and a linked list of self for a form whose type byte is 0x1f; returns it or )
// sub_140236a60: TLS-tagged lookup scanning a's array then list for a matching entry; returns found pointer or 0.
#include "mem_context.h"
#include "mem_context.h"
#include "types/InventoryChanges.h"
#include "types/_nested.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "types/TESContainer.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct InventoryChanges;
struct TESBoundObject;

namespace {
// Struct_140236a60_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140236a60_entry {
    int entryVal;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    TESBoundObject* boundObject;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140236a60_entry) == 0x10, "Struct_140236a60_entry layout");
}

namespace {
// Struct_140236a60_listItem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140236a60_listItem {
    void* boundObject;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int countDelta;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140236a60_listItem) == 0x18, "Struct_140236a60_listItem layout");
}

namespace {
// Struct_140236a60_node_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140236a60_node::unk00; class not known)
struct Struct_140236a60_node_unk00 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140236a60_node_unk00) == 0x14, "Struct_140236a60_node_unk00 layout");
}

extern "C" unsigned DAT_14369a278;
extern "C" unsigned char TESContainer_HasItem(InventoryChanges* self, TESBoundObject* key);  // 1401e0a10

// Per-thread tag is set to 0x62 for the duration of the lookup and restored on exit.
extern "C" void* sub_140236a60(InventoryChanges* self /* src: GUESS (medium) */) {
    TESBoundObject* found = 0;  // src: GUESS (medium) [retyped found -> TESBoundObject: GUESS (confidence: medium), read off the code]
    TESObjectREFR* ownerRef;  // src: GUESS (low)
    TESContainer* container;  // src: GUESS (low)
    unsigned count;  // src: GUESS (medium)
    char** entries;  // src: GUESS (medium)
    unsigned index;  // src: GUESS (medium)
    Struct_140236a60_entry* entry;  // src: GUESS (medium)
    clib::BSSimpleList<void *>* node;  // src: GUESS (medium)
    bool searching;  // src: GUESS (medium)
    clib::BSSimpleList<void *>* listNode;  // src: GUESS (medium)
    Struct_140236a60_listItem* listItem;  // src: GUESS (medium)
    InventoryChanges* ownerContainer;  // src: GUESS (low) [retyped ownerContainer -> InventoryChanges: GUESS (confidence: medium), read off the code]
    int entryVal;  // src: GUESS (low)
    int sum;  // src: GUESS (low)

    AutoMemContext scope(MC_GAME_INVENTORY);  // src: GUESS (medium)

    ownerRef = self->owner;
    container = ownerRef ? ownerRef->GetContainer() : 0;
    count = container->numContainerObjects;
    entries = (char**)container->containerObjects;
    index = 0;
    if (!count)
        goto L24;
    do {
        entry = (Struct_140236a60_entry*)entries[index];
        if (entry && entry->boundObject->formType == 0x1f)
            found = entry->boundObject;
        if (!found)
            goto L22;
        node = (clib::BSSimpleList<void *>*)*(char***)self;
        searching = true;
        if (!node)
            goto L22;
        while (searching) {
            if (node->item && *(char**)node->item == (char*)found)
                searching = false;
            else
                node = node->next;
            if (!node)
                goto L22;
        }
        if (!node || !node->item)
            goto L22;
        entryVal = entry->entryVal;
        sum = ((Struct_140236a60_node_unk00 *)node->item)->unk10 + entryVal;
        if (sum > 0 || entryVal < 0)
            break;
        found = 0;
    L22:
        index = index + 1;
    } while (index < count);

L24:
    if (!found) {
        listNode = (clib::BSSimpleList<void *>*)*(char***)self;
        if (listNode) {
            do {
                listItem = (Struct_140236a60_listItem*)listNode->item;
                if (listItem) {
                    found = (TESBoundObject*)listItem->boundObject;
                    if (found->formType == 0x1f && found && listItem->countDelta) {
                        ownerRef = self->owner;
                        ownerContainer = ownerRef ? (InventoryChanges*)ownerRef->GetContainer() : 0;
                        if (!TESContainer_HasItem(ownerContainer, found))  // src: GUESS (low)
                            break;
                    }
                }
                found = 0;
                listNode = listNode->next;
            } while (listNode);
        }
    }
    return found;  // src: GUESS (low)
}
