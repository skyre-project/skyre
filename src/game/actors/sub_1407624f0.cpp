// name: Actor::SendValueChangedEvent  // src: GUESS (confidence: low) (copies int arg, fetches context, passes its address to BSTEventSource::SendEvent; thin wrapper)
#include "types/BSTEventSource.h"
extern "C" BSTEventSource* sub_14076e9d0(void);
extern "C" __int64 BSTEventSource_Event_SendEvent_6b910(BSTEventSource*, int*);  // 14076b910

// Calls sub_14076e9d0 for a context, then sub_14076b910(ctx, &value).
extern "C" __int64 sub_1407624f0(int value /* src: GUESS (low) */) {
    int localValue = value;  // src: GUESS (medium) copy whose address is passed on
    BSTEventSource* ctx = sub_14076e9d0();  // src: GUESS (medium) context from sub_14076e9d0
    return BSTEventSource_Event_SendEvent_6b910(ctx, &localValue);
}
