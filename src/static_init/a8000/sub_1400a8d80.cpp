// name: AutoRegisterMovementAgentCreator  // src: GUESS (confidence: medium) (static-init thunk; registers key and creator in a hash table, then installs final vftable)
#include "creator_managers.h"

extern "C" void* MovementHandlerAgentStairsHelper_GetAgentType_a6680();  // 1407a6680
extern "C" auto_register::Creator DAT_14324fdd8;
extern "C" char vtbl_141930c58[];
extern "C" char vtbl_141930c98[];
extern "C" void sub_14179de80();

extern "C" void sub_1400a8d80() {
    {
        void*& key = *(void**)MovementHandlerAgentStairsHelper_GetAgentType_a6680();
        DAT_14324fdd8.vftable = vtbl_141930c58;
        DAT_14324fdd8.Register<creator_managers::MovementAgents>(key);
        DAT_14324fdd8.vftable = vtbl_141930c98;
        creator_managers::SetMovementAgentSaveNumber((char)132, &key);
    }
    crt_atexit(sub_14179de80);
}
