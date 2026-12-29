// name: InitActorSubsystem  // src: GUESS (confidence: low) (thin wrapper; calls a getter, then passes its result and the context to a second init routine, calle)
// sub_14066f9a0: calls sub_1406c0ae0(), then tail-calls sub_1406c11f0(result, a1).
#include "types/BSTEventSource.h"
extern "C" void* ActorItemEquipped_GetEventSource();  // 1406c0ae0
extern "C" void* sub_1406c11f0(BSTEventSource* a, void* b);

extern "C" void* sub_14066f9a0(void* context /* src: GUESS (low) */) {
    BSTEventSource* inner = (BSTEventSource*)ActorItemEquipped_GetEventSource();  // src: GUESS (medium) result of the first call, passed on
    return sub_1406c11f0(inner, context);
}
