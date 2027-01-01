// name: RegisterMovementAgentPathFollowerFlightCreator  // src: GUESS (confidence: medium) (TLS-guarded one-time init, inserts into BSTScatterTable, registers atexit cleanup and a static-init )
#include "creator_managers.h"

extern "C" void* MovementAgentPathFollowerFlight_GetName();  // 141227ff0
extern "C" auto_register::Creator DAT_143351058;
extern "C" char vtbl_141ac76b0[];
extern "C" char vtbl_141ac76f0[];
extern "C" void sub_1417b74d0();

extern "C" void sub_1400f44d0() {
    {
        void*& key = *(void**)MovementAgentPathFollowerFlight_GetName();
        DAT_143351058.vftable = vtbl_141ac76b0;
        DAT_143351058.Register<creator_managers::MovementAgents>(key);
        DAT_143351058.vftable = vtbl_141ac76f0;
        creator_managers::SetMovementAgentSaveNumber((char)12, &key);
    }
    crt_atexit(sub_1417b74d0);
}
