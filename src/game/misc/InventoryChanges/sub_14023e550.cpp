// name: InventoryChanges::VisitItems  // src: GUESS (confidence: medium) (walks base container then change-entry list, invoking a callback per item with optional playability )
// sub_14023e550: InventoryChanges item visitor (iterates base container + entry list with optional playability/ItemFilter checks)
#include "types/TESBoundObject.h"
#include "types/InventoryUtils__ItemFilter.h"
#include "types/TESContainer.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <stdlib.h>

namespace {
// Struct_14023e550_item: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14023e550_item {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x183];
    unsigned char flags;  // 19E  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023e550_item) == 0x19F, "Struct_14023e550_item layout");
}

// Opaque_14023e550_userData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14023e550_userData;

namespace {
// Struct_14023e550_filter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023e550_filter {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14023e550_filter) == 0x10, "Struct_14023e550_filter layout");
}

namespace {
struct Owner {
    unsigned char* item;
    void* extraLists;
    int countDelta;
    int pad14;
    __forceinline Owner(unsigned char* i, int c) : item(i), extraLists(0), countDelta(c) {}
    __forceinline Owner(unsigned char* i, int c, void* e) : item(i), extraLists(e), countDelta(c) {}
    __forceinline ~Owner();
};
}  // namespace

extern "C" bool ExtraDataList_HasQuestObjectAlias(void* self);  // 140172d30
extern "C" int TESContainer_GetObjectCount(void* self, void* item);  // 1401e0b10
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" bool InventoryUtils_ItemFilter_call();  // 14022b730
extern "C" void* vtbl_141805880[];

namespace {
__forceinline Owner::~Owner() {
    InventoryEntryData_dtor(this);
}

struct Node {
    void* data;
    Node* next;
};

struct Entry {
    unsigned char* item;
    Node* extraLists;
    int countDelta;
};

struct BaseItem {
    int count;
    int pad;
    unsigned char* item;
};

struct BaseContainer {
    void* vtbl;
    BaseItem** entries;
    unsigned int count;
};

struct InvChanges {
    Node* entries;
    void* owner;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_14023e550(
    InvChanges* self,
    bool (*callback)(Owner*, void*),
    Opaque_14023e550_userData* userData,
    bool checkPlayable) {
    unsigned int count = 0;

    TESObjectREFR* owner = (TESObjectREFR*)(self->owner);
    TESContainer* cont = (TESContainer*)(owner ? (BaseContainer*)owner->GetContainer() : 0);

    // Pass 1: base container entries that are not already present in the entry list.
    unsigned int num = cont->numContainerObjects;
    BaseItem** ptr = (BaseItem**)cont->containerObjects;
    for (unsigned int i = 0; i < num; ++i, ++ptr) {
        BaseItem* bi = *ptr;
        if (!bi)
            continue;
        unsigned char* item = bi->item;

        Node* cur = self->entries;
        bool keep = true;
        if (cur) {
            while (keep) {
                Entry* e = (Entry*)cur->data;
                if (e && e->item == item)
                    keep = false;
                else
                    cur = cur->next;
                if (!cur)
                    break;
            }
            if (cur && cur->data)
                continue;
        }

        if (checkPlayable) {
            // virtual slot 25 on the item's form: playability test
            bool playable = ((TESBoundObject*)item)->GetPlayable();
            if (!playable)
                continue;
            item = bi->item;
            // skip type 0x29 items whose flag bit 0x20 is set
            if (((Struct_14023e550_item*)item)->formType == 0x29 && (((Struct_14023e550_item*)item)->flags & 0x20) != 0)
                continue;
        }

        Owner temp(item, bi->count);
        ++count;
        if (callback(&temp, userData))
            return count;
    }

    // Pass 2: entries from the change list itself.
    Node* node = self->entries;
    while (node) {
        Entry* entry = (Entry*)node->data;
        node = node->next;
        if (!entry)
            continue;

        unsigned char* item = entry->item;
        if (checkPlayable) {
            // skip entries whose extra-data list contains a quest object alias
            bool worn = false;
            Node* ex = entry->extraLists;
            if (ex) {
                do {
                    if (!ex->next && !ex->data)
                        break;
                    if (worn)
                        goto next_entry;
                    if (ExtraDataList_HasQuestObjectAlias(ex->data))
                        worn = true;
                    else
                        ex = ex->next;
                } while (ex);
                if (worn)
                    goto next_entry;
            }
            bool playable = ((TESBoundObject*)item)->GetPlayable();
            if (!playable)
                continue;
            if (((Struct_14023e550_item*)item)->formType == 0x29 && (((Struct_14023e550_item*)item)->flags & 0x20) != 0)
                continue;
        }

        {
            Struct_14023e550_filter* filter = (Struct_14023e550_filter*)vtbl_141805880;
            TESObjectREFR* own2 = (TESObjectREFR*)(self->owner);
            TESContainer* calcContainer;
            int total;
            if (own2 && (calcContainer = own2->GetContainer()) != 0) {
                total = abs(TESContainer_GetObjectCount(calcContainer, item));
            } else {
                total = 0;
            }

            Node* cur = self->entries;
            bool keep = true;
            if (cur) {
                while (keep) {
                    Entry* e = (Entry*)cur->data;
                    if (e && e->item == item)
                        keep = false;
                    else
                        cur = cur->next;
                    if (!cur)
                        goto check_total;
                }
                if (cur) {
                    Entry* found = (Entry*)cur->data;
                    if (found) {
                        bool ok = ((bool (*)(void*, Entry*))((const InventoryUtils__ItemFilter_vtbl*)filter)->operator__)(&filter, found);  // class: RECORDED (receiver seen in the original game)
                        if (ok) {
                            if (total == 0 && found->countDelta == 0)
                                total = 1;
                            else
                                total += found->countDelta;
                        }
                    }
                }
            }

        check_total:
            if (total > 0) {
                Owner temp(item, total, entry->extraLists);
                ++count;
                bool stop = callback(&temp, userData);
                temp.extraLists = 0;
                if (stop)
                    return count;
            }
        }
    next_entry:;
    }

    return count;
}
