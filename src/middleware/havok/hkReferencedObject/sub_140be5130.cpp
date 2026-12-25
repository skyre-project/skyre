// name: BShkbUtils::LinkBehaviorOnce_140be5130  // src: GUESS (confidence: low) (links the graphs of a behaviour file; a state says whether that was done)
// Links the graphs of a behaviour file, gives every node its number and prepares the expressions. Only the first caller does that; others
// wait until it is done. Returns whether the work was done already (or the file is not loaded).
#include <windows.h>
#include <emmintrin.h>
#include <intrin.h>
#include "types/hkbBehaviorGraph.h"
#include "types/hkbBehaviorGraphData.h"
#include "types/hkbCharacter.h"
#include "types/hkbStateMachine.h"
#include "types/BSIStateManagerModifier.h"
#include "types/hkReferencedObject.h"
#include "global_names.h"  // global names

namespace {
enum LinkState : long { kNotLinked = 0,
                        kBeingLinked = 1,
                        kLinked = 2 };
struct BehaviorFile {  // src: GUESS (confidence: low)
    char unk00[0x0C];                   // 00
    unsigned flags;                     // 0C
    volatile long linkState;            // 10

    __forceinline bool IsLoaded() const {
        constexpr unsigned kStateMask = 0x70000000;
        constexpr unsigned kLoaded = 0x30000000;
        constexpr unsigned kLoadedToo = 0x40000000;
        const unsigned state = flags & kStateMask;
        return state == kLoaded || state == kLoadedToo;
    }
};
static_assert(offsetof(BehaviorFile, linkState) == 0x10, "layout");

struct GraphList {  // src: GUESS (confidence: medium)
    char unk00[8];                      // 00
    hkbBehaviorGraph** graphs;          // 08
    char unk10[8];                      // 10
    unsigned count;                     // 18  the first graph is the main one, the others are the ones that it uses
};
struct StateData {  // BSIStateManagerModifier::BSiStateData
    hkbGenerator* stateMachine;         // 00
    int stateId;                        // 08
    int stateToSetAs;                   // 0C
};
static_assert(sizeof(StateData) == 0x10, "BSIStateManagerModifier::BSiStateData layout");

struct SymbolLinker;  // numbers of variables, events or properties by their names
struct AttributeLinker {  // src: GUESS (confidence: medium) (a list and a map from names)
    void* names;                        // 00
    int nameCount;                      // 08
    unsigned capacityAndFlags;          // 0C
    void* unk10;                        // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* map[3];                       // 20  hkCachedHashMap

    AttributeLinker();
    ~AttributeLinker();
};
static_assert(offsetof(AttributeLinker, map) == 0x20 && sizeof(AttributeLinker) == 0x38, "layout");
struct NodeIterator {  // src: GUESS (confidence: medium) (walks over all nodes below the one that it starts with)
    char unk00[0x40];                   // 00
    void* buckets;                      // 40
    char unk48[0x10];                   // 48
    int unk58;                          // 58
    int unk5C;                          // 5C

    explicit NodeIterator(hkbNode* root);
    ~NodeIterator();
};
static_assert(offsetof(NodeIterator, buckets) == 0x40 && sizeof(NodeIterator) == 0x60, "layout");
struct InspectionOptions {  // src: GUESS (confidence: low)
    float unk00;                        // 00
    bool unk04[8];                      // 04
};
struct InspectionFunctor {  // BShkbUtils::GraphInspectionFunctor
    const void* vtbl;                   // 00
    void* unk08;                        // 08
};
}  // namespace

extern "C" char DAT_1420bce08[];  // the allocator for Havok's containers
extern "C" char vtbl_141a08f20[];  // CompileExpressionFunctor
extern "C" void hkCachedHashMap_ctor_b5560(void* map);  // 140ab5560: constructor of hkCachedHashMap
extern "C" void hkLocalNamedMap_dtor(AttributeLinker* linker);  // 140adb640: destructor
extern "C" void hkbBehaviorLinkingUtils_linkBehaviorAttributes(hkbBehaviorGraph* graph, AttributeLinker* attributes);  // 140b2b080: linkBehaviorAttributes
extern "C" void hkbBehaviorLinkingUtils_linkBehaviorVariables(hkbBehaviorGraph* graph, SymbolLinker* variables);  // 140b2b0e0: linkBehaviorVariables
extern "C" void hkbBehaviorLinkingUtils_linkBehaviorEvents(hkbBehaviorGraph* graph, SymbolLinker* events);  // 140b2b140: linkBehaviorEvents
extern "C" void hkbBehaviorLinkingUtils_linkBehaviorCharacterProperties(hkbBehaviorGraph* graph, SymbolLinker* characterProperties);  // 140b2b360: linkBehaviorCharacterProperties
extern "C" void hkbBehaviorLinkingUtils_linkSubBehavior(hkbBehaviorGraph* graph, hkbBehaviorGraph* subBehavior, AttributeLinker* attributes, SymbolLinker* variables,
                                                        SymbolLinker* events, SymbolLinker* characterProperties);  // linkSubBehavior
extern "C" void hkbBehaviorGraph_initializeGlobalTransitionData(hkbBehaviorGraph* graph);  // 140ace720: makes the data of global transitions
extern "C" void GraphTraverser_ctor(NodeIterator* self, int, hkbNode* root);  // 140be07d0
extern "C" hkbNode* GraphTraverser_Next(NodeIterator* self);  // 140be0960: the next node, null at the end
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void** buckets);  // 140cddfd0
extern "C" void BSTScrapQueue_Record0x18_dtor(NodeIterator* self);  // 140be3160
extern "C" void* GetGlobal_b0110();  // 140bb0110: the class of BSIStateManagerModifier
extern "C" void* GetHkbStateMachineClass();  // 140adf8b0: the class of hkbStateMachine
extern "C" int hkbStateMachine_getStateIndex(hkbStateMachine* self, int stateId);  // 140af4a30: getStateIndex
extern "C" void hkbStateMachine_StateInfo_addListener(hkbStateMachine__StateInfo* state, void* listener);  // 140af3bd0: adds a listener
extern "C" void hkMapBase_insert_a6a60(void* map, void* allocator, unsigned long long key, void* value);  // 140aa6a60: hkMapBase::insert
extern "C" void BShkbUtils_TagIStates(hkbCharacter* character);  // 140c44c50: sets the tags of iState
extern "C" bool BShkbUtils_GraphTraverser_Traverse(const InspectionOptions* options, hkbCharacter* character, InspectionFunctor* functor);  // 140c43270

AttributeLinker::AttributeLinker()
    : names(nullptr), nameCount(0), capacityAndFlags(0x80000000), unk10(nullptr), unk18(0) {
    hkCachedHashMap_ctor_b5560(map);
}
AttributeLinker::~AttributeLinker() { hkLocalNamedMap_dtor(this); }
NodeIterator::NodeIterator(hkbNode* root) { GraphTraverser_ctor(this, 0, root); }
NodeIterator::~NodeIterator() {
    MemoryManager_AutoScrapBuffer_dtor(&buckets);
    BSTScrapQueue_Record0x18_dtor(this);
}

// Returns false if the graphs are linked already; waits while somebody else does it.
static __forceinline bool BeginLinking(BehaviorFile* const* handle) {
    constexpr unsigned kTriesWithoutSleep = 10000;
    unsigned tries = 0;
    long state = (*handle)->linkState;
    do {
        while (state != kNotLinked) {
            if (state == kLinked)
                return false;
            if (state == kBeingLinked) {
                const bool sleeps = tries >= kTriesWithoutSleep;
                if (!sleeps)
                    ++tries;
                Sleep(sleeps ? 1 : 0);
                state = (*handle)->IsLoaded() ? (*handle)->linkState : kNotLinked;
            }
        }
        if ((*handle)->IsLoaded())
            state = _InterlockedCompareExchange(&(*handle)->linkState, kBeingLinked, kNotLinked);
    } while (state != kNotLinked);
    return true;
}

static __forceinline void LinkGraphs(const GraphList* list, AttributeLinker* attributes, SymbolLinker* events, SymbolLinker* variables,
                                     SymbolLinker* characterProperties) {
    if (list->count == 0)
        return;
    hkbBehaviorGraph* graph = list->graphs[0];
    if (!graph)
        return;
    graph->isLinked = true;
    if (graph->data && graph->data->stringData) {
        hkbBehaviorLinkingUtils_linkBehaviorAttributes(graph, attributes);
        hkbBehaviorLinkingUtils_linkBehaviorVariables(graph, variables);
        hkbBehaviorLinkingUtils_linkBehaviorEvents(graph, events);
        hkbBehaviorLinkingUtils_linkBehaviorCharacterProperties(graph, characterProperties);
    }
    for (unsigned i = 1; i < list->count; ++i) {
        if (hkbBehaviorGraph* subBehavior = list->graphs[i])
            hkbBehaviorLinkingUtils_linkSubBehavior(graph, subBehavior, attributes, variables, events, characterProperties);
    }
}

// The modifier wants to know when the state machines that it looks after enter certain states.
static __forceinline void ListenToStates(BSIStateManagerModifier* modifier) {
    for (int i = 0; i < (int)modifier->stateDataSize; ++i) {
        hkbGenerator* generator = ((StateData*)modifier->stateDataData)[i].stateMachine;
        if (!generator || generator->getClassType() != GetHkbStateMachineClass())
            continue;
        auto* stateMachine = (hkbStateMachine*)generator;
        const int index = hkbStateMachine_getStateIndex(stateMachine, ((StateData*)modifier->stateDataData)[i].stateId);
        if (index != -1)
            hkbStateMachine_StateInfo_addListener(stateMachine->states.items[index], &modifier->stateManagerStateListener);
    }
}

static __forceinline void NumberNodes(hkbBehaviorGraph* graph) {
    constexpr size_t kStateMachines = 0x50;  // in the data of global transitions: a map from the numbers of nodes
    NodeIterator nodes(graph->rootGenerator);
    char* globalTransitions = (char*)graph->globalTransitionData.unk00;
    short count = 0;
    while (hkbNode* node = GraphTraverser_Next(&nodes)) {
        node->id = count++;
        if (node->getClassType() == GetGlobal_b0110())
            ListenToStates((BSIStateManagerModifier*)node);
        else if (node->getClassType() == GetHkbStateMachineClass() && globalTransitions)
            hkMapBase_insert_a6a60(globalTransitions + kStateMachines, hkContainerHeapAllocator_s_alloc, (long long)(short)node->id, node);
    }
    graph->numStaticNodes = count;
    graph->nextUniqueID = count;
    graph->uniqueIDPool.size = 0;
}

static __forceinline void CompileExpressions(hkbCharacter* character) {
    if (!character->behaviorGraph)
        return;
    const InspectionOptions options = {0.0f, {false, true, true, true, true, true, true, false}};
    InspectionFunctor functor;
    functor.vtbl = vtbl_141a08f20;
    BShkbUtils_GraphTraverser_Traverse(&options, character, &functor);
}

extern "C" bool sub_140be5130(BehaviorFile* const* handle, hkbBehaviorGraph* graph, const GraphList* list, hkbCharacter* character,
                              SymbolLinker* events, SymbolLinker* variables, SymbolLinker* characterProperties) {
    if (!(*handle)->IsLoaded() || !BeginLinking(handle))
        return true;

    AttributeLinker attributes;
    LinkGraphs(list, &attributes, events, variables, characterProperties);
    hkbBehaviorGraph_initializeGlobalTransitionData(graph);
    NumberNodes(graph);
    BShkbUtils_TagIStates(character);
    CompileExpressions(character);
    if (hkbBehaviorGraphData* data = graph->data) {
        data->wordMaxVariableValues.size = 0;
        data->wordMinVariableValues.size = 0;
    }

    if ((*handle)->IsLoaded())
        _InterlockedCompareExchange(&(*handle)->linkState, kLinked, kBeingLinked);
    _mm_mfence();
    return false;
}
