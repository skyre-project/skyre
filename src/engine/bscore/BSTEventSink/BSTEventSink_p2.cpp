// BSTEventSink: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTEventSink.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTEventSink.cpp.
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
extern "C" BSTEventSource* ActorKill_GetEventSource(void);  // 1406c0bd0
extern "C" long long sub_1406c1370(BSTEventSource* self, BSTEventSink* item);

// sub_14066fa00  name: BSTEventSink::RegisterEventSink  // src: GUESS (confidence: medium) (fetches event source via GetEventSource, then passes it with self to a sink-style call; InitGlobalSu)
long long BSTEventSink::RegisterEventSink() {
    SKD_FN(14066fa00);
    BSTEventSource* eventSource = ActorKill_GetEventSource();  // src: GUESS (high) (callee is ActorKill::GetEventSource)
    return sub_1406c1370(eventSource, this);
}
