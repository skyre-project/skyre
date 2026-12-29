// name: GFxSprite::ExecuteInitActionFrameTags  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.708; declared void GFxSprite::ExecuteInitActionFrameTags(unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d5e1a0: guarded per-slot dispatch: if flag[a2] is clear, bump the counter, ask the collector
// (vfunc 0x60) for a handler array, run each handler's vfunc 8, mark the flag, then sub_140cf3270(a1).
#include "types/GFxTimelineDef.h"
#include "types/GFxSprite.h"
extern "C" long long GRefCountNTSImpl_Release(void* self);  // 140cf3270

namespace {
struct HandlerArray {
    void** data;
    unsigned count;
};
}

extern "C" long long sub_140d5e1a0(GFxSprite* self, unsigned frame) {
    char* result = (char*)self->InitActionsExecuted;
    unsigned long long savedFrame = frame;
    if (!((char*)result)[savedFrame]) {
        ++*(unsigned int*)&self->RefCount;
        GFxTimelineDef* def = (GFxTimelineDef*)self->pDef;
        unsigned index = 0;
        HandlerArray arr;
        arr.data = 0;
        arr.count = 0;
        if ((unsigned char)def->vtbl->GetImportTagArray(def, &arr, frame) && arr.count) {
            do {
                void* o = arr.data[index];
                (*(void (**)(void*, void*))(*(char**)o + 8))(o, self);
                ++index;
            } while (index < arr.count);
            ((char*)self->InitActionsExecuted)[savedFrame] = 1;
        }
        return GRefCountNTSImpl_Release(self);
    }
    return (long long)result;
}
