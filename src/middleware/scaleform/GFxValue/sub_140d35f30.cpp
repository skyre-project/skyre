// name: GFxASCharacter::IsFocusAllowed  // src: SCALEFORM_SDK (slot of a matched vtable 0.553, 1 matched callees agree; declared bool GFxASCharacter::IsFocusAllowed(GFxMovieRoot *,unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d35f30: lazily caches a 16-bit value at +0xEE and returns bit (byte table[a3+a2+0x2B4C]) of it.
#include "skd_ints.h"
#include "types/GFxASCharacter.h"

namespace {
// Struct_140d35f30_proot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d35f30_proot {
    unsigned char _pad_0[0x2B4C];
    unsigned char focusGroupIndexes;  // 2B4C  src: GUESS (medium)
};
}
// Opaque_140d35f30_v6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d35f30_v6;
extern "C" unsigned short GFxASCharacter_GetFocusGroupMask_33990(void*);  // 140d33990

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140d35f30(GFxASCharacter* self, s64 proot, unsigned int controllerIdx) {
    unsigned int focusGroupIndex = ((Struct_140d35f30_proot*)((char*)proot + (unsigned long long)controllerIdx))->focusGroupIndexes;
    unsigned short focusGroupMask = self->FocusGroupMask;
    if (!focusGroupMask) {
        Opaque_140d35f30_v6* parent = (Opaque_140d35f30_v6*)(self->pParent);
        focusGroupMask = 0;
        if (parent) {
            focusGroupMask = GFxASCharacter_GetFocusGroupMask_33990(parent);
            self->FocusGroupMask = focusGroupMask;
        }
    }
    return (unsigned int)(unsigned char)((char)((focusGroupMask >> (focusGroupIndex & 31)) & 1));
}
