// name: GFxASCharacter::IsFocusAllowed  // src: SCALEFORM_SDK (slot of a matched vtable 0.556, 1 matched callees agree; declared bool GFxASCharacter::IsFocusAllowed(GFxMovieRoot *,unsigned int)const)
// sub_140d35f80: cached-word lookup through object->+0x30 chain, returns bit test of word by table byte
#include "types/GFxMovieRoot.h"
#include "types/GFxASCharacter.h"

namespace {
// Struct_140d35f80_proot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d35f80_proot {
    unsigned char _pad_0[0x2B4C];
    unsigned char focusGroupIndex;  // 2B4C  src: GUESS (medium)
};
}

namespace {
// Struct_140d35f80_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d35f80_v5 {
    unsigned char _pad_0[0x30];
    void* parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0xB6];
    unsigned short focusGroupMask;  // EE  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d35f80_v5) == 0xF0, "Struct_140d35f80_v5 layout");
}
extern "C" unsigned short GFxASCharacter_GetFocusGroupMask_33990(void* p);  // 140d33990

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140d35f80(GFxASCharacter* self, GFxMovieRoot* proot, unsigned int controllerIdx) {
    unsigned int bit = ((Struct_140d35f80_proot*)((char*)proot + (unsigned long long)controllerIdx))->focusGroupIndex;
    unsigned int v = self->FocusGroupMask;
    if (!(unsigned short)v) {
        Struct_140d35f80_v5* parent = (Struct_140d35f80_v5*)self->pParent;
        v = parent->focusGroupMask;
        if (!(unsigned short)v) {
            void* unk30 = parent->parent;
            v = 0;
            if (unk30) {
                v = GFxASCharacter_GetFocusGroupMask_33990(unk30);
                parent->focusGroupMask = v;
            }
        }
    }
    v = (unsigned short)v;
    return (unsigned int)(unsigned char)((char)((v >> (bit & 31)) & 1));
}
