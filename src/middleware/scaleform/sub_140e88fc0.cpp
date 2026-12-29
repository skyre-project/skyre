// name: GStrokerAA::calcJoin  // src: SCALEFORM_SDK (similar code, object vote 0.837, 1 matched callees agree; declared void GStrokerAA::calcJoin(GStrokeVertexType const &,GStrokeVertexType const &,GStrokeVertexType const &,GStrokerAA::WidthsType const &,GStrokerAA::JoinParamType &))
// sub_140e88fc0: prologue call to sub_140e89060, then dispatch on the int at *a1 (<0 ret, 0..2, 3, 4 callees).
#include "types/GStrokerAA__WidthsType.h"
#include "types/GStrokerAA__JoinParamType.h"
#include "types/GStrokeVertexType.h"
extern "C" long long GStrokerAA_calcJoinParam(void*, void*, float*, float*, void*, void*);  // 140e89060
extern "C" long long GStrokerAA_calcBevelJoin(void*, void*, void*, void*, int);  // 140e87db0
extern "C" long long GStrokerAA_calcRoundJoin(void*, void*, void*, void*);  // 140e8a7f0
extern "C" long long GStrokerAA_calcMiterJoin(void*, void*, void*, void*, int);  // 140e89ca0

// fwdwidth fix: retail forwards r8/r9 untouched (no 32-bit op) into sub_140e89060 (movss xmm7,[r8]; movss xmm13,[r9+4]), which uses it as a 64-bit pointer -- widened from int.
extern "C" long long sub_140e88fc0(unsigned int* self, GStrokeVertexType* strokeVertexType, float* corner /* src: GUESS (medium) */, float* next /* src: GUESS (medium) */, GStrokerAA__WidthsType* strokerAAWidthsType, GStrokerAA__JoinParamType* joinParamType) {
    GStrokerAA_calcJoinParam(self, strokeVertexType, corner, next, strokerAAWidthsType, joinParamType);
    int r = *self;
    if (r >= 0) {
        if (r <= 2)
            return GStrokerAA_calcMiterJoin(self, strokeVertexType, strokerAAWidthsType, joinParamType, r);
        if (r == 3)
            return GStrokerAA_calcRoundJoin(self, strokeVertexType, strokerAAWidthsType, joinParamType);
        if (r == 4)
            return GStrokerAA_calcBevelJoin(self, strokeVertexType, strokerAAWidthsType, joinParamType, r);
    }
    return (unsigned int)r;
}
