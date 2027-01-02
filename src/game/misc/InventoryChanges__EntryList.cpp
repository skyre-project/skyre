// InventoryChanges__EntryList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryChanges__EntryList.h
#include "types/_nested.h"
#include "types/InventoryChanges__EntryList.h"
#include "types/TESObjectREFR.h"
#include "types/InventoryChanges.h"
#include "field_vcall_fixed_strings_ref.h"
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* InventoryChanges_EntryList_dtor(char* self, unsigned flags);  // 140240480

// sub_140240480  name: InventoryChanges::EntryList::~EntryList  // src: GUESS (confidence: medium) (scalar deleting dtor flags&1 frees 0x10 bytes; walks and recursively deletes a next-linked chain, ca)
// sub_140240480 -- singly-linked node (next at +8) scalar deleting dtor: iteratively detaches the chain, recursively destroying each
// head node (sub_140240480(head, 1)); then clears +0 and, when flags&1, frees the node (sub_1415a743c(this, 0x10)).
void* InventoryChanges__EntryList::Destruct_140240480(unsigned flags) {
    SKD_FN(140240480);
    char* self = (char*)this;
    InventoryChanges* const self_ = (InventoryChanges*)self;  // src: GUESS (high) (same object as self, typed view)
    clib::BSSimpleList<InventoryEntryData*>* node = (clib::BSSimpleList<InventoryEntryData*>*)self_->owner;  // src: GUESS (medium) (current head of the chain)
    while (node) {
        long long* nextLink = (long long*)&node->next;  // src: GUESS (medium) (next pointer slot at +8)
        node = (clib::BSSimpleList<InventoryEntryData*>*)*nextLink;
        *nextLink = 0;
        if (self_->owner) {
            InventoryChanges_EntryList_dtor(((char*)self_->owner), 1);
        }
        (*(char**)&self_->owner) = (char*)node;
    }
    self_->entryList = nullptr;
    if (flags & 1) {
        operator_delete_sized(self, 0x10);
    }
    return self;
}
