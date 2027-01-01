// name: StaticInit_RegisterFactoryCreator  // src: GUESS (confidence: low) (thread-safe lazy init of factory table, inserts creator into BSTScatterTable, atexit dtor registrati)
#include "creator_managers.h"

extern "C" void* GetActorAvoiderSingleton();  // 14121dc80
extern "C" auto_register::Creator DAT_143350b30;
extern "C" char DAT_141ac5a60[];
extern "C" char DAT_141ac5aa0[];
extern "C" void sub_1417b6e00();

extern "C" void sub_1400f34f0() {
    {
        void*& key = *(void**)GetActorAvoiderSingleton();
        DAT_143350b30.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementAgentActorAvoider_MovementAgent_BSTCreateFactoryManager_BSFixedS;
        DAT_143350b30.Register<creator_managers::MovementAgents>(key);
        DAT_143350b30.vftable = AutoRegisterMovementAgentCreator_MovementAgentActorAvoider_vftable;
        creator_managers::SetMovementAgentSaveNumber((char)11, &key);
    }
    crt_atexit(sub_1417b6e00);
}
