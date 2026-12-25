// name: hkpBvTreeAgent::createBvTreeShapeAgent_140c7e4d0  // src: GUESS (confidence: medium) (allocates 0x50 bytes and runs hkpBvTreeAgent's constructor; the arguments are those of a collision agent's create function)
// Creates the agent that collides a body with the tree of a compound shape.
#include "havok_thread_heap.h"

struct hkpCdBody;
struct hkpCollisionInput;
struct hkpContactMgr;
struct hkpBvTreeAgent;

extern "C" hkpBvTreeAgent* hkpBvTreeAgent_ctor(void* self, hkpContactMgr* contactMgr);  // 140c7d920: hkpBvTreeAgent::hkpBvTreeAgent

extern "C" hkpBvTreeAgent* sub_140c7e4d0(const hkpCdBody* /*bodyA*/, const hkpCdBody* /*bodyB*/, const hkpCollisionInput* /*input*/, hkpContactMgr* contactMgr) {
    const int kAgentSize = 0x50;
    return hkpBvTreeAgent_ctor(havok::AllocateObject<kAgentSize>(), contactMgr);
}
