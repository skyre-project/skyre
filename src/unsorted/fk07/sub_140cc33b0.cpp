// name: fk07Object::fk07Object  // src: GUESS (confidence: low) (writes four function-pointer slots at offsets 0-0x18 and zeroes a 16-bit field at +0x20, so it looks)
// sub_140cc33b0: initializes four callback pointers and zeros the 16-bit field at +0x20.
#include <stdint.h>
#include "types/hkpCdBody.h"
#include "types/hkpCollisionInput.h"

namespace {
// Struct_140cc33b0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc33b0_p {
    void* createAgentFunc;                        // 00  src: GUESS (medium)
    void* penetrationsFunc;                        // 08  src: GUESS (medium)
    void* closestPointsFunc;                        // 10  src: GUESS (medium)
    void* linearCastFunc;                        // 18  src: GUESS (medium)
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140cc33b0_p) == 0x28, "Struct_140cc33b0_p layout");
}

extern "C" long long hkpGskfAgent_createGskfAgent(void* bodyA, void* bodyB, void* input, void* mgr);  // 140cc37f0
extern "C" unsigned long long* hkpGskBaseAgent_staticGetPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, void** collector);  // 140cc27f0
extern "C" void hkpGskBaseAgent_staticGetClosestPoints();  // 140cc2b00
extern "C" void hkpIterativeLinearCastAgent_staticLinearCast();  // 140cc2120

extern "C" void sub_140cc33b0(Struct_140cc33b0_p* agentTable /* src: GUESS (medium) */) {
    Struct_140cc33b0_p* p = agentTable;
    p->createAgentFunc = (void*)&hkpGskfAgent_createGskfAgent;
    p->penetrationsFunc = (void*)&hkpGskBaseAgent_staticGetPenetrations;
    p->closestPointsFunc = (void*)&hkpGskBaseAgent_staticGetClosestPoints;
    p->linearCastFunc = (void*)&hkpIterativeLinearCastAgent_staticLinearCast;
    agentTable->unk20 = 0;
}
