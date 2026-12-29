// name: Forms_ForwardToManagerSingleton  // src: GUESS (confidence: low) (thin wrapper; fetches a global object via sub_1409676e0 then forwards arg to sub_1409746c0)
// sub_140967680: calls sub_1409676e0(), then tail-calls sub_1409746c0(result, a1).
#include "types/BSTEventSource.h"
struct Opaque_140967680_listener;
extern "C" void* RaceSexMenuEvent_GetNameChangedEventSource(void);  // 1409676e0
extern "C" void* BSTEventSource_RemoveListener_746c0(void*, void*);  // 1409746c0

extern "C" void* sub_140967680(Opaque_140967680_listener* listener /* src: GUESS (medium) (forwarded to RemoveListener) */) {
    BSTEventSource* eventSource = (BSTEventSource*)RaceSexMenuEvent_GetNameChangedEventSource();  // src: GUESS (medium) (singleton returned by GetStaticVectorTable)
    return BSTEventSource_RemoveListener_746c0(eventSource, listener);
}
