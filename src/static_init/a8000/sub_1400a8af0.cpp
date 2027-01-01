// name: MovementHandlerAgentSprintActionTrigger::RegisterAgentCreator  // src: GUESS (confidence: medium) (static initializer keyed by sprint trigger name, inserts creator into manager hash table, then atexi)
#include "creator_managers.h"

extern "C" void* MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20();  // 1407a5b20
extern "C" auto_register::Creator DAT_14324fdc0;
extern "C" char vtbl_141930910[];
extern "C" char vtbl_141930950[];
extern "C" void sub_14179dd70();

extern "C" void sub_1400a8af0() {
    {
        void*& key = *(void**)MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20();
        DAT_14324fdc0.vftable = vtbl_141930910;
        DAT_14324fdc0.Register<creator_managers::MovementAgents>(key);
        DAT_14324fdc0.vftable = vtbl_141930950;
        creator_managers::SetMovementAgentSaveNumber((char)131, &key);
    }
    crt_atexit(sub_14179dd70);
}
