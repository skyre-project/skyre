// MovementPlannerAgentWarp: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPlannerAgentWarp.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with MovementPlannerAgentWarp.cpp.
#include "static_fixed_name.h"
#include "types/MovementPlannerAgentWarp.h"
#include "global_names.h"  // global names
#pragma optimize("t", on)
extern "C" char DAT_14324fe70[];
extern "C" int DAT_14324fe78;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void dtor_14179e180(void);

// sub_1407a9310  name: MovementPlannerAgentWarp::Kill  // src: FO4_PDB (order: between 1407a92d0 and 1407a9340; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 12, here 12)
void MovementPlannerAgentWarp::Kill() {
    SKD_FN(1407a9310);
    this->actor = nullptr;
}

// sub_1407a9340  name: MovementPlannerAgentWarp::GetAgentType  // src: LE_MAP (?GetAgentType@MovementPlannerAgentWarp@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x1 of MovementPlannerAgentWarp)
void* MovementPlannerAgentWarp::GetAgentType_1407a9340() {
    SKD_FN(1407a9340);
    static StaticFixedName name("FailSafe Warp");
    return (void*)&name;
}
