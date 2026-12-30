// name: GFxASCharacter::GetFocusGroupMask  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.636; declared unsigned short GFxASCharacter::GetFocusGroupMask(void))
// sub_140d33990: cached 16-bit lookup at +0xEE, recursing through parent pointer at +0x30 when unset.
#include "types/GFxASCharacter.h"

extern "C" unsigned short sub_140d33990(GFxASCharacter* character /* src: GUESS (high) */) {
    unsigned short result = character->FocusGroupMask;
    if (!result) {
        result = 0;
        if (character->pParent) {
            result = sub_140d33990((GFxASCharacter*)character->pParent);
            character->FocusGroupMask = result;
        }
    }
    return result;
}
