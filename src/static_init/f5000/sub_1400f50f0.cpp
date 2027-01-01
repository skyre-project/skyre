// name: MovementPathManagerAgentAvoidBox::RegisterFactoryCreator  // src: GUESS (confidence: low) (static-init guard registers a creator into a factory table; key comes from the AvoidBox GetSingleton)
#include "creator_managers.h"

extern "C" void* MovementPathManagerAgentAvoidBox_GetSingleton();  // 14122f680
extern "C" auto_register::Creator DAT_143351148;
extern "C" char DAT_141ac90f8[];
extern "C" char DAT_141ac9138[];
extern "C" void sub_1417b7700();

extern "C" void sub_1400f50f0() {
    {
        void*& key = *(void**)MovementPathManagerAgentAvoidBox_GetSingleton();
        DAT_143351148.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementPathManagerAgentAvoidBox_MovementAgent_BSTCreateFactoryManager_B;
        DAT_143351148.Register<creator_managers::MovementAgents>(key);
        DAT_143351148.vftable = AutoRegisterMovementAgentCreator_MovementPathManagerAgentAvoidBox_vftable;
        creator_managers::SetMovementAgentSaveNumber((char)16, &key);
    }
    crt_atexit(sub_1417b7700);
}
