// name: BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,42>::~EntryDB`adjustor{56}'  // src: GUESS (confidence: low) (slot 0 of BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DB's vtable for its +0x38 subobject (RTTI); adjustor thunk: this-0x38 then jmp sub_14019bb30 = QueuedModel::~QueuedModel)
// sub_14019ba40: adjustor thunk (-0x38) to sub_14019bb30
#include "types/BSQueuedResourceCollection.h"
struct Opaque_14019ba40_a1;
extern "C" BSQueuedResourceCollection* BSQueuedResourceCollection_delete_9bb30(void* a1, char a2);  // 14019bb30

extern "C" BSQueuedResourceCollection* sub_14019ba40(Opaque_14019ba40_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BSQueuedResourceCollection_delete_9bb30((char*)subobject - 0x38, deleteFlags);
}
