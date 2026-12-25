// name: QueuedActor::`vector deleting destructor'  // src: LE_MAP (??_EQueuedActor@@WCI@AEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// Adjustor thunk to sub_14019bf90 (-0x38).
#include "types/QueuedActor.h"
#include "types/BSResource__IEntryDB__PostFlushNotify.h"
struct QueuedActor;
extern "C" QueuedActor* QueuedActor_dtor(void* self, unsigned char flags);  // 14019bf90

extern "C" QueuedActor* sub_14019ba4c(BSResource__IEntryDB__PostFlushNotify* self, unsigned char flags) {
    return QueuedActor_dtor((char*)self - 0x38, flags);
}
