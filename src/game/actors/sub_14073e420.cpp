// name: PlayerSwingEvent_AddSink  // src: GUESS (confidence: low) (registers its argument with the static event source of GetSwingTrackerStatics; a static initialiser calls it)
// Tail-call wrapper: sub_140770a60(sub_14076f420(), a1).
#include "skd_ints.h"
struct S;
extern "C" S* WeaponAttack_GetEventSource();  // 14076f420
extern "C" long long sub_140770a60(S* a, long long b);

extern "C" long long sub_14073e420(s64 argument /* src: GUESS (low) */) {
    S* ctx = WeaponAttack_GetEventSource();  // src: GUESS (low)
    return sub_140770a60(ctx, argument);
}
