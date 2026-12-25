// name: EffectSettingCollection::ClearData  // src: FO4_PDB (order: between 14014d160 and 14014d420; position, no other candidate close, 2 direct neighbours paired; FO4 size 193, here 175)
// Deletes all effect settings of the collection and empties its list.
#include "types/EffectSetting.h"
#include "types/_nested.h"

using SettingList = clib::BSSimpleList<EffectSetting*>;

extern "C" void BSSimpleList_Clear_4c970(SettingList* self, void* deleteItem, void* context);  // 14014c970: BSSimpleList::RemoveAll
extern "C" void operator_delete_sized(void* block, size_t size);  // 1415a743c: operator delete

namespace {
struct Collection {  // EffectSettingCollection
    void* vtbl;            // 00
    SettingList settings;  // 08
};
}

extern "C" void sub_14014d1d0(Collection* self) {
    for (SettingList* node = self ? &self->settings : nullptr; node && node->item; node = node->next)
        delete node->item;

    // Each round unlinks the second node and frees it; the first node is part of the collection.
    SettingList* list = &self->settings;
    for (SettingList* node = list->next; node;) {
        SettingList* after = node->next;
        node->next = nullptr;
        if (SettingList* unlinked = list->next) {
            BSSimpleList_Clear_4c970(unlinked, nullptr, nullptr);
            operator_delete_sized(unlinked, sizeof(*unlinked));
        }
        node = after;
        list->next = after;
    }
    list->item = nullptr;
}
