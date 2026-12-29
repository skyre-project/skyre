// name: ActorKillEvent_RemoveSink  // src: GUESS (confidence: medium) (takes the listener out of the ActorKill event source; Actor_RegisterStaticTables lists it)
// Thin wrapper: r = sub_1406c1080(); return sub_1406c38c0(r, a1) (tail call).
#include "types/BSTEventSource.h"

// Opaque_14066faf0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14066faf0_arg;
extern "C" BSTEventSource* MurderCrime_GetEventSource(void);  // 1406c1080
extern "C" long long sub_1406c38c0(void* a, Opaque_14066faf0_arg* b);

extern "C" long long sub_14066faf0(Opaque_14066faf0_arg* arg /* src: GUESS (low) */) {
    BSTEventSource* helper = MurderCrime_GetEventSource();  // src: GUESS (low)
    return sub_1406c38c0(helper, arg);
}
