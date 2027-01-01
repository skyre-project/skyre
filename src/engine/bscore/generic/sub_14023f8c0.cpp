// name: `anonymous namespace'::CountObjectsWithKeywordFunctor::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of InventoryChanges::IItemChangeVisitor; 2 of 2 other functions with a known name in this slot have it; the LE vtable of the class too)
#include "types/BGSEquipType.h"
#include "types/BGSKeywordForm.h"
#include "types/_nested.h"
#include "types/TESBoundObject.h"
#include "types/InventoryEntryData.h"
#include "types/_A0x3f954fdf__CountObjectsWithKeywordFunctor.h"
struct BGSEquipSlot;
struct TESBoundObject;

namespace {
// Struct_14023f8c0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14023f8c0_form {
    unsigned char _pad_0[0x1A0];
    char* equipType;  // 1A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023f8c0_form) == 0x1A8, "Struct_14023f8c0_form layout");
}

extern "C" bool BGSEquipSlot_IsHandedSlot(BGSEquipSlot* p);  // 14038fa70
extern "C" void* TESForm_GetDescription(TESBoundObject* p);  // 1401d8a50
extern "C" bool ExtraDataList_HasKeyWordOnAlias(void* a, void* b);  // 140172c50

// Walks a node's children/list, counting matches into state+0x10 (mode at state+0x14).
extern "C" __int64 sub_14023f8c0(_A0x3f954fdf__CountObjectsWithKeywordFunctor* self /* src: GUESS (low) counter/state block */, InventoryEntryData* node /* src: GUESS (low) node with child list at +8 */) {
    TESBoundObject* form = node->object;  // src: GUESS (medium) object pointed to by node's first field
    BGSKeywordForm* handle;  // src: GUESS (medium) result of sub_1401d8a50 on form
    if (form)
        handle = (BGSKeywordForm*)TESForm_GetDescription(form);
    else
        handle = 0;
    int mode = self->formType;  // src: GUESS (medium) match mode stored at +0x14
    if (mode) {
        if (handle) {
            if (form->formType == mode) {
                if (((bool (*)(void*, void*))(*(BGSKeywordForm_vtbl**)handle)->HasKeyword)(handle, self->keyword)) {
                    // Mode 0x1a needs an extra check on the sub-object at +0x1a0.
                    if (self->formType != 0x1a ||
                        !BGSEquipSlot_IsHandedSlot((BGSEquipSlot*)((BGSEquipType*)&((Struct_14023f8c0_form*)form)->equipType)->GetEquipSlot())) {
                        ++self->count;
                    }
                }
            }
        }
    } else if (handle && ((bool (*)(void*, void*))(*(BGSKeywordForm_vtbl**)handle)->HasKeyword)(handle, self->keyword)) {
        self->count += node->countDelta;
    } else {
        for (clib::BSSimpleList<ExtraDataList*>* entry = (clib::BSSimpleList<ExtraDataList*>*)node->extraLists; entry; entry = entry->next) {  // src: GUESS (medium) walks the list at node+8
            if (entry->item && ExtraDataList_HasKeyWordOnAlias(entry->item, self->keyword))
                ++self->count;
        }
    }
    return 1;
}
