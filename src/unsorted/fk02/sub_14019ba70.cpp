// name: QueuedHelmet::`vector deleting destructor'  // src: LE_MAP (??_EQueuedHelmet@@WCI@AEPAXI@Z, matched by vtable slot 0x0 of QueuedHelmet (+0x38))
// Thunk adjusting this by -0x38 and forwarding to sub_14019c130.
#include "types/QueuedHelmet.h"
struct QueuedHelmet;
struct Opaque_14019ba70_a1;
extern "C" QueuedHelmet* QueuedHelmet_dtor_9c130(void* self, char freeFlag);  // 14019c130

extern "C" QueuedHelmet* sub_14019ba70(Opaque_14019ba70_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return QueuedHelmet_dtor_9c130((char*)subobject - 0x38, deleteFlags);
}
