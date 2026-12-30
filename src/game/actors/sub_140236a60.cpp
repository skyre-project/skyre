// name: Actor::FindMatchingInventoryItem  // src: GUESS (confidence: low) (scans container entries and a linked list of self for a form whose type byte is 0x1f; returns it or )
// sub_140236a60: TLS-tagged lookup scanning a's array then list for a matching entry; returns found pointer or 0.
#include "types/InventoryChanges.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "types/TESContainer.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct InventoryChanges;
struct TESBoundObject;

namespace {
// Struct_140236a60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140236a60_self {
    unsigned char _pad_0[0x8];
    char* ownerRef;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140236a60_self) == 0x10, "Struct_140236a60_self layout");
}

namespace {
// Struct_140236a60_entry_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140236a60_entry::unk08; class not known)
struct Struct_140236a60_entry_unk08 {
    unsigned char _pad_0[0x1A];
    char unk1A;  // 1A
};
static_assert(sizeof(Struct_140236a60_entry_unk08) == 0x1B, "Struct_140236a60_entry_unk08 layout");
}

namespace {
// Struct_140236a60_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140236a60_entry {
    int entryVal;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    Struct_140236a60_entry_unk08* boundObject;  // 08  src: GUESS (low)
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

namespace {
// Struct_140236a60_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140236a60_node {
    Struct_140236a60_node_unk00* listItem;  // 00  src: GUESS (low)
    void* next;                         // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140236a60_node) == 0x10, "Struct_140236a60_node layout");
}

extern "C" unsigned DAT_14369a278;
extern "C" unsigned char TESContainer_HasItem(InventoryChanges* self, TESBoundObject* key);  // 1401e0a10

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// Per-thread tag is set to 0x62 for the duration of the lookup and restored on exit.
extern "C" void* sub_140236a60(Struct_140236a60_self* self /* src: GUESS (medium) */) {
    TESBoundObject* found = 0;  // src: GUESS (medium) [retyped found -> TESBoundObject: GUESS (confidence: medium), read off the code]
    TESObjectREFR* ownerRef;  // src: GUESS (low)
    TESContainer* container;  // src: GUESS (low)
    unsigned count;  // src: GUESS (medium)
    char** entries;  // src: GUESS (medium)
    unsigned index;  // src: GUESS (medium)
    Struct_140236a60_entry* entry;  // src: GUESS (medium)
    Struct_140236a60_node* node;  // src: GUESS (medium)
    bool searching;  // src: GUESS (medium)
    Struct_140236a60_node* listNode;  // src: GUESS (medium)
    Struct_140236a60_listItem* listItem;  // src: GUESS (medium)
    InventoryChanges* ownerContainer;  // src: GUESS (low) [retyped ownerContainer -> InventoryChanges: GUESS (confidence: medium), read off the code]
    int entryVal;  // src: GUESS (low)
    int sum;  // src: GUESS (low)

    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned* tagSlot = (unsigned*)(((char**)tls)[(unsigned long long)tlsIndex] + 0x768);  // src: GUESS (medium)
    TagScope scope(tagSlot, 0x62);  // src: GUESS (medium)

    ownerRef = (TESObjectREFR*)self->ownerRef;
    container = ownerRef ? ownerRef->GetContainer() : 0;
    count = container->numContainerObjects;
    entries = (char**)container->containerObjects;
    index = 0;
    if (!count)
        goto L24;
    do {
        entry = (Struct_140236a60_entry*)entries[index];
        if (entry && entry->boundObject->unk1A == 0x1f)
            found = (TESBoundObject*)entry->boundObject;
        if (!found)
            goto L22;
        node = (Struct_140236a60_node*)*(char***)self;
        searching = true;
        if (!node)
            goto L22;
        while (searching) {
            if (node->listItem && *(char**)node->listItem == (char*)found)
                searching = false;
            else
                node = (Struct_140236a60_node*)node->next;
            if (!node)
                goto L22;
        }
        if (!node || !node->listItem)
            goto L22;
        entryVal = entry->entryVal;
        sum = node->listItem->unk10 + entryVal;
        if (sum > 0 || entryVal < 0)
            break;
        found = 0;
    L22:
        index = index + 1;
    } while (index < count);

L24:
    if (!found) {
        listNode = (Struct_140236a60_node*)*(char***)self;
        if (listNode) {
            do {
                listItem = (Struct_140236a60_listItem*)listNode->listItem;
                if (listItem) {
                    found = (TESBoundObject*)listItem->boundObject;
                    if (found->formType == 0x1f && found && listItem->countDelta) {
                        ownerRef = (TESObjectREFR*)self->ownerRef;
                        ownerContainer = ownerRef ? (InventoryChanges*)ownerRef->GetContainer() : 0;
                        if (!TESContainer_HasItem(ownerContainer, found))  // src: GUESS (low)
                            break;
                    }
                }
                found = 0;
                listNode = (Struct_140236a60_node*)listNode->next;
            } while (listNode);
        }
    }
    return found;  // src: GUESS (low)
}
