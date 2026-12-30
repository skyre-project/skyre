// name: hkpListAgent::initAgentFuncInverse  // src: HAVOK_SDK (declared in hkpListAgent.h; the functions for the other order)
// sub_140c8afe0: fills a 4-function dispatch record (+0x00..+0x18) and its two flag bytes at +0x20/+0x21 (word 0x100).
#include <stdint.h>

namespace {
// Struct_140c8afe0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpListAgent at the same offsets
struct Struct_140c8afe0_a1 {
    void* createFunc;                        // 00  src: GUESS (medium)
    void* getPenetrationsFunc;                        // 08  src: GUESS (medium)
    void* getClosestPointsFunc;                        // 10  src: GUESS (medium)
    void* dispatcher;                        // 18
    unsigned short agentFlags;               // 20  src: GUESS (low)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140c8afe0_a1) == 0x28, "Struct_140c8afe0_a1 layout");
}

extern "C" void hkpListAgent_createListBAgent();  // 140c8b4d0
extern "C" void hkpSymmetricAgentLinearCast_staticGetPenetrations_8baa0();  // 140c8baa0
extern "C" void hkpSymmetricAgentLinearCast_staticGetClosestPoints_8ba60();  // 140c8ba60
extern "C" void hkpSymmetricAgent_staticLinearCast_8bae0();  // 140c8bae0

extern "C" char* sub_140c8afe0(Struct_140c8afe0_a1* agent /* src: GUESS (medium) */) {
    agent->createFunc = (void*)hkpListAgent_createListBAgent;
    agent->getPenetrationsFunc = (void*)hkpSymmetricAgentLinearCast_staticGetPenetrations_8baa0;
    agent->getClosestPointsFunc = (void*)hkpSymmetricAgentLinearCast_staticGetClosestPoints_8ba60;
    agent->dispatcher = (void*)hkpSymmetricAgent_staticLinearCast_8bae0;
    agent->agentFlags = 0x100;
    return (char*)hkpSymmetricAgent_staticLinearCast_8bae0;
}
