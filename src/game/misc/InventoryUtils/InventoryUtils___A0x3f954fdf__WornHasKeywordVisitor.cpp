// InventoryUtils___A0x3f954fdf__WornHasKeywordVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryUtils___A0x3f954fdf__WornHasKeywordVisitor.h
#include "types/Struct_140242480.h"
#include "types/BGSKeywordForm.h"
#include "types/InventoryUtils___A0x3f954fdf__WornHasKeywordVisitor.h"
#include "types/InventoryUtils___A0x3f954fdf__ornHasKeywordVisitor.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140242480_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140242480_node {
    void* extraList;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140242480_node) == 0x10, "Struct_140242480_node layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141805898[];
extern "C" bool ExtraDataList_IsWorn(char* self /* src: GUESS (low) */, char a /* src: GUESS (low) */, char b /* src: GUESS (low) */);  // 140164630
extern "C" void* TESForm_GetDescription(void* p /* src: GUESS (low) */);  // 1401d8a50

// sub_140240800  name: InventoryUtils::`anonymous namespace'::WornHasKeywordVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
void* InventoryUtils___A0x3f954fdf__WornHasKeywordVisitor::Destruct_140240800(char flags /* src: GUESS (medium) */) {
    SKD_FN(140240800);
    InventoryUtils___A0x3f954fdf__ornHasKeywordVisitor* self /* src: GUESS (medium) */ = (InventoryUtils___A0x3f954fdf__ornHasKeywordVisitor*)this;
    *(void**)self = InventoryChanges_IItemChangeVisitor_vftable;
    // bit 0 of flags requests freeing the object (sized delete, 0x18 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

// sub_140242480  name: InventoryUtils::`anonymous namespace'::WornHasKeywordVisitor::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of InventoryChanges::IItemChangeVisitor; 2 of 2 other functions with a known name in this slot have it; the LE vtable of the class too)
unsigned int InventoryUtils___A0x3f954fdf__WornHasKeywordVisitor::ApplyToMatchingItems(Struct_140242480* args /* src: GUESS (low) */) {
    SKD_FN(140242480);
    InventoryUtils___A0x3f954fdf__ornHasKeywordVisitor* self /* src: GUESS (high) */ = (InventoryUtils___A0x3f954fdf__ornHasKeywordVisitor*)this;
    Struct_140242480_node* node = (Struct_140242480_node*)args->unk08;  // src: GUESS (medium) list head taken from args[1]
    if (node) {
        while (node->extraList) {
            if (ExtraDataList_IsWorn((char*)node->extraList, 1, 0)) {
                BGSKeywordForm* target = (BGSKeywordForm*)TESForm_GetDescription(args->unk00);  // src: GUESS (low) resolved from args[0]
                if (target)
                    self->hasKeyword = (char)target->HasKeyword((BGSKeyword*)self->unk08);
                return (unsigned int)(bool)(self->hasKeyword == 0);
            }
            node = (Struct_140242480_node*)node->next;
            if (!node)
                return (unsigned int)(bool)(self->hasKeyword == 0);
        }
    }
    return (unsigned int)(bool)(self->hasKeyword == 0);
}
