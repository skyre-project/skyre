// name: AutoRegisterMovementAgentCreator  // src: GUESS (confidence: medium) (static initializer registering creator keyed by GetTypeName into a thread-safe hash table, then atex)
#include "creator_managers.h"

extern "C" void* MovementHandlerAgentPlayerControls_GetAgentType_a3f10();  // 1407a3f10
extern "C" auto_register::Creator DAT_14324fd90;
extern "C" char vtbl_1419300d8[];
extern "C" char vtbl_141930118[];
extern "C" void sub_14179dab0();

extern "C" void sub_1400a84f0() {
    {
        void*& key = *(void**)MovementHandlerAgentPlayerControls_GetAgentType_a3f10();
        DAT_14324fd90.vftable = vtbl_1419300d8;
        DAT_14324fd90.Register<creator_managers::MovementAgents>(key);
        DAT_14324fd90.vftable = vtbl_141930118;
        creator_managers::SetMovementAgentSaveNumber((char)129, &key);
    }
    crt_atexit(sub_14179dab0);
}
