// name: QueuedAnimationObject::`vector deleting destructor'  // src: LE_MAP (??_EQueuedAnimationObject@@WCI@AEPAXI@Z, matched by vtable slot 0x0 of QueuedAnimationObject (+0x38))
// sub_14019ba58: adjustor thunk (-0x38) forwarding to sub_14019bfd0
#include "types/QueuedAnimationObject.h"
struct QueuedAnimationObject;
struct Opaque_14019ba58_a1;
extern "C" QueuedAnimationObject* QueuedAnimationObject_delete(void* self, unsigned char flags);  // 14019bfd0

extern "C" QueuedAnimationObject* sub_14019ba58(Opaque_14019ba58_a1* subobject /* src: GUESS (medium) */, unsigned char deleteFlags /* src: GUESS (medium) */) {
    return QueuedAnimationObject_delete((char*)subobject - 0x38, deleteFlags);
}
