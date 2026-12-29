// name: DefaultObjectsReadyEvent::UnregisterSink  // src: LE_MAP (matched by hand, confidence: medium: body, callers; DefaultObjectsReadyEvent::UnregisterSink: takes a sink out of the event source of the default object manager; the destructor of the sink calls it)
// sub_14031b800: v = sub_14031c080(a1); return sub_14031c350(v, a1);
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
struct BSTEventSink;
struct BSTEventSource;
extern "C" char* DefaultObjectsReadyEvent_QEventSource(void* a);  // 14031c080
extern "C" void sub_14031c350(BSTEventSource* a, BSTEventSink* b);

extern "C" void sub_14031b800(BSTEventSink* form /* src: GUESS (low) */) {
    BSTEventSource* handle = (BSTEventSource*)DefaultObjectsReadyEvent_QEventSource(form);  // src: GUESS (low)
    sub_14031c350(handle, form);
}
