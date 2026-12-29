// name: PlayerCharacter::SendPlayerEvent  // src: GUESS (confidence: low) (fetches a singleton context, then forwards an int by address to BSTEventSource::SendEvent)
#include "types/BSTEventSource.h"
extern "C" BSTEventSource* FinePaid_GetEventSource(void);  // 14076eac0
extern "C" long long BSTEventSource_Event_SendEvent_6bb50(void*, int*);  // 14076bb50

// Calls sub_14076eac0() for a context pointer, then sub_14076bb50(ctx, &arg); returns its result.
extern "C" long long sub_1407623a0(int eventArg /* src: GUESS (low) */) {
    BSTEventSource* ctx = FinePaid_GetEventSource();  // src: GUESS (medium) context pointer returned by sub_14076eac0
    return BSTEventSource_Event_SendEvent_6bb50(ctx, &eventArg);  // sub_14076bb50 is BSTEventSource<Event>::SendEvent; arg passed by address
}
