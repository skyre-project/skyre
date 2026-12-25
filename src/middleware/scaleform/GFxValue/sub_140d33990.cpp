// name: GFxASCharacter::GetFocusGroupMask  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.636; declared unsigned short GFxASCharacter::GetFocusGroupMask(void))
// sub_140d33990: cached 16-bit lookup at +0xEE, recursing through parent pointer at +0x30 when unset.
#include "types/GFxASCharacter.h"

extern "C" unsigned short sub_140d33990(GFxASCharacter* a1) {
    unsigned short result = a1->FocusGroupMask;
    if (!result) {
        result = 0;
        if (a1->pParent) {
            result = sub_140d33990((GFxASCharacter*)a1->pParent);
            a1->FocusGroupMask = result;
        }
    }
    return result;
}
