// name: GFxSprite::MoveDisplayObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.900; declared void GFxSprite::MoveDisplayObject(GFxCharPosInfo const &))
// sub_140d63650: calls sub_140d3b010(this+0x128, a2), then sets flag 0x400 in *(this+0x118)+0x25e0 and returns that pointer.
#include "skd_ints.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxSprite.h"
extern "C" void GFxDisplayList_MoveDisplayObject(void* p, unsigned long long position);  // 140d3b010

extern "C" GFxMovieRoot* sub_140d63650(GFxSprite* self, u64 position) {
    GFxDisplayList_MoveDisplayObject(&self->DisplayList_DisplayObjectArray, position);
    GFxMovieRoot* r = self->pRoot;
    r->Flags |= 0x400u;
    return r;
}
