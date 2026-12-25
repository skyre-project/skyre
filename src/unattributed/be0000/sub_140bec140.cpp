#include "types/Struct_140bca010.h"
// name: Actor::QueryGraphVariable  // src: GUESS (confidence: low) (thin wrapper forwarding self+0x28/self+0x20 to sub_140bec540; sole caller is GetGraphVariableImpl3)
// sub_140bec140: forwards (a2, a3, a1, a1+0x28, a1+0x20) to sub_140bec540 and returns its result
extern "C" bool BShkbAnimationGraph_GetCachedGraphVariableBool(Struct_140bca010*, __int64, __int64, __int64, __int64);  // 140bec540

extern "C" bool sub_140bec140(__int64 self /* src: GUESS (low) */, Struct_140bca010* request /* src: GUESS (low) */, __int64 target /* src: GUESS (low) */) {
    return BShkbAnimationGraph_GetCachedGraphVariableBool(request, target, self, self + 0x28, self + 0x20);
}
