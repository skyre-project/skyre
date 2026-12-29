// name: Actors_InitSubsystem  // src: GUESS (confidence: low) (Thin wrapper that resolves a global via sub_14076f060, then forwards it with context; called from In)
// sub_14073e4e0: calls sub_14076f060() and tail-forwards its result with a1 to sub_140770460.
#include "types/BSTEventSource.h"
#include "types/MiscStatIncrementer.h"
extern "C" BSTEventSource* PoisonedWeapon_GetEventSource();  // 14076f060
extern "C" long long sub_140770460(BSTEventSource*, long long);

extern "C" long long sub_14073e4e0(MiscStatIncrementer* context /* src: GUESS (low) */) {
    BSTEventSource* resolved = PoisonedWeapon_GetEventSource();  // src: GUESS (medium)
    return sub_140770460(resolved, (long long)context);
}
