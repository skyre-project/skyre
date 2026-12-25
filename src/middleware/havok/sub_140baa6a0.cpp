// name: hkpSaveContactPointsUtil::destroyOldEntry  // src: GUESS (confidence: high) (the library declares it; calls the destroy function of the entry's agent)
// Clears the collision entry of two bodies before saved contact points are loaded into it. Fails (1) when the entry belongs to
// another kind of agent than the saved one.
#include "havok_agent_entry.h"

extern "C" int sub_140baa6a0(int agentType, const hkpProcessCollisionInput* input, void* contactMgr, void* constraintOwner, hkpAgentNnEntry* entry) {
    void* data = havok::AgentData(entry);
    if (!data) return havok::kFailure;
    const hkpCollisionDispatcher* dispatcher = input->dispatcher;
    const auto& functions = dispatcher->agent3Func[entry->agentType];
    if (hkpCollisionDispatcher_GetAgentTypeFromProcessFunc(functions.processFunc) != agentType || agentType == havok::kInvalidAgent) return havok::kFailure;

    using DestroyFunction = void (*)(hkpAgentNnEntry* entry, void* agentData, void* contactMgr, void* constraintOwner,
                                     const hkpCollisionDispatcher* dispatcher);
    ((DestroyFunction)functions.destroyFunc)(entry, data, contactMgr, constraintOwner, dispatcher);
    return havok::kSuccess;
}
