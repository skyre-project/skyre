// name: PlayerStaticEvent_RemoveSink  // src: GUESS (confidence: low) (takes the listener out of the static event source of GetActorStaticTables)
// sub_14073e6f0: resolves a1 via sub_14076f330, then tail-calls sub_140774380(result, a1).
#include "types/BSTEventSource.h"

// Opaque_14073e6f0_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073e6f0_ref;
extern "C" BSTEventSource* ShoutMastered_GetEventSource(void* a1);  // 14076f330
extern "C" __int64 BSTEventSource_RemoveListener_74380(void* a, Opaque_14073e6f0_ref* b);  // 140774380

extern "C" __int64 sub_14073e6f0(Opaque_14073e6f0_ref* ref /* src: GUESS (low) */) {
    BSTEventSource* resolved = ShoutMastered_GetEventSource(ref);  // src: GUESS (low)
    return BSTEventSource_RemoveListener_74380(resolved, ref);
}
