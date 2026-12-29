#include "types/GFxASCharacter.h"
// name: GFxASCharacter::IsUsedAsMask  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GFxASCharacter::IsUsedAsMask: tests the character that this one masks, on request also of its parents; the mouse functions leave out such characters)
// sub_140d35f00: checks if field +0x70 is non-null, optionally walking parent chain at +0x30

extern "C" bool sub_140d35f00(GFxASCharacter* object /* src: GUESS (low) */, bool flag /* src: GUESS (medium) */) {
    if (flag) {
        while (object->pMatrix3D_1 == nullptr) {
            void* parent = object->pParent;
            if (!parent)
                return object->pMatrix3D_1 != nullptr;
            object = (GFxASCharacter*)parent;
        }
        return true;
    }
    return object->pMatrix3D_1 != nullptr;
}
