// name: ResolveAndForward  // src: GUESS (confidence: low) (resolves input through one helper, then tail-calls another with the resolved pointer and original in)
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
extern "C" void* RaceSexMenuEvent_GetNameChangedEventSource(void* a);  // 1409676e0: GetStaticVectorTable
extern "C" void* BSTEventSource_AddEventSink_744e0(BSTEventSource* a, BSTEventSink* b);  // 1409744e0: BSTEventSource::AddEventSink

// Forwards input through GetStaticVectorTable, then tail-calls AddEventSink(resolved, input).
extern "C" void* sub_140967650(BSTEventSink* input /* src: GUESS (low) */) {
    BSTEventSource* resolved = (BSTEventSource*)RaceSexMenuEvent_GetNameChangedEventSource(input);  // src: GUESS (low)
    return BSTEventSource_AddEventSink_744e0(resolved, input);
}
