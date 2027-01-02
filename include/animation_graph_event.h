// animation_graph_event.h -- BSAnimationGraphEvent: an event of an animation graph, with the object that sent it and the
// text that comes with it. The three below are static locals of the functions of AnimationSystemUtils that return them.
// (our file, GPL-3.0-or-later)
#pragma once
#include "empty_fixed_string.h"
#include "static_fixed_name.h"

struct StaticAnimationGraphEvent {
    StaticFixedName tag;         // 00
    void* holder;                // 08
    StaticEmptyString payload;   // 10

    __forceinline StaticAnimationGraphEvent(const StaticFixedName& name) : tag(name), holder(nullptr) {}
};

__forceinline StaticAnimationGraphEvent* GetMotionDrivenEvent() {
    static StaticAnimationGraphEvent event(StaticFixedName("StartMotionDriven"));
    return &event;
}

__forceinline StaticAnimationGraphEvent* GetAnimationDrivenEvent() {
    static StaticAnimationGraphEvent event(StaticFixedName("StartAnimationDriven"));
    return &event;
}

__forceinline StaticAnimationGraphEvent* GetAllowRotationEvent() {
    static StaticAnimationGraphEvent event(StaticFixedName("StartAllowRotation"));
    return &event;
}
