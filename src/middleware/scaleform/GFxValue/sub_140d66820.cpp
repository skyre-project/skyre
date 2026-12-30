// name: GFxSprite::SetNoLine  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.776, 3 matched callees agree; declared void GFxSprite::SetNoLine(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d66820: lazily (re)allocates the 0xC0-byte helper at this+0x320, then runs the init chain.
#include "types/GMemoryHeap.h"
#include "types/GFxSprite.h"
#include <windows.h>
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d66820_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d66820_a1 {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x200];
    void* unk320;  // 320
};
static_assert(sizeof(Struct_140d66820_a1) == 0x328, "Struct_140d66820_a1 layout");
}

extern "C" unsigned int sub_140d35d50(char* a);
extern "C" unsigned char sub_140e070c0(char* a);
extern "C" void sub_140e074f0(char* a);
extern "C" char* GFxDrawingContext_ctor(char* a);  // 140e06900
extern "C" void GRefCountNTSImpl_Release(char* a);  // 140cf3270
extern "C" void GFxDrawingContext_AcquirePath(char* a, int b);  // 140e06ae0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140d66820(GFxSprite* self) {
    char* drawingContext = (char*)self->pDrawingAPI;
    char* newDrawingContext = 0;
    if (!drawingContext) {
        char* obj = (char*)self->pRoot->pHeap;
        char* contextMemory = (char*)((GMemoryHeap*)obj)->vtbl->Alloc_A((GMemoryHeap*)obj, 0xC0, 0);
        if (contextMemory)
            drawingContext = GFxDrawingContext_ctor(contextMemory);
        else
            drawingContext = 0;
        char* drawingAPI = (char*)self->pDrawingAPI;
        if (drawingAPI)
            GRefCountNTSImpl_Release(drawingAPI);
        *(void**)&self->pDrawingAPI = drawingContext;
    }
    unsigned char result = sub_140e070c0(drawingContext);
    if (!result) {
        if (!self->pDrawingAPI) {
            char* obj = (char*)self->pRoot->pHeap;
            char* secondMemory = (char*)((GMemoryHeap*)obj)->vtbl->Alloc_A((GMemoryHeap*)obj, 0xC0, 0);
            if (secondMemory)
                newDrawingContext = GFxDrawingContext_ctor(secondMemory);
            char* drawingAPI = (char*)self->pDrawingAPI;
            if (drawingAPI)
                GRefCountNTSImpl_Release(drawingAPI);
            *(void**)&self->pDrawingAPI = newDrawingContext;
        }
        self->pRoot->Flags |= 0x400u;
        sub_140d35d50((char*)self);
        GFxDrawingContext_AcquirePath((char*)self->pDrawingAPI, 0);
        sub_140e074f0((char*)self->pDrawingAPI);
        return 0;
    }
    return result;
}
