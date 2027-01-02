// null_movement_objects.h -- objects that do nothing, one of each kind for the whole game: a movement class without a
// tracker or a state points at them instead of at nothing. They are static locals, made by the first call.
// (our file, GPL-3.0-or-later)
#pragma once
#include "global_names.h"  // global names
#include "skd.h"
#include "function_static.h"

extern "C" char DAT_141ac4278[], DAT_14191e460[], DAT_141ac43e0[], DAT_141ac43c8[], DAT_141abee98[], DAT_141abee58[];
extern "C" char vtbl_141ac6c20[], DAT_141ac6c08[], vtbl_141ac6c50[], DAT_141ac6c38[], vtbl_141ac7380[], DAT_141ac7368[];
extern "C" char DAT_141ac99b0[], DAT_141ac9998[], DAT_141abd2d8[], DAT_141abe460[];
extern "C" void SKD_BY_ADDRESS(141204530)(void* tracker);  // IPathBuilderTracker::~IPathBuilderTracker
extern "C" void SKD_BY_ADDRESS(141234b70)(void* filter);   // ISelectIdleFilter::~ISelectIdleFilter

__forceinline void* GetNullMovementState() {
    static StaticImplementation<NullMovementState_vftable, IMovementInterface_vftable> state;
    return &state;
}

__forceinline void* GetNullControllerTracker() {
    static StaticImplementation<MovementControllerNullDataTracker_vftable, IMovementControllerDataTracker_vftable> tracker;
    return &tracker;
}

__forceinline void* GetNullPathManagerTracker() {
    static StaticImplementation<MovementPathManagerNullTracker_vftable, DAT_141abee58> tracker;
    return &tracker;
}

__forceinline void* GetNullHandlerUpdateTracker() {  // MovementAgentNullTracker<IMovementHandlerAgent, MovementHandlerUpdate...>
    static StaticImplementation<vtbl_141ac6c20, DAT_141ac6c08> tracker;
    return &tracker;
}

__forceinline void* GetNullHandlerOutputTracker() {  // MovementAgentNullTracker<IMovementHandlerAgent, MovementHandlerOutput...>
    static StaticImplementation<vtbl_141ac6c50, DAT_141ac6c38> tracker;
    return &tracker;
}

__forceinline void* GetNullPlannerTracker() {  // MovementAgentNullTracker<IMovementPlannerAgent, MovementPlannerAgent...>
    static StaticImplementation<vtbl_141ac7380, DAT_141ac7368> tracker;
    return &tracker;
}

__forceinline void* GetNullTweenerTracker() {  // MovementAgentNullTracker<IMovementTweenerAgent, MovementTweenerAgentOutputData>
    static StaticImplementation<DAT_141ac99b0, DAT_141ac9998> tracker;
    return &tracker;
}

struct NullPathBuilderTrackerObject {
    const void* vtable;
    __forceinline NullPathBuilderTrackerObject() { vtable = NullPathBuilderTracker_vftable; }
    __forceinline ~NullPathBuilderTrackerObject() { SKD_BY_ADDRESS(141204530)(this); }
};

__forceinline void* GetNullPathBuilderTracker() {
    static NullPathBuilderTrackerObject tracker;
    return &tracker;
}

struct SelectFirstIdleFilter {
    const void* vtable;
    __forceinline SelectFirstIdleFilter() { vtable = MovementSelectIdleUtils_SelectFirstIdleFilter_vftable; }
    __forceinline ~SelectFirstIdleFilter() { SKD_BY_ADDRESS(141234b70)(this); }
};

__forceinline void* GetSelectFirstIdleFilter() {
    static SelectFirstIdleFilter filter;
    return &filter;
}
