// name: BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,1>::`vector deleting destructor'  // src: LE_MAP (??_E?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@$00@@WCI@AEPAXI@Z, matched by vtable slot 0x0 of ?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@$00 (+0x38))
// sub_14025d680: this-adjuster thunk (-0x38) to sub_14025d6b0
#include "types/BSQueuedResourceCollection.h"
struct Opaque_14025d680_a1;
extern "C" BSQueuedResourceCollection* BSQueuedResourceCollection_delete_5d6b0(void* self, char a2);  // 14025d6b0

extern "C" BSQueuedResourceCollection* sub_14025d680(Opaque_14025d680_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BSQueuedResourceCollection_delete_5d6b0((char*)subobject - 0x38, deleteFlags);
}
