// name: GarbageCollector::ProcessEvent  // src: COMMONLIB (BSTEventSink<PositionPlayerEvent>::ProcessEvent, slot 1 of vtable 14190efa0 by the exe's RTTI)
// sub_14064f390: if (*(int*)eventRecord == 3) sub_14064eb80((GarbageCollector*)a1, 0); return 0;
#include "types/GarbageCollector.h"
#include "types/PositionPlayerEvent.h"
#include "skd.h"

// returns BSEventNotifyControl (int32; no enum header in the tree)
extern "C" BSEventNotifyControl sub_14064f390(GarbageCollector* self, const PositionPlayerEvent* eventRecord /* src: GUESS (high) */) {
    if (eventRecord->type == 3)
        self->ClearAll(0);
    return BSEventNotifyControl::kContinue;
}
