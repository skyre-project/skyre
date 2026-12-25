// name: hkpAgentNnMachine::DispatchStreamCommand  // src: GUESS (confidence: medium) (switches on command byte, indexes a per-type callback table at +0x1D00 and invokes it)
// Calls a function of the collision agent that an entry of the agent stream belongs to. Entries that keep a time of impact are
// reset first; their agent data starts 0x10 bytes later.
#include <intrin.h>
#include <stdint.h>

namespace {

struct Dispatcher;

struct CollisionInput {
    const Dispatcher* dispatcher;  // 00
};

struct AgentEntry {
    uint8_t streamCommand;              // 00
    uint8_t agentType;                  // 01
    char unk2[0x26];
    float timeOfImpact;  // 28
    int unk2C;
    __m128 separatingNormal;  // 30  only in entries with a time of impact
};

using AgentFunction = void (*)(AgentEntry* entry, void* agentData, const CollisionInput* input);

struct AgentFunctions {
    AgentFunction function;  // 00
    char unk8[0x88];
};
static_assert(sizeof(AgentFunctions) == 0x90, "agent function table layout");

struct Dispatcher {
    char unk0[0x1D00];
    AgentFunctions agents[1];  // 1D00  one for each agent type
};

}  // namespace

static __forceinline void CallAgent(AgentEntry* entry, void* agentData, const CollisionInput* input) {
    if (AgentFunction function = input->dispatcher->agents[entry->agentType].function)
        function(entry, agentData, input);
}

extern "C" void sub_140c07070(AgentEntry* entry, const CollisionInput* input) {
    switch (entry->streamCommand) {
    case 2:
    case 6:
    case 10:
    case 14:
        CallAgent(entry, &entry->separatingNormal, input);
        break;
    case 4:
    case 12:
        entry->timeOfImpact = -1.0f;
        entry->separatingNormal = _mm_setzero_ps();
        CallAgent(entry, &entry->separatingNormal + 1, input);
        break;
    }
}
