// name: hkpBvAgent::createShapeBvAgent  // src: LE_MAP (?createShapeBvAgent@hkpBvAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: ?$hkpSymmetricAgent@VhkpBvAgent@@)
// The agent for a shape on the left and a bounding volume on the right: the one for the other order with the bodies exchanged.
#include "havok_object.h"
#include "havok_thread_heap.h"

struct hkpCdBody;
struct hkpCollisionInput;
struct hkpContactMgr;

extern "C" void* vtbl_141a19c68[];  // hkpSymmetricAgent<hkpBvAgent>
extern "C" void hkpBvAgent_ctor(void* self, const hkpCdBody* bodyA, const hkpCdBody* bodyB, const hkpCollisionInput* input, hkpContactMgr* contactMgr);  // 140c7b510: hkpBvAgent()

extern "C" void* sub_140c7b660(const hkpCdBody* bodyA, const hkpCdBody* bodyB, const hkpCollisionInput* input, hkpContactMgr* contactMgr) {
    constexpr int kAgentBytes = 0x28;
    auto* agent = (havok::ObjectHeader*)havok::AllocateObject<kAgentBytes>();
    hkpBvAgent_ctor(agent, bodyB, bodyA, input, contactMgr);
    havok::SetVtbl(agent, vtbl_141a19c68);
    return agent;
}
