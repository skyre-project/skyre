// name: Actor::GetEquippedFormOfTypeAndValue  // src: GUESS (confidence: low) (scans container entries for a formType byte at +0x1a, adds modifier list values to outValue, returns)
// Scans a keyed record table for type a2 and writes an accumulated int to *a3; returns the matching record or 0.
#include "types/TESBoundObject.h"
#include "types/TESContainer.h"
#include "types/InventoryChanges.h"
#include "types/TESObjectREFR.h"

namespace {
struct Struct_140234d10_node;
}

namespace {
// Struct_140234d10_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140234d10_node {
    void* unk00;                        // 00
    Struct_140234d10_node* unk08;       // 08
};
static_assert(sizeof(Struct_140234d10_node) == 0x10, "Struct_140234d10_node layout");
}

namespace {
// Struct_140234d10_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140234d10_entry {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140234d10_entry) == 0x10, "Struct_140234d10_entry layout");
}

namespace {
// Struct_140234d10_nodeItem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140234d10_nodeItem {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140234d10_nodeItem) == 0x18, "Struct_140234d10_nodeItem layout");
}

namespace {
// Struct_140234d10_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140234d10_table {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140234d10_table) == 0x10, "Struct_140234d10_table layout");
}
extern "C" unsigned char TESContainer_HasItem(InventoryChanges* self, TESBoundObject* key);  // 1401e0a10

extern "C" long long sub_140234d10(Struct_140234d10_table* table /* src: GUESS (medium) */, int formType /* src: GUESS (medium) */, int* outValue /* src: GUESS (medium) */) {
    TESContainer* container = table->unk08 ? ((TESObjectREFR*)table->unk08)->GetCalcLevel() : 0;  // container may be null (src: GUESS (low))
    unsigned entryCount = container->numContainerObjects;  // src: GUESS (medium)
    char* entries = (char*)container->containerObjects;  // src: GUESS (medium)
    TESBoundObject* form = 0;  // src: GUESS (medium)
    *outValue = 0;
    for (unsigned idx = 0; idx < entryCount; idx = idx + 1) {  // src: GUESS (medium) (loop index over container entries)
        Struct_140234d10_entry* entry = (Struct_140234d10_entry*)*(char**)(entries + 8 * (unsigned long long)idx);  // src: GUESS (low)
        form = (TESBoundObject*)entry->unk08;
        if (form && form->formType == formType) {
            Struct_140234d10_node* node = (Struct_140234d10_node*)table->unk00;  // src: GUESS (medium)
            TESBoundObject* match = 0;  // src: GUESS (medium)
            while (node) {
                TESBoundObject* item = (TESBoundObject*)node->unk00;  // src: GUESS (low)
                if (item && *(char**)item == (char*)form) {
                    match = item;
                    break;
                }
                node = node->unk08;
            }
            int baseValue = entry->unk00;  // src: GUESS (low)
            *outValue = baseValue;
            if (match)
                *outValue = baseValue + (int)match->formFlags;
            break;
        } else {
            form = 0;
        }
    }
    Struct_140234d10_node* node2 = (Struct_140234d10_node*)table->unk00;  // src: GUESS (medium) (second pass over the same keyed chain)
    if (node2) {
        do {
            if (form)
                break;
            Struct_140234d10_nodeItem* nodeItem = (Struct_140234d10_nodeItem*)node2->unk00;  // src: GUESS (low)
            if (!nodeItem)
                break;
            form = (TESBoundObject*)nodeItem->unk00;
            if (form && form->formType == formType) {
                TESObjectREFR* owner = (TESObjectREFR*)table->unk08;  // src: GUESS (medium)
                InventoryChanges* ownerContainer = (InventoryChanges*)(owner ? owner->GetCalcLevel() : 0);  // src: GUESS (medium)
                if (!TESContainer_HasItem(ownerContainer, form)) {
                    int extra = nodeItem->unk10;  // src: GUESS (low)
                    if (extra > 0)
                        *outValue = extra;
                }
            } else {
                form = 0;
            }
            node2 = node2->unk08;
        } while (node2);
    }
    return (long long)form;
}
