// name: Actor_ResolveAndProcess  // src: GUESS (confidence: low) (resolves actor via sub_14076eac0, then tail-calls sub_14076fb60 with the result; thin two-call wrapp)
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
// sub_14073e2a0: forwards a1 through sub_14076eac0, then tail-calls sub_14076fb60(result, a1).
extern "C" BSTEventSource* FinePaid_GetEventSource(void);  // 14076eac0
extern "C" long long sub_14076fb60(BSTEventSource*, BSTEventSink*);

extern "C" long long sub_14073e2a0(BSTEventSink* actor /* src: GUESS (low) */) {
    BSTEventSource* resolved = FinePaid_GetEventSource();  // src: GUESS (low)
    return sub_14076fb60(resolved, actor);
}
