// name: GFxSprite::PropagateScale9GridExists  // src: SCALEFORM_SDK (slot of a matched vtable 0.527; declared void GFxSprite::PropagateScale9GridExists(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Virtual-dispatch loop over a1[0x128..0x130) that sets/clears bit 0 of each element's word at +0x96 and calls its vfunc +0xA0.
#include "types/GFxSprite.h"

namespace {
// Struct_140d649a0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d649a0_v6 {
    unsigned char _pad_0[0x96];
    unsigned short flags;  // 96  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d649a0_v6) == 0x98, "Struct_140d649a0_v6 layout");
}
extern "C" long long sub_140d649a0(GFxSprite* self) {
    long long result = ((long long (*)(void*))self->vtbl->vf13)(self);
    bool parentHasGrid = result != 0;
    if ((*(unsigned char*)&self->Flags & 1) || !result) {
        unsigned long long n = self->DisplayList_DisplayObjectArray_Size;
        for (unsigned long long i = 0; i < n; ++i) {
            Struct_140d649a0_v6* child = (Struct_140d649a0_v6*)((char**)self->DisplayList_DisplayObjectArray)[i];
            bool hasGrid = (*(unsigned char*)&self->Flags & 1) || parentHasGrid;
            unsigned short w = child->flags;
            unsigned short unk96 = w | 1;
            unsigned short clearedFlags = w & 0xFFFE;
            if (!hasGrid) unk96 = clearedFlags;
            child->flags = unk96;
            result = (*(long long (**)(void*))(*(char**)child + 0xA0))(child);
        }
    }
    return result;
}
