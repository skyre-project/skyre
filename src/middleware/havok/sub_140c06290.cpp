// name: hkAgentNnMachine_ProcessAgent_midphase  // src: HAVOK_SDK (the same arguments and work; high confidence)
// Lets the agent of two bodies find the pairs of child shapes that come close (midphase). Agents without children have nothing to do.
#include "havok_nn_agent.h"
#include "havok_timer.h"

extern "C" void sub_140c06290(hkpAgentNnEntry* entry, const hkpProcessCollisionInput* input, void* shapeKeyTrackWriter) {
    havok::TimerScope timer("TtProcessNnEntryMid");
    const havok::ResolvedBodies bodies(entry);
    if (bodies.command != havok::kStreamCall) return;

    havok::Agent3ProcessInput agentInput;
    havok::SetLinearTimInfo(agentInput, bodies.a, bodies.b, input->stepInfo.deltaTime);
    havok::SetBodies(agentInput, bodies.a, bodies.b, input, entry->contactMgr);
    const auto process = (havok::ProcessMidphaseFunction)havok::AgentFunctions(*input, entry).processMidphaseFunc;
    process(agentInput, havok::PlainAgentData(entry), shapeKeyTrackWriter);
}
