// name: QueuedAnimationObject::`vector deleting destructor'  // src: LE_MAP (??_EQueuedAnimationObject@@WCI@AEPAXI@Z, matched by vtable slot 0x0 of QueuedAnimationObject (+0x38))
// sub_14019ba58: adjustor thunk (-0x38) forwarding to sub_14019bfd0
#include "types/QueuedAnimationObject.h"
struct QueuedAnimationObject;
struct Opaque_14019ba58_a1;
extern "C" QueuedAnimationObject* QueuedAnimationObject_delete(void* a1, unsigned char a2);  // 14019bfd0

extern "C" QueuedAnimationObject* sub_14019ba58(Opaque_14019ba58_a1* a1, unsigned char a2) {
    return QueuedAnimationObject_delete((char*)a1 - 0x38, a2);
}
