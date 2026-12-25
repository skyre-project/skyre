// name: RegisterDisarmedEventSink  // src: GUESS (confidence: medium) (fetches DisarmedEvent source, passes it with target to a registration-style call; called from InitGl)
// Thunk: r = sub_1406c0db0(); return sub_1406c1670(r, a1);
#include "types/BSTEventSource.h"
extern "C" void* DisarmedEvent_GetEventSource(void);  // 1406c0db0
extern "C" void* sub_1406c1670(BSTEventSource*, void*);

extern "C" void* sub_14066fb80(void* target /* src: GUESS (low) */) {
    BSTEventSource* eventSource = (BSTEventSource*)DisarmedEvent_GetEventSource();  // src: GUESS (medium) (DisarmedEvent::GetEventSource per known names)
    return sub_1406c1670(eventSource, target);
}
