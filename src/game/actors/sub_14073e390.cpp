// name: Actor_DispatchWithDefaultObject  // src: GUESS (confidence: low) (thin wrapper; fetches an object via sub_14076eca0 and tail-calls sub_140773890 with it)
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
// sub_14073e390: calls sub_14076eca0(), then tail-calls sub_140773890(result, a1).
extern "C" BSTEventSource* sub_14076eca0(void);
extern "C" __int64 BSTEventSource_RemoveEventSink_73890(BSTEventSource* a0, BSTEventSink* a1);  // 140773890: known name: BSTEventSource::RemoveEventSink

extern "C" __int64 sub_14073e390(BSTEventSink* context /* src: GUESS (low) */) {
    BSTEventSource* obj = sub_14076eca0();  // src: GUESS (medium) (returned object passed to sub_140773890)
    return BSTEventSource_RemoveEventSink_73890(obj, context);
}
