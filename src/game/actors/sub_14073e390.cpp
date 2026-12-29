// name: Actor_DispatchWithDefaultObject  // src: GUESS (confidence: low) (thin wrapper; fetches an object via sub_14076eca0 and tail-calls sub_140773890 with it)
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
// sub_14073e390: calls sub_14076eca0(), then tail-calls sub_140773890(result, a1).
extern "C" BSTEventSource* JailEscape_GetEventSource(void);  // 14076eca0
extern "C" __int64 BSTEventSource_RemoveEventSink_73890(BSTEventSource* self, BSTEventSink* listener);  // 140773890: known name: BSTEventSource::RemoveEventSink

extern "C" __int64 sub_14073e390(BSTEventSink* context /* src: GUESS (low) */) {
    BSTEventSource* obj = JailEscape_GetEventSource();  // src: GUESS (medium) (returned object passed to sub_140773890)
    return BSTEventSource_RemoveEventSink_73890(obj, context);
}
