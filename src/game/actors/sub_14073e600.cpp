// name: WordLearned::NotifyOfWordLearned  // src: LE_MAP (?NotifyOfWordLearned@WordLearned@@YAX_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.2, 3.4 above the next one)
#include "types/BSTEventSource.h"
// sub_14073e600: spill char arg to stack, call sub_14076f510(), tail-forward result and slot address to sub_14076d410.
extern "C" BSTEventSource* WordLearned_GetEventSource(void);  // 14076f510
extern "C" long long BSTEventSource_Event_SendEvent_6d410(void* a, char* b);  // 14076d410

extern "C" long long sub_14073e600(char eventCode /* src: GUESS (low) */) {
    char argSlot = eventCode;  // src: GUESS (medium) stack copy passed by address
    BSTEventSource* eventSource = WordLearned_GetEventSource();  // src: GUESS (medium) result used as the event source
    // Forwards to BSTEventSource<Event>::SendEvent(source, &arg).
    return BSTEventSource_Event_SendEvent_6d410(eventSource, &argSlot);
}
