// name: GFxSprite::MakeSnapshot  // src: GUESS (confidence: medium) (goes over the tags of a range of frames and lets each add itself to the snapshot)
// Walks index range [a3..a4] of a1->+0x110 vtable dispatch, invoking item vcalls, then tail-calls sub_140cf3270(a1) when a1 is non-null.
#include "types/GFxTimelineDef.h"
#include "types/GFxSprite.h"
extern "C" __int64 GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" __int64 sub_140d63540(GFxSprite* a1, void* snapshot /* src: GUESS (low) */, unsigned int firstFrame /* src: GUESS (low) */, unsigned int lastFrame /* src: GUESS (low) */) {
    struct Arr {
        void** items;
        unsigned int count;
    };
    unsigned int v5 = firstFrame;
    __int64 result = 0;
    Arr arr;
    if (a1) {
        result = (unsigned int)(a1->RefCount + 1);
        a1->RefCount = result;
    }
    if (firstFrame <= lastFrame) {
        do {
            result = (__int64)a1->pDef->vtbl->GetMovieTagArray(a1->pDef, &arr, v5);
            for (unsigned int i = 0; i < arr.count; i++) {
                void* item = arr.items[i];
                result = (*(__int64 (**)(void*, void*, unsigned int))(*(char**)item + 0x30))(item, snapshot, v5);
            }
            ++v5;
        } while (v5 <= lastFrame);
    }
    if (a1)
        return GRefCountNTSImpl_Release(a1);
    return result;
}
