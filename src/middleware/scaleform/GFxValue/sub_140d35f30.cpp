// name: GFxASCharacter::IsFocusAllowed  // src: SCALEFORM_SDK (slot of a matched vtable 0.553, 1 matched callees agree; declared bool GFxASCharacter::IsFocusAllowed(GFxMovieRoot *,unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d35f30: lazily caches a 16-bit value at +0xEE and returns bit (byte table[a3+a2+0x2B4C]) of it.
#include "skd_ints.h"
#include "types/GFxASCharacter.h"
#include "types/GFxMovieRoot.h"

extern "C" unsigned short GFxASCharacter_GetFocusGroupMask_33990(void*);  // 140d33990

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140d35f30(GFxASCharacter* self, s64 proot, unsigned int controllerIdx) {
    unsigned int focusGroupIndex = ((GFxMovieRoot*)((char*)proot + (unsigned long long)controllerIdx))->FocusGroupIndexes[0];
    unsigned short focusGroupMask = self->FocusGroupMask;
    if (!focusGroupMask) {
        GFxASCharacter* parent = (GFxASCharacter*)(self->pParent);
        focusGroupMask = 0;
        if (parent) {
            focusGroupMask = GFxASCharacter_GetFocusGroupMask_33990(parent);
            self->FocusGroupMask = focusGroupMask;
        }
    }
    return (unsigned int)(unsigned char)((char)((focusGroupMask >> (focusGroupIndex & 31)) & 1));
}
