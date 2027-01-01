// name: RegisterMovementPlannerAgentNavmeshBoundsFactory  // src: GUESS (confidence: medium) (gets the navmesh-bounds type name, inserts it into a static scatter table, then registers an atexit )
#include "creator_managers.h"

extern "C" void* MovementPlannerAgentNavmeshBounds_GetName();  // 14122d670
extern "C" auto_register::Creator DAT_143351130;
extern "C" char DAT_141ac8d10[];
extern "C" char DAT_141ac8d50[];
extern "C" void sub_1417b7640();

extern "C" void sub_1400f4ee0() {
    {
        void*& key = *(void**)MovementPlannerAgentNavmeshBounds_GetName();
        DAT_143351130.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementPlannerAgentNavmeshBounds_MovementAgent_BSTCreateFactoryManager;
        DAT_143351130.Register<creator_managers::MovementAgents>(key);
        DAT_143351130.vftable = AutoRegisterMovementAgentCreator_MovementPlannerAgentNavmeshBounds_vftable;
        creator_managers::SetMovementAgentSaveNumber((char)15, &key);
    }
    crt_atexit(sub_1417b7640);
}
