// name: GFxSprite::ExecuteFrameTags  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.800, 1 matched callees agree; declared void GFxSprite::ExecuteFrameTags(unsigned int))
// sub_140d5dff0: bump refcount, range-check index against limit, dispatch array entries via vtables, then sub_140cf3270.
#include "types/GFxMovieDefRootNode.h"
#include "types/GFxTimelineDef.h"
#include "types/GFxSprite.h"
#include <windows.h>
#include <stdint.h>

extern "C" void GFxSprite_ExecuteInitActionFrameTags(void* self, unsigned);  // 140d5e1a0
extern "C" long long GRefCountNTSImpl_Release(void* self);  // 140cf3270

namespace {
struct OutArr {
    void** data;
    unsigned count;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d5dff0(GFxSprite* sprite /* src: GUESS (medium) */, unsigned frame /* src: GUESS (medium) */) {
    GFxSprite* self = sprite;
    if (sprite) {
        ++*(unsigned int*)&self->RefCount;
    }
    GFxMovieDefRootNode* rootNode = self->pRootNode;
    unsigned frameCount;
    if (!rootNode || rootNode->ImportFlag) {
        void* obj = self->pDef;
        frameCount = ((GFxTimelineDef*)obj)->vtbl->GetFrameCount((GFxTimelineDef*)obj);
    } else {
        frameCount = rootNode->LoadingFrame;
    }
    if (frame < frameCount) {
        GFxSprite_ExecuteInitActionFrameTags(sprite, frame);
        OutArr arr;
        void* obj = self->pDef;
        ((GFxTimelineDef*)obj)->vtbl->GetMovieTagArray((GFxTimelineDef*)obj, &arr, frame);
        for (unsigned i = 0; i < arr.count; i = i + 1) {
            void* e = arr.data[i];
            (*(void (**)(void*, void*, int))(*(char**)e + 0x10))(e, sprite, 4);
        }
    }
    return GRefCountNTSImpl_Release(sprite);
}
