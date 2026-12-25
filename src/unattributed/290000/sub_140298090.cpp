// name: LocationCleared::RegisterEventSink  // src: GUESS (confidence: medium) (fetches LocationCleared event source from p, then forwards it with p to a registration-style callee;)
// sub_140298090 -- tail forwarder: sub_14029d390(sub_14029d2a0(p), p).
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
extern "C" char* LocationCleared_GetEventSource(void* p);  // 14029d2a0
extern "C" void sub_14029d390(BSTEventSource* r, void* p);

extern "C" void sub_140298090(MiscStatIncrementer* eventSink /* src: GUESS (medium) (passed through to both callees unchanged) */) {
    BSTEventSource* eventSource = (BSTEventSource*)LocationCleared_GetEventSource(eventSink);  // src: GUESS (medium) (LocationCleared::GetEventSource result)
    sub_14029d390(eventSource, eventSink);
}
