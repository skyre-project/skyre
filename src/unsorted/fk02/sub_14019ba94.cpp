// name: QueuedReference::`vector deleting destructor'  // src: LE_MAP (??_EQueuedReference@@WCI@AEPAXI@Z, matched by vtable slot 0x0 of QueuedReference (+0x38); was: QueuedReference::~QueuedReference`adjustor{56}' (src: FNV_XBOX_PDB))
// Adjustor thunk to sub_14019c2b0 (-0x38)
#include "types/QueuedReference.h"
#include "types/BSResource__IEntryDB__PostFlushNotify.h"
struct QueuedReference;
extern "C" QueuedReference* QueuedReference_dtor_9c2b0(void* self, char flag);  // 14019c2b0

extern "C" QueuedReference* sub_14019ba94(BSResource__IEntryDB__PostFlushNotify* self, char flag) {
    return QueuedReference_dtor_9c2b0((char*)self - 0x38, flag);
}
