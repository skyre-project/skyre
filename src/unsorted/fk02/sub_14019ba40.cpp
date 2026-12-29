// name: BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,42>::~BSQueuedResourceCollection  // src: COMMUNITY (CrashLogger; the code agrees: adjustor thunk to the collection's deleting destructor)
// sub_14019ba40: adjustor thunk (-0x38) to sub_14019bb30
#include "types/BSQueuedResourceCollection.h"
struct Opaque_14019ba40_a1;
extern "C" BSQueuedResourceCollection* BSQueuedResourceCollection_delete_9bb30(void* self, char flags);  // 14019bb30

extern "C" BSQueuedResourceCollection* sub_14019ba40(Opaque_14019ba40_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BSQueuedResourceCollection_delete_9bb30((char*)subobject - 0x38, deleteFlags);
}
