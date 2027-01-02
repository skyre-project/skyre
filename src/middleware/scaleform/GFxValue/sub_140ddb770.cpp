// name: GFxButtonCharacter::SetVisible  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.759; declared void GFxButtonCharacter::SetVisible(bool))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ddb770: update flag bits at this+0xe8 from a2, sync bit 3 with parent state, set 0x400 on vfunc result.
#include "types/GFxButtonCharacter.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxSprite.h"

extern "C" __int64 sub_140ddb770(GFxButtonCharacter* self, bool visibleFlag /* src: GUESS (medium) */) {
    unsigned flags = *(unsigned int*)&self->stateFlags;
    flags = visibleFlag ? (flags | 1u) : (flags & 0xFFFFFFFEu);
    *(unsigned int*)&self->stateFlags = flags;
    GFxMovieRoot* result = (GFxMovieRoot*)((char* (*)(void*))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
    if (result) {
        bool skipDisplay = !visibleFlag && (result->Flags & 0x800u) != 0;
        if (skipDisplay != ((*(unsigned int*)&self->stateFlags & 8u) != 0)) {
            unsigned newFlags = *(unsigned int*)&self->stateFlags | 8u;
            if (!skipDisplay)
                newFlags = *(unsigned int*)&self->stateFlags & 0xFFFFFFF7u;
            GFxSprite* parent = (GFxSprite*)self->pParent;
            *(unsigned int*)&self->stateFlags = newFlags;
            if (parent) {
                if ((parent->stateFlags & 8u) == 0)
                    ((void (*)(void*))((const GFxButtonCharacter_vtbl*)self->__vftable)->PropagateNoAdvanceGlobalFlag)(self);
            }
        }
        result = (GFxMovieRoot*)((char* (*)(void*))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
        result->Flags |= 0x400u;
    }
    return (__int64)result;
}
