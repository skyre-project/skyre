// MovementPlannerAgentWarp: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPlannerAgentWarp.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with MovementPlannerAgentWarp.cpp.
#include "types/MovementPlannerAgentWarp.h"
#include "global_names.h"  // global names
#pragma optimize("t", on)
extern "C" char DAT_14324fe70[];
extern "C" int DAT_14324fe78;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void dtor_14179e180(void);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);

// sub_1407a9310  name: MovementPlannerAgentWarp::Kill  // src: FO4_PDB (order: between 1407a92d0 and 1407a9340; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 12, here 12)
void MovementPlannerAgentWarp::Kill() {
    SKD_FN(1407a9310);
    this->actor = nullptr;
}

// sub_1407a9340  name: MovementPlannerAgentWarp::GetAgentType  // src: LE_MAP (?GetAgentType@MovementPlannerAgentWarp@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x1 of MovementPlannerAgentWarp)
// sub_1407a9340: function-local static "FailSafe Warp" accessor (thread-safe static init, guard 14324fe78).
void* MovementPlannerAgentWarp::GetAgentType_1407a9340() {
    SKD_FN(1407a9340);
    try {
        // Fast path: guard already initialised for this thread's epoch.
        if (MovementPlannerAgentWarp_GetAgentType_a9340_guard <= _Init_thread_epoch)
            return MovementPlannerAgentWarp_GetAgentType_a9340_static_data;
        crt_Init_thread_header(&MovementPlannerAgentWarp_GetAgentType_a9340_guard);
        // Another thread finished initialising the static.
        if (MovementPlannerAgentWarp_GetAgentType_a9340_guard != -1)
            return MovementPlannerAgentWarp_GetAgentType_a9340_static_data;
        // First-time init: build the string and register its destructor.
        BSFixedString_ctor_b0f90(MovementPlannerAgentWarp_GetAgentType_a9340_static_data, "FailSafe Warp");
        crt_atexit(dtor_14179e180);
        crt_Init_thread_footer(&MovementPlannerAgentWarp_GetAgentType_a9340_guard);
        return MovementPlannerAgentWarp_GetAgentType_a9340_static_data;
    } catch (...) {
        throw;
    }
}
