// name: BSQueuedResourceCollection<BSResource::EntryDB<BShkbHkxDB::DBTraits>,2>::~EntryDB`adjustor{56}'  // src: GUESS (confidence: high) (slot 0 of BSQueuedResourceCollection<BSResource::EntryDB<BShkbHkxDB::D's vtable for its +0x38 subobject (RTTI); adjustor thunk: this-0x38 then jmp sub_140bc6af0 = QueuedFile::~QueuedFile)
// sub_140bc6ad0: adjustor thunk (-0x38) to sub_140bc6af0
#include "types/BSQueuedResourceCollection.h"
struct Opaque_140bc6ad0_a1;
extern "C" BSQueuedResourceCollection* BSQueuedResourceCollection_delete_c6af0(void* self, char flags);  // 140bc6af0

extern "C" BSQueuedResourceCollection* sub_140bc6ad0(Opaque_140bc6ad0_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BSQueuedResourceCollection_delete_c6af0((char*)subobject - 0x38, deleteFlags);
}
