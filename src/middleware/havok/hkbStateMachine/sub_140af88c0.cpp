// name: hkbStateMachine::updateActiveTransitions  // src: LE_MAP (?updateActiveTransitions@hkbStateMachine@@AAEXABVhkbContext@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Ends the transitions that are over: from the last (innermost) one outwards, the first one that cannot go on ends together with all
// that came after it. A transition goes on while its graph is active, its effect is an active node and not done, and the transition
// started after it still blends out of it.
#include "havok_map.h"
#include "havok_node_children.h"
#include "havok_stack_memory.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbContext.h"
#include "types/hkbStateMachine.h"
#include "types/hkbTransitionEffect.h"

extern "C" void hkbStateMachine_endTransition(hkbStateMachine* self, int index, const hkbContext* context);  // 140af7730: endTransition

namespace {

struct ActiveTransition {  // hkbStateMachine::ActiveTransitionInfo
    hkbTransitionEffect* effect;        // 00
    unsigned char unk08[0x20];          // 08
};
static_assert(sizeof(ActiveTransition) == 0x28, "ActiveTransition layout");

struct NodeCalls {  // hkbNode and hkbTransitionEffect
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual void unk38();
    virtual int getMaxNumChildren(int flags);  // 40
    virtual void getChildren(int flags, havok::ChildrenInfo& children);  // 48
    virtual void unk50();
    virtual void unk58();
    virtual void unk60();
    virtual void unk68();
    virtual void unk70();
    virtual void unk78();
    virtual void unk80();
    virtual void unk88();
    virtual void unk90();
    virtual void unk98();
    virtual void unkA0();
    virtual void unkA8();
    virtual void unkB0();
    virtual void unkB8();
    virtual void unkC0();
    virtual void unkC8();
    virtual void unkD0();
    virtual void unkD8();
    virtual bool isDone();  // E0
};
__forceinline NodeCalls& Calls(hkbTransitionEffect* effect) { return *(NodeCalls*)effect; }

struct ContextHead {  // hkbContext
    struct hkbCharacter* character;  // 00
};
struct CharacterHead {  // hkbCharacter
    unsigned char unk00[0x58];          // 00
    hkbBehaviorGraph* behaviorGraph;    // 58
};

}  // namespace

static __forceinline bool IsActiveNode(const hkbBehaviorGraph* graph, const void* node) {
    constexpr int kNotActive = -1;
    return node == graph || havok::Lookup(graph->activeNodeTemplateToIndexMap.unk00, node, kNotActive) != kNotActive;
}

static __forceinline bool IsChildOf(hkbTransitionEffect* parent, const hkbTransitionEffect* effect) {
    NodeCalls& calls = Calls(parent);
    const int maxChildren = calls.getMaxNumChildren(havok::kActiveChildrenOnly);

    clib::hkArrayOf<havok::ChildInfo> children;
    children.data = nullptr;
    children.size = 0;
    children.capacityAndFlags = havok::kArrayDontFree;
    const int bytes = havok::RoundUp(maxChildren * (int)sizeof(havok::ChildInfo), 128);
    void* const block = maxChildren ? havok::StackAlloc(bytes) : nullptr;
    children.data = block;
    children.capacityAndFlags = havok::kArrayDontFree | maxChildren;

    havok::ChildrenInfo info = {&children};
    calls.getChildren(havok::kActiveChildrenOnly, info);

    bool found = false;
    for (int i = 0; i < children.size && !found; ++i) found = (const void*)children.items[i].node == effect;

    if (block == children.data) children.size = 0;
    havok::StackFree(block, bytes);
    havok::FreeArray<sizeof(havok::ChildInfo)>(children);
    return found;
}

extern "C" void sub_140af88c0(hkbStateMachine* self, const hkbContext* context) {
    const hkbBehaviorGraph* graph = ((const CharacterHead*)((const ContextHead*)context)->character)->behaviorGraph;
    const int last = self->activeTransitions.size - 1;

    for (int i = last; i >= 0; --i) {
        hkbTransitionEffect* effect = ((ActiveTransition*)self->activeTransitions.data)[i].effect;
        const bool goesOn = graph->isActive && IsActiveNode(graph, effect) && !Calls(effect).isDone() &&
                            (i >= last || IsChildOf(((ActiveTransition*)self->activeTransitions.data)[i + 1].effect, effect));
        if (!goesOn) {
            hkbStateMachine_endTransition(self, i, context);
            return;
        }
    }
}
