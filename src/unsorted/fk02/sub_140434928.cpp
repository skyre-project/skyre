// name: BSQueuedResourceCollection<BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>,2>::`vector deleting destructor'  // src: LE_MAP (??_E?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@$01@@WCI@AEPAXI@Z, matched by vtable slot 0x0 of ?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@$01 (+0x38))
// Adjustor thunk forwarding (this - 0x38, flags) to sub_1404349c0.
#include "types/BSQueuedResourceCollection.h"
struct BSQueuedResourceCollection;
struct Opaque_140434928_a1;
extern "C" BSQueuedResourceCollection* BSQueuedResourceCollection_delete_349c0(void* a1, int a2);  // 1404349c0

extern "C" BSQueuedResourceCollection* sub_140434928(Opaque_140434928_a1* a1, int a2) {
    return BSQueuedResourceCollection_delete_349c0((char*)a1 - 0x38, a2);
}
