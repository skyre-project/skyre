// name: GFxSprite::Clear  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.929, 1 matched callees agree; declared void GFxSprite::Clear(void))
// sub_140d5d660: conditional notify on a1+0x320, refresh via sub_140d35d50, then set flag 0x400 in a1->[0x118]->[0x25e0].
#include "types/GFxMovieRoot.h"
#include "types/GFxSprite.h"
extern "C" void GFxDrawingContext_Clear(void* p);  // 140e06d90
extern "C" unsigned int sub_140d35d50(char* a);

extern "C" GFxMovieRoot* sub_140d5d660(GFxSprite* sprite /* src: GUESS (medium) */) {
    if (sprite->pDrawingAPI)
        GFxDrawingContext_Clear(sprite->pDrawingAPI);
    sub_140d35d50((char*)sprite);
    GFxMovieRoot* r = sprite->pRoot;
    r->Flags |= 0x400u;
    return r;
}
