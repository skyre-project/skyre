// name: BSQueuedResourceCollection<BSResource::EntryDB<BSTextureDB::DBTraits>,2>::`vector deleting destructor'  // src: LE_MAP (??_E?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@$01@@WCI@AEPAXI@Z, matched by vtable slot 0x0 of ?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@$01 (+0x38))
// sub_140fd75e0: adjustor thunk (-0x38) to sub_140fd7600
#include "types/BSQueuedResourceCollection.h"
struct Opaque_140fd75e0_a1;
extern "C" BSQueuedResourceCollection* BSQueuedResourceCollection_delete_d7600(void* self, char a2);  // 140fd7600

extern "C" BSQueuedResourceCollection* sub_140fd75e0(Opaque_140fd75e0_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BSQueuedResourceCollection_delete_d7600((char*)subobject - 0x38, deleteFlags);
}
