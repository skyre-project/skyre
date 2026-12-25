// name: GetActiveChild  // src: GUESS (confidence: high) (the fields it returns for each class; sub_140c436b0 walks a behaviour graph with it)
// The child that a node of a behaviour graph passes on: the generator behind a modifier or in another behaviour, the active state,
// the selected generator. Other classes: the only child. Null if there is none.
#include "havok_node_children.h"
#include "havok_object.h"
#include "havok_stack_memory.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbBehaviorReferenceGenerator.h"
#include "types/hkbManualSelectorGenerator.h"
#include "types/hkbStateMachine.h"
#include "types/hkbStateMachine__StateInfo.h"

struct hkbContext;
struct hkClass;

extern "C" const hkClass* GetGlobal_dcdf0();  // 140adcdf0: hkbBehaviorGraph::staticClass
extern "C" const hkClass* GetGlobal_dd9f0();  // 140add9f0: hkbModifierGenerator
extern "C" const hkClass* GetHkbStateMachineClass();  // 140adf8b0: hkbStateMachine
extern "C" const hkClass* GetGlobal_dd930();  // 140add930: hkbManualSelectorGenerator
extern "C" const hkClass* GetHkbBehaviorReferenceGeneratorClass();  // 140add5c0: hkbBehaviorReferenceGenerator
extern "C" const hkClass* GetGlobal_afc90();  // 140bafc90: BSCyclicBlendTransitionGenerator
extern "C" const hkClass* GetGlobal_afcc0();  // 140bafcc0: BSOffsetAnimationGenerator
extern "C" const hkClass* GetGlobal_afcf0();  // 140bafcf0: BSiStateTaggingGenerator
extern "C" int hkbBindable_copyVariablesToMembers(hkbNode* self, hkbContext* context, bool isEvent);  // 140adba30: hkbBindable::copyVariablesToMembers
extern "C" int hkbStateMachine_getStartStateId(hkbStateMachine* self, hkbContext* context);  // 140af8d30: getStartStateId
extern "C" int hkbStateMachine_getStateIndex(hkbStateMachine* self, int stateId);  // 140af4a30: getStateIndex

namespace {
struct NodeCalls {  // hkbNode
    virtual void Destroy(unsigned int flags);
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual void unk38();
    virtual int getMaxNumChildren(int flags) const;  // 40
    virtual void getChildren(int flags, havok::ChildrenInfo& children) const;  // 48
};

// These four classes have their generator at the same place.
struct NodeWithGenerator {
    unsigned char unk00[0x50];          // 00
    hkbNode* generator;                 // 50
};
}  // namespace

static __forceinline hkbNode* OnlyChild(const hkbNode* node) {
    const auto* calls = (const NodeCalls*)node;
    if (calls->getMaxNumChildren(0) != 1) return nullptr;

    hkbNode* child = nullptr;
    clib::hkArrayOf<havok::ChildInfo> children;
    {
        havok::StackArray<havok::ChildInfo> memory(1);
        children.data = memory.items;
        children.size = 0;
        children.capacityAndFlags = 1 | havok::kArrayDontFree;

        havok::ChildrenInfo info = {&children, false, false, false};
        calls->getChildren(0, info);
        if (info.children->size > 0) child = info.children->items[0].node;
    }
    havok::FreeArray<(int)sizeof(havok::ChildInfo)>(children);  // if it did not stay on the stack
    return child;
}

// Members that are bound to variables get their values first, unless the caller says that they have them.
extern "C" hkbNode* sub_140c44750(hkbContext* context, hkbNode* node, const hkClass* classOfNode, bool hasVariables) {
    if (GetGlobal_dcdf0() == classOfNode) return ((hkbBehaviorGraph*)node)->rootGenerator;
    if (GetGlobal_dd9f0() == classOfNode) return ((NodeWithGenerator*)node)->generator;
    if (GetHkbStateMachineClass() == classOfNode) {
        auto* stateMachine = (hkbStateMachine*)node;
        if (!hasVariables) hkbBindable_copyVariablesToMembers(node, context, false);
        const int index = hkbStateMachine_getStateIndex(stateMachine, hkbStateMachine_getStartStateId(stateMachine, context));
        return stateMachine->states.items[index]->generator;
    }
    if (GetGlobal_dd930() == classOfNode) {
        auto* selector = (hkbManualSelectorGenerator*)node;
        if (!hasVariables) hkbBindable_copyVariablesToMembers(node, context, false);
        const int last = selector->generators.size - 1;
        const int selected = selector->selectedGeneratorIndex;
        const int index = selected > last ? last : selected < 0 ? 0
                                                                : selected;
        return selector->generators.items[index];
    }
    if (GetHkbBehaviorReferenceGeneratorClass() == classOfNode) {
        auto* behavior = (hkbNode*)((hkbBehaviorReferenceGenerator*)node)->behavior;
        if (!hasVariables && behavior) hkbBindable_copyVariablesToMembers(behavior, context, false);
        return behavior;
    }
    if (GetGlobal_afc90() == classOfNode || GetGlobal_afcc0() == classOfNode || GetGlobal_afcf0() == classOfNode) return ((NodeWithGenerator*)node)->generator;
    return OnlyChild(node);
}
