// name: BSQueuedResourceCollectionBase::`vector deleting destructor'  // src: LE_MAP (??_EBSQueuedResourceCollectionBase@@WCI@AEPAXI@Z, matched by vtable slot 0x0 of BSQueuedResourceCollectionBase (+0x38))
// sub_140fc8694: adjustor thunk (-0x38) to scalar deleting destructor sub_140fc86a0
#include "types/BSQueuedResourceCollectionBase.h"
struct Opaque_140fc8694_a1;
extern "C" BSQueuedResourceCollectionBase* BSQueuedResourceCollectionBase_delete_c86a0(void* self, char flags);  // 140fc86a0

extern "C" BSQueuedResourceCollectionBase* sub_140fc8694(Opaque_140fc8694_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BSQueuedResourceCollectionBase_delete_c86a0((char*)subobject - 0x38, deleteFlags);
}
