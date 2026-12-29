// name: ActorEvents::SendActorEvent  // src: GUESS (confidence: low) (fetches a singleton, then forwards the int arg by pointer to BSTEventSource::SendEvent)
#include "types/BSTEventSource.h"
// sub_14073e1b0: spill int arg to home slot, call sub_14076ebb0() -> ptr, return sub_14076bd90(ptr, &arg)
extern "C" BSTEventSource* ItemSteal_GetEventSource();  // 14076ebb0
extern "C" long long BSTEventSource_Event_SendEvent_6bd90(void* ctx /* src: GUESS (low) */, int* argPtr /* src: GUESS (low) */);  // 14076bd90

extern "C" long long sub_14073e1b0(int arg /* src: GUESS (low) */) {
    int argCopy = arg;  // copy kept in a stack slot so its address can be passed on (src: GUESS (low))
    BSTEventSource* ctx = ItemSteal_GetEventSource();  // src: GUESS (low)
    return BSTEventSource_Event_SendEvent_6bd90(ctx, &argCopy);  // src: GUESS (low)
}
