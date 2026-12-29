// name: DefaultObjectsReadyEvent::RegisterSink  // src: LE_MAP (matched by hand, confidence: medium: body, callers; DefaultObjectsReadyEvent::RegisterSink: adds a sink to the event source of the default object manager; the counterpart of UnregisterSink behind it)
// Calls sub_14031c080() for a pointer, then tail-calls sub_14031c170(ptr, a1).
#include "types/UIBlurManager.h"
#include "types/BSTEventSource.h"
extern "C" void* DefaultObjectsReadyEvent_QEventSource(void);  // 14031c080
extern "C" void* sub_14031c170(BSTEventSource*, void*);

extern "C" void* sub_14031b7d0(UIBlurManager* context /* src: GUESS (low) */) {
    BSTEventSource* staticTable = (BSTEventSource*)DefaultObjectsReadyEvent_QEventSource();  // src: GUESS (medium) (callee is known as GetStaticTable)
    return sub_14031c170(staticTable, context);
}
