// name: InventoryUtils::`anonymous namespace'::GetWornMaskVisitor::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
#include "types/BGSBipedObjectForm.h"
#include "types/InventoryUtils___A0x3f954fdf__GetWornMaskVisitor.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402422f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402422f0_obj {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x182];
    signed char index;  // 19D  src: GUESS (low)
};
static_assert(sizeof(Struct_1402422f0_obj) == 0x19E, "Struct_1402422f0_obj layout");
}

extern "C" void* TESForm_GetBipedModel(void* p);  // 1401d21c0
extern "C" int DAT_14207b1b0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1402422f0(InventoryUtils___A0x3f954fdf__GetWornMaskVisitor* self, char** itemRef /* src: GUESS (medium) */) {
    Struct_1402422f0_obj* obj = (Struct_1402422f0_obj*)*itemRef;
    if (obj) {
        char c = obj->formType;
        if (c != 0x1f && (unsigned char)(c - 0x29) > 1) {
            int wornMask = 0;
            BGSBipedObjectForm* r = (BGSBipedObjectForm*)TESForm_GetBipedModel(obj);
            if (r) {
                wornMask = r->bipedModelData.bipedObjectSlots;
            } else {
                obj = (Struct_1402422f0_obj*)*itemRef;
                if (obj && obj->formType != 0x1f) {
                    if (obj->formType == 0x29) {
                        int idx = obj->index;
                        wornMask = -1;
                        if (idx != -1 && idx < 10)
                            wornMask = weaponToBipedObject[idx];
                    } else if (obj->formType == 0x2a) {
                        wornMask = 0x29;
                    }
                }
            }
            self->unk08 |= wornMask;
        }
    }
    return 1;
}
