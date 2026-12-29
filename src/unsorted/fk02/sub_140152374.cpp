// name: BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,2>::`vector deleting destructor'  // src: LE_MAP (??_E?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@$01@@WCI@AEPAXI@Z, matched by vtable slot 0x0 of ?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@$01 (+0x38))
// Adjustor thunk (offset -0x38) forwarding to scalar deleting destructor sub_1401524f0.
#include "types/BSQueuedResourceCollection.h"
struct Opaque_140152374_a1;
extern "C" BSQueuedResourceCollection* BSQueuedResourceCollection_delete_524f0(void* self, bool freeFlag);  // 1401524f0

extern "C" BSQueuedResourceCollection* sub_140152374(Opaque_140152374_a1* subobject /* src: GUESS (high) */, bool deleteFlags /* src: GUESS (high) */) {
    return BSQueuedResourceCollection_delete_524f0((char*)subobject - 0x38, deleteFlags);
}
