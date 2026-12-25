// name: GFxSprite::AcquirePath  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.973, 2 matched callees agree; declared bool GFxSprite::AcquirePath(bool))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxDrawingContext.h"
extern "C" GFxDrawingContext* GFxDrawingContext_ctor(void* p);  // 140e06900
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void* GFxDrawingContext_AcquirePath(void* p, unsigned char b);  // 140e06ae0
extern "C" unsigned int sub_140d35d50(char* a);

// Lazily creates the 0xC0-byte subobject at +0x320, sets flag 0x400 in the +0x118 block, then tail-calls sub_140e06ae0.
extern "C" void* sub_140d5b600(GFxSprite* self, unsigned char newShapeFlag) {
    GFxDrawingContext* drawingContext;
    if (self->pDrawingAPI == 0) {
        GMemoryHeap* obj = (GMemoryHeap*)self->pRoot->pHeap;
        void* contextMemory = obj->vtbl->Alloc_A(obj, 0xC0u, (const void*)0u);
        if (contextMemory)
            drawingContext = GFxDrawingContext_ctor(contextMemory);
        else
            drawingContext = 0;
        void* drawingAPI = self->pDrawingAPI;
        if (drawingAPI)
            GRefCountNTSImpl_Release(drawingAPI);
        self->pDrawingAPI = drawingContext;
    }
    self->pRoot->Flags |= 0x400u;
    sub_140d35d50((char*)self);
    return GFxDrawingContext_AcquirePath(self->pDrawingAPI, newShapeFlag);
}
