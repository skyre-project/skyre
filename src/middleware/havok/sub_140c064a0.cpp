// name: hkAgentNnMachine_ProcessAgent_postMidphase  // src: HAVOK_SDK (the same arguments and work; high confidence)
// Lets the agent of two bodies collide the pairs of child shapes that the midphase found.
#include "havok_nn_agent.h"
#include "havok_timer.h"
#include "types/hkpCollisionAgent.h"

extern "C" void sub_140c064a0(hkpAgentNnEntry* entry, hkpProcessCollisionInput* input, void* shapeKeyTrackConsumer, hkpProcessCollisionOutput* output) {
    havok::TimerScope timer("TtProcessNnEntryNar");
    const havok::ResolvedBodies bodies(entry);
    if (bodies.command == havok::kStreamCall) {
        havok::Agent3ProcessInput agentInput;
        havok::SetLinearTimInfo(agentInput, bodies.a, bodies.b, input->stepInfo.deltaTime);
        havok::SetBodies(agentInput, bodies.a, bodies.b, input, entry->contactMgr);
        const auto process = (havok::ProcessPostMidphaseFunction)havok::AgentFunctions(*input, entry).processPostMidphaseFunc;
        process(agentInput, havok::PlainAgentData(entry), shapeKeyTrackConsumer, output);
    } else if (bodies.command == havok::kStreamCallAgent) {  // an agent of the old kind, an object
        auto* agent = *(hkpCollisionAgent**)havok::PlainAgentData(entry);
        agent->processCollision(bodies.a, bodies.b, input, output);
    }
}
