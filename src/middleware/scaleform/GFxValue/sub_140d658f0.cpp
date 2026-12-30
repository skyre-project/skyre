// name: GFxSprite::Restart  // src: SCALEFORM_SDK (slot of a matched vtable 0.593, 3 matched callees agree; declared void GFxSprite::Restart(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d658f0: reset per-object state fields, call helpers, OR flag 0x400 into *(a1+0x118)+0x25e0, return that pointer.
#include "types/GFxMovieRoot.h"
#include "types/GFxSprite.h"
extern "C" void* GFxDisplayList_MarkAllEntriesForRemoval(void* p, int v);  // 140d3aec0
extern "C" void GFxSprite_ExecuteFrameTags(void* p, int v);  // 140d5dff0
extern "C" void GFxDisplayList_UnloadMarkedObjects(void* p);  // 140d3bd30

extern "C" GFxMovieRoot* sub_140d658f0(GFxSprite* self) {
    GFxDisplayList_MarkAllEntriesForRemoval(&self->DisplayList_DisplayObjectArray, 0);
    unsigned char clearedFlags = self->frameFlags & 0xFD;
    *(unsigned long long*)&self->PlayStatePriv = 0;
    self->RollOverCnt = 0;
    self->frameFlags = clearedFlags | 1;
    GFxSprite_ExecuteFrameTags(self, 0);
    GFxDisplayList_UnloadMarkedObjects(&self->DisplayList_DisplayObjectArray);
    GFxMovieRoot* result = self->pRoot;
    result->Flags |= 0x400u;
    return result;
}
