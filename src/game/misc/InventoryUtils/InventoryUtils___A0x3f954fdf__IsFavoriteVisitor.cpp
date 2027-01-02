// InventoryUtils___A0x3f954fdf__IsFavoriteVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryUtils___A0x3f954fdf__IsFavoriteVisitor.h
#include "types/Struct_140242390.h"
#include "types/_nested.h"
#include "types/InventoryUtils___A0x3f954fdf__IsFavoriteVisitor.h"

extern "C" char DAT_141805898[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" bool ExtraDataList_GetHotkey(void* x);  // 140163940

// sub_140242390  name: InventoryUtils::`anonymous namespace'::IsFavoriteVisitor::Visit  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of InventoryChanges::IItemChangeVisitor; 10 of 10 other sourced functions in this slot have the name)
// sub_140242390 -- if *p2 matches *(p1+8): walk p2's chain while result still 1; each element
// passing sub_140163940 sets byte p1+0x10 = 1 and result = 0. Returns result, default 1.
int InventoryUtils___A0x3f954fdf__IsFavoriteVisitor::Visit(Struct_140242390* key /* src: GUESS (low) */) {
    SKD_FN(140242390);
    int result = 1;  // src: GUESS (medium) (stays 1 until a chain element matches)
    if (key->unk00 == this->unk08) {
        clib::BSSimpleList<void *>* node = (clib::BSSimpleList<void *>*)key->unk08;  // chain walk starts at key's next link (src: GUESS (low))
        while (node != nullptr && node->item != nullptr && result == 1) {
            char matched = ExtraDataList_GetHotkey(node->item);  // src: GUESS (medium)
            if (matched != 0) {
                this->unk10 = 1;  // flag set on first match
                result = 0;
            }
            node = node->next;
        }
        return result;
    }
    return 1;
}
