// name: StaticInit_RegisterAutoFactoryCreator  // src: GUESS (confidence: low) (static-init thunk; thread-safe guard on table, InsertOrAssign registration, atexit dtor, no class ow)
#include "creator_managers.h"

extern "C" void* MovementPathManagerAgentLoadedAreaMonitor_GetLoadedAreaName();  // 141227650
extern "C" auto_register::Creator DAT_143351038;
extern "C" char DAT_141ac74b0[];
extern "C" char DAT_141ac74f0[];
extern "C" void sub_1417b74a0();

extern "C" void sub_1400f4390() {
    {
        void*& key = *(void**)MovementPathManagerAgentLoadedAreaMonitor_GetLoadedAreaName();
        DAT_143351038.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementPathManagerAgentLoadedAreaMonitor_MovementAgent_BSTCreateFactory;
        DAT_143351038.Register<creator_managers::MovementAgents>(key);
        DAT_143351038.vftable = AutoRegisterMovementAgentCreator_MovementPathManagerAgentLoadedAreaMonitor_vftable;
        creator_managers::SetMovementAgentSaveNumber((char)17, &key);
    }
    crt_atexit(sub_1417b74a0);
}
