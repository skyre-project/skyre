// name: GFxSprite::ClearDisplayList  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.900, 1 matched callees agree; declared void GFxSprite::ClearDisplayList(void))
// sub_140d5d6a0: call sub_140d3a740(this+0x128), then set bit 0x400 in dword at (*(this+0x118))+0x25E0; returns that pointer.
#include "types/GFxMovieRoot.h"
#include "types/GFxSprite.h"
extern "C" void GFxDisplayList_Clear(void* p);  // 140d3a740

extern "C" GFxMovieRoot* sub_140d5d6a0(GFxSprite* sprite /* src: GUESS (medium) */) {
    GFxDisplayList_Clear(&sprite->DisplayList_DisplayObjectArray);
    GFxMovieRoot* result = sprite->pRoot;
    result->Flags |= 0x400u;
    return result;
}
