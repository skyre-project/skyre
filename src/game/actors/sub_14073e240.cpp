// name: Actor::ForwardToResolvedActorHandler  // src: GUESS (confidence: low) (thin wrapper; passes actor through sub_14076f150 then tail-calls sub_1407705e0 with actor)
// Calls sub_14076f150(a1) and tail-forwards its result with a1 to sub_1407705e0.
#include "types/Struct_1407705e0.h"
extern "C" void* RelationshipChange_GetEventSource(void*);  // 14076f150
extern "C" __int64 sub_1407705e0(__int64, __int64);

extern "C" __int64 sub_14073e240(__int64 actor /* src: GUESS (low) */) {
    Struct_1407705e0* intermediate = (Struct_1407705e0*)RelationshipChange_GetEventSource((void*)actor);  // src: GUESS (low)
    return sub_1407705e0((__int64)intermediate, actor);
}
