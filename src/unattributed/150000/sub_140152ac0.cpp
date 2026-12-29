// name: BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,2>::DoClearHandles  // src: LE_MAP (?DoClearHandles@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@$01@@MAEXXZ, grow rv6 G2)
// sub_140152ac0: tail-forwards (this + 0x58, true) to sub_140152970.
#include "types/BSQueuedResourceCollection.h"
extern "C" void sub_140152970(void* arr, char a2);

extern "C" void sub_140152ac0(BSQueuedResourceCollection* self /* src: GUESS (low) */) {
    sub_140152970(&self->entryCapacity, 1);
}
