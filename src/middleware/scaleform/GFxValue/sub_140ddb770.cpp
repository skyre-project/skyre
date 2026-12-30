// name: GFxButtonCharacter::SetVisible  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.759; declared void GFxButtonCharacter::SetVisible(bool))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ddb770: update flag bits at this+0xe8 from a2, sync bit 3 with parent state, set 0x400 on vfunc result.
#include "types/GFxButtonCharacter.h"

namespace {
// Struct_140ddb770_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddb770_result {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140ddb770_result) == 0x25E8, "Struct_140ddb770_result layout");
}

namespace {
// Struct_140ddb770_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddb770_v9 {
    unsigned char _pad_0[0xE8];
    unsigned int flags;  // E8  src: GUESS (medium)
    unsigned char _pad_EC[0x4];
};
static_assert(sizeof(Struct_140ddb770_v9) == 0xF0, "Struct_140ddb770_v9 layout");
}
extern "C" __int64 sub_140ddb770(GFxButtonCharacter* self, bool visibleFlag /* src: GUESS (medium) */) {
    unsigned flags = *(unsigned int*)&self->stateFlags;
    flags = visibleFlag ? (flags | 1u) : (flags & 0xFFFFFFFEu);
    *(unsigned int*)&self->stateFlags = flags;
    Struct_140ddb770_result* result = (Struct_140ddb770_result*)((char* (*)(void*))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
    if (result) {
        bool skipDisplay = !visibleFlag && (result->flags & 0x800u) != 0;
        if (skipDisplay != ((*(unsigned int*)&self->stateFlags & 8u) != 0)) {
            unsigned newFlags = *(unsigned int*)&self->stateFlags | 8u;
            if (!skipDisplay)
                newFlags = *(unsigned int*)&self->stateFlags & 0xFFFFFFF7u;
            Struct_140ddb770_v9* parent = (Struct_140ddb770_v9*)self->pParent;
            *(unsigned int*)&self->stateFlags = newFlags;
            if (parent) {
                if ((parent->flags & 8u) == 0)
                    ((void (*)(void*))((const GFxButtonCharacter_vtbl*)self->__vftable)->PropagateNoAdvanceGlobalFlag)(self);
            }
        }
        result = (Struct_140ddb770_result*)((char* (*)(void*))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
        result->flags |= 0x400u;
    }
    return (__int64)result;
}
