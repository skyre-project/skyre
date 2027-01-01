// name: StaticInit_RegisterStaticAvoiderFactoryCreator  // src: GUESS (confidence: medium) (builds key via GetStaticAvoiderString, lazily inits shared table, InsertOrAssign registers creator, )
#include "creator_managers.h"

extern "C" void* MovementPathManagerAgentStaticAvoider_GetStaticAvoiderString();  // 14121c660
extern "C" auto_register::Creator DAT_143350b08;
extern "C" char DAT_141ac53a8[];
extern "C" char DAT_141ac53e8[];
extern "C" void sub_1417b6b90();

extern "C" void sub_1400f3040() {
    {
        void*& key = *(void**)MovementPathManagerAgentStaticAvoider_GetStaticAvoiderString();
        DAT_143350b08.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementPathManagerAgentStaticAvoider_MovementAgent_BSTCreateFactoryMana;
        DAT_143350b08.Register<creator_managers::MovementAgents>(key);
        DAT_143350b08.vftable = AutoRegisterMovementAgentCreator_MovementPathManagerAgentStaticAvoider_vftable;
        creator_managers::SetMovementAgentSaveNumber((char)18, &key);
    }
    crt_atexit(sub_1417b6b90);
}
