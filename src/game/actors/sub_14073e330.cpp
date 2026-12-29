// name: PlayerPrisonEvent_RemoveSink  // src: GUESS (confidence: low) (takes the listener out of the static event source of GetPrisonStaticData)
// sub_14073e330: r = sub_14076ed90(); return sub_140773a20(r, sink);
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
extern "C" BSTEventSource* Jailing_GetEventSource(void);  // 14076ed90
extern "C" long long BSTEventSource_RemoveEventSink_73a20(void* a, BSTEventSink* b);  // 140773a20

extern "C" long long sub_14073e330(BSTEventSink* sink /* src: GUESS (medium) */) {
    BSTEventSource* prisonSource = Jailing_GetEventSource();  // src: GUESS (confidence: medium)
    return BSTEventSource_RemoveEventSink_73a20(prisonSource, sink);
}
