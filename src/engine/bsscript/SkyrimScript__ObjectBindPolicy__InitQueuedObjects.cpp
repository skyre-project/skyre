// SkyrimScript__ObjectBindPolicy__InitQueuedObjects: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__ObjectBindPolicy__InitQueuedObjects.h
#include "types/SkyrimScript__ObjectBindPolicy__InitQueuedObjects.h"
// sub_1409bf290: loads *a1, forwards (*a1, a2) to sub_1409bbec0, returns 1
extern "C" void sub_1409bbec0(void* a, void* b);

// sub_1409bf290  name: SkyrimScript::ObjectBindPolicy::InitQueuedObjects::operator()  // src: FO4_PDB (order: GameScript::ObjectBindPolicy::InitQueuedObjects::operator; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 22, here 22)
// sub_1409bf290: loads *a1, forwards (*a1, a2) to sub_1409bbec0, returns 1
int SkyrimScript__ObjectBindPolicy__InitQueuedObjects::sub_1409bf290(void* arg /* src: GUESS (low) */) {
    SKD_FN(1409bf290);
    SkyrimScript__ObjectBindPolicy__InitQueuedObjects* slot /* src: GUESS (low) */ = (SkyrimScript__ObjectBindPolicy__InitQueuedObjects*)this;
    sub_1409bbec0(slot->unk00, arg);
    return 1;
}
