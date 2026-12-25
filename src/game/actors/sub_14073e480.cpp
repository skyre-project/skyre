// name: ShoutAttack::RegisterEventSink  // src: GUESS (confidence: medium) (fetches the ShoutAttack event source, then forwards it with a1 to a registration-like call; called f)
// sub_14073e480: calls sub_14076f240(), then tail-calls sub_140770760(result, a1).
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
extern "C" void* ShoutAttack_GetEventSource(void);  // 14076f240
extern "C" long long sub_140770760(BSTEventSource* a, void* b);

extern "C" long long sub_14073e480(MiscStatIncrementer* sink /* src: GUESS (medium) (forwarded unchanged to the registration call) */) {
    BSTEventSource* eventSource = (BSTEventSource*)ShoutAttack_GetEventSource();  // src: GUESS (medium) (result of ShoutAttack::GetEventSource)
    return sub_140770760(eventSource, sink);
}
