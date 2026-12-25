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

extern "C" long long sub_140d5dff0(GFxSprite* a1, unsigned a2) {
    GFxSprite* self = a1;
    if (a1) {
        ++*(unsigned int*)&self->RefCount;
    }
    GFxMovieDefRootNode* v4 = self->pRootNode;
    unsigned v5;
    if (!v4 || v4->ImportFlag) {
        void* obj = self->pDef;
        v5 = ((GFxTimelineDef*)obj)->vtbl->GetFrameCount((GFxTimelineDef*)obj);
    } else {
        v5 = v4->LoadingFrame;
    }
    if (a2 < v5) {
        GFxSprite_ExecuteInitActionFrameTags(a1, a2);
        OutArr arr;
        void* obj = self->pDef;
        ((GFxTimelineDef*)obj)->vtbl->GetMovieTagArray((GFxTimelineDef*)obj, &arr, a2);
        for (unsigned i = 0; i < arr.count; i = i + 1) {
            void* e = arr.data[i];
            (*(void (**)(void*, void*, int))(*(char**)e + 0x10))(e, a1, 4);
        }
    }
    return GRefCountNTSImpl_Release(a1);
}
