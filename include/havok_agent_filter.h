// havok_agent_filter.h -- what the collision agents for lists and trees need to ask the filter again about every child.
// src: GUESS (confidence: medium) (hkAgent1nMachine_UpdateShapeCollectionFilter gets these values in one block)
#pragma once
#include "havok_shapes.h"

struct hkpAgentEntry;
struct hkpCollisionInput;
struct hkpConstraintOwner;
struct hkpContactMgr;

namespace havok {

struct UpdateFilterInput {
    const hkpCdBody* bodyA;               // 00
    const hkpCdBody* bodyB;               // 08
    const ContainerCalls* containerA;     // 10
    const ContainerCalls* containerB;     // 18
    const hkpCollisionInput* input;       // 20
    hkpContactMgr* contactMgr;            // 28
    hkpConstraintOwner* constraintOwner;  // 30
};
static_assert(sizeof(UpdateFilterInput) == 0x38, "UpdateFilterInput layout");

constexpr int kTrackOffset = 8;  // of the hkpAgent1nTrack in the agent's data

}  // namespace havok

extern "C" void sub_140c9cbb0(void* track, havok::UpdateFilterInput* input);  // one body is a collection
extern "C" void sub_140c9cbd0(void* track, havok::UpdateFilterInput* input);  // both are
