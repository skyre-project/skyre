// name: hkbModifierUtils::modify  // src: LE_MAP (?modify@hkbModifierUtils@@SAXABVhkbContext@@AAVhkbModifier@@AAVhkbGeneratorOutput@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// Runs a modifier on what a generator put out. A modifier that was switched on or off since the last time is activated or
// deactivated first; members bound to variables get their values before and give them back after.
#include "types/hkbModifier.h"
#include "havok_behavior_nodes.h"

struct OutputListener {  // hkbGeneratorOutputListener
    virtual ~OutputListener();
    virtual void* GetClassType();
    virtual void CalcContentStatistics(void* collector, void* classType);
    virtual void OutputFromModifier(hkbModifier* modifier, havok::GeneratorOutput* output);  // src: GUESS (confidence: medium) (called with it)
};

extern "C" bool hkbBindable_copyVariablesToMembers(hkbBindable* self, const hkbContext* context, bool outputsOnly);  // 140adba30: copyVariablesToMembers
extern "C" havok::NodeInfo* hkbBehaviorGraph_accessNodeInfo(const hkbContext* context, hkbNode* node);  // 140aef490
extern "C" void hkbModifierUtils_activateIfNeeded(const hkbContext* context, hkbNode* node, havok::NodeInfo* info);  // 140aef3c0: activates the node if it is not active
extern "C" bool hkbModifierUtils_deactivateIfNeeded(const hkbContext* context, hkbNode* node, havok::NodeInfo* info);  // 140aef420: deactivates it, if it was active

extern "C" void sub_140aeef80(const hkbContext* context, hkbModifier* modifier, havok::GeneratorOutput* output) {
    constexpr unsigned long long kDoNotModify = 2;  // src: GUESS (confidence: medium) (a bit of the node's user data that stops it)

    hkbNode* node = modifier;
    if (modifier->cloneState != havok::kCloneStateClone) {
        hkbBehaviorGraph* graph = context->character->behaviorGraph;
        const bool isKnown = graph->isActive && ((void*)modifier == graph || havok::Lookup(graph->activeNodeTemplateToIndexMap.unk00, modifier, -1) != -1);
        if (!isKnown) {
            context->character->behaviorGraph->updateActiveNodes = true;
            return;
        }
        node = hkbBehaviorGraph_getNodeClone_ce3b0(context->character->behaviorGraph, modifier);
    }
    if (modifier->userData & kDoNotModify) return;

    auto* clone = static_cast<hkbModifier*>(node);
    const hkbVariableBindingSet* bindings = clone->variableBindingSet;
    const bool wasEnabled = clone->enable;
    const bool hasOutputBindings = bindings && hkbBindable_copyVariablesToMembers(clone, context, false);

    if (clone->enable) {
        hkbModifierUtils_activateIfNeeded(context, clone, hkbBehaviorGraph_accessNodeInfo(context, clone));
        reinterpret_cast<havok::ModifierCalls*>(node)->Modify(context, output);
        if (context->generatorOutputListener) ((OutputListener*)context->generatorOutputListener)->OutputFromModifier(modifier, output);
        if (hasOutputBindings) hkbBindable_copyVariablesToMembers(clone, context, true);
    } else {
        const bool wasDeactivated = hkbModifierUtils_deactivateIfNeeded(context, clone, hkbBehaviorGraph_accessNodeInfo(context, clone));
        if (wasDeactivated && hasOutputBindings && wasEnabled) hkbBindable_copyVariablesToMembers(clone, context, true);
    }
}
