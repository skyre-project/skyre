// name: LockFreeQueue_TryPop  // src: GUESS (confidence: low) (lock-free pop macro with a recycle callback; sibling of sub_14019cf80; caller is IOManager::PumpTask)
// sub_14019d160 -- sibling of sub_14019cf80; recycle via sub_14019eaa0.
#include "lock_free_queue_pop_push.h"
extern "C" void PrunePendingNodeList(LFHandle*);  // 14019eaa0
extern "C" bool sub_14019d160(LFHandle* h, RefObj** out) {
    LF_POP_BODY(PrunePendingNodeList)
}
