// name: GFxSprite::RemoveDisplayObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.846, 1 matched callees agree; declared void GFxSprite::RemoveDisplayObject(int,GFxResourceId))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d64f60: copy *a3 to a stack slot, call sub_140d3b3c0 on this+0x128, then set bit 0x400 in *(this+0x118)+0x25E0 and return that pointer.
#include "types/GFxMovieRoot.h"
#include "types/GFxSprite.h"
extern "C" void GFxDisplayList_RemoveDisplayObject(void*, int, int*);  // 140d3b3c0

extern "C" GFxMovieRoot* sub_140d64f60(GFxSprite* self, int depth, int* id) {
    int objectId = *id;
    GFxDisplayList_RemoveDisplayObject(&self->DisplayList_DisplayObjectArray, depth, &objectId);
    GFxMovieRoot* r = self->pRoot;
    r->Flags |= 0x400u;
    return r;
}
