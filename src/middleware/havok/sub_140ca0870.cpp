// name: hkAgentNmMachine_UpdateShapeCollectionFilterVisitor  // src: GUESS (confidence: high) (like the visitor of hkAgent1nMachine, but with two collections)
// Asks the collision filter again about two children of two collections. If they must not collide any more their agent is destroyed
// and the entry returned, otherwise the agent looks at its own children and the next entry is returned.
#include "havok_agent_filter.h"
#include "havok_agent_track.h"
#include "havok_filters.h"
#include "types/hkMotionState.h"
#include "types/hkpCdBody.h"

namespace {
typedef void (*DestroyFunc)(hkpAgentEntry* entry, void* agentData, hkpContactMgr* contactMgr, hkpConstraintOwner* owner, hkpCollisionDispatcher* dispatcher);
typedef void (*UpdateFilterFunc)(hkpAgentEntry* entry, void* agentData, const hkpCdBody* bodyA, const hkpCdBody* bodyB, const hkpCollisionInput* input,
                                 hkpContactMgr* contactMgr, hkpConstraintOwner* owner);

struct PairEntry : hkpAgentEntry {  // hkpAgentNmEntry
    unsigned int shapeKeyA;             // 04
    unsigned int shapeKeyB;             // 08
};
static_assert(sizeof(hkpAgentEntry) == 4 && sizeof(PairEntry) == 0xC, "PairEntry layout");

__forceinline hkpCdBody ChildBody(const hkpShape* shape, unsigned int key, const hkpCdBody* parent) {
    hkpCdBody child;
    child.shape = (hkpShape*)shape;
    child.shapeKey = key;
    child.motion = parent->motion;
    child.parent = (hkpCdBody*)parent;
    return child;
}
}  // namespace

extern "C" hkpCdBody* hkAgentMachine_processTransformedShapes(hkpCdBody* body, hkpCdBody* bodies, hkMotionState* motions, int maxBodies, unsigned char* flag);  // 140c07230: resolves shapes that only move another

extern "C" hkpAgentEntry* sub_140ca0870(const havok::UpdateFilterInput* context, hkpAgentEntry* entry, void* agentData) {
    using namespace havok;
    constexpr int kMaxDepth = 4;
    constexpr int kCommandMask = 7;
    const hkpCollisionInput& input = *context->input;
    const unsigned int keyA = static_cast<PairEntry*>(entry)->shapeKeyA;
    const unsigned int keyB = static_cast<PairEntry*>(entry)->shapeKeyB;

    bool isEnabled;
    const auto& filter = static_cast<const hkpShapeCollectionFilter&>(*input.filter);
    if (!*Calls(filter).isCollisionEnabled(&isEnabled, input, *context->bodyA, *context->bodyB, (const hkpShapeContainer&)*context->containerA,
                                           (const hkpShapeContainer&)*context->containerB, keyA, keyB)) {
        ((DestroyFunc)AgentFunctions(input, entry).destroyFunc)(entry, agentData, context->contactMgr, context->constraintOwner, input.dispatcher);
        return entry;
    }

    if (auto updateFilter = (UpdateFilterFunc)AgentFunctions(input, entry).updateFilterFunc) {
        alignas(16) char bufferA[kShapeBufferSize];
        alignas(16) char bufferB[kShapeBufferSize];
        hkpCdBody childB = ChildBody(context->containerB->getChildShape(keyB, bufferB), keyB, context->bodyB);
        hkpCdBody childA = ChildBody(context->containerA->getChildShape(keyA, bufferA), keyA, context->bodyA);
        hkpCdBody* bodyA = &childA;
        hkpCdBody* bodyB = &childB;

        hkpCdBody bodiesA[kMaxDepth], bodiesB[kMaxDepth];
        hkMotionState motionsA[kMaxDepth], motionsB[kMaxDepth];
        if (entry->streamCommand & kStreamWithTransform) {
            unsigned char flag = 0;
            bodyB = hkAgentMachine_processTransformedShapes(&childB, bodiesB, motionsB, kMaxDepth, &flag);
            bodyA = hkAgentMachine_processTransformedShapes(&childA, bodiesA, motionsA, kMaxDepth, &flag);
        }
        const int command = entry->streamCommand & kCommandMask;
        const bool isFlipped = command == kStreamCallFlipped || command == kStreamCallWithTimFlipped;
        updateFilter(entry, agentData, isFlipped ? bodyB : bodyA, isFlipped ? bodyA : bodyB, &input, context->contactMgr, context->constraintOwner);
    }
    return NextEntry(entry);
}
