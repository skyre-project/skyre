// name: InitActorSubsystem  // src: GUESS (confidence: low) (thin wrapper; fetches a singleton via sub_14076e9d0, forwards it with arg to sub_14076f9e0; called f)
// Calls sub_14076e9d0() and tail-forwards its result with the original arg to sub_14076f9e0.
#include "types/BSTEventSource.h"

// Opaque_14073e540_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073e540_arg;
extern "C" void* DaysJailed_GetEventSource(void);  // 14076e9d0
extern "C" long long sub_14076f9e0(BSTEventSource* a, Opaque_14073e540_arg* b);

extern "C" long long sub_14073e540(Opaque_14073e540_arg* arg /* src: GUESS (low) */) {
    BSTEventSource* helperResult = (BSTEventSource*)DaysJailed_GetEventSource();  // src: GUESS (medium)
    return sub_14076f9e0(helperResult, arg);
}
