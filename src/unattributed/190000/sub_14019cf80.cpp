// name: LockFreeQueue_Pop  // src: GUESS (confidence: medium) (lock-free pop with hazard slots and spin/Sleep backoff; recycles nodes via sub_14019e980)
// sub_14019cf80 -- lock-free queue pop (hazard slots, spin/Sleep backoff); recycle via sub_14019e980.
#include "lock_free_queue_pop_push.h"
extern "C" void LockFreeQueue_FreeRetiredNodes(LFHandle*);  // 14019e980
extern "C" bool sub_14019cf80(LFHandle* h, RefObj** out) {
    LF_POP_BODY(LockFreeQueue_FreeRetiredNodes)
}
