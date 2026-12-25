// hkbBehaviorGraph: the methods of the class, one per function of the original (docs/code-layout.md).
#include "types/hkbGenerator.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "havok_stack_memory.h"
#include "havok_timer.h"
#include "types/Struct_140acbb50.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbNode.h"
#include "global_names.h"  // global names

extern "C" void hkbBehaviorGraph_updateActiveNodes(hkbBehaviorGraph* graph, uint64_t* context, void* out);  // 140b29f40
extern "C" void hkbBehaviorGraph_computeTimestepForActiveNodes(hkbBehaviorGraph* graph, float seconds, float* timesteps);  // 140ad0ea0
extern "C" char* sub_140ad18a0(char* queue);  // makes an hkbEventQueue
extern "C" void hkbEventQueue_dtor(void** queue);  // 140ad18d0
extern "C" int hkbBindable_copyVariablesToMembers(char* node, void* context, bool isBackwards);  // 140adba30
extern "C" void* hkbModifierUtils_update(void* context, char* modifier, float timestep, char* info);  // 140aef170

namespace {

// Names src: HAVOK_SDK (hkbContext, hkbEventQueue, hkbNodeInfo), as far as the code agrees
struct EventQueue {
    char queue[0x18];
    void* symbolIdMap;                  // 18
    bool isInternal;                    // 20
};
struct Behavior {
    unsigned char _pad_0[0xB8];
    void* eventIdMap;  // B8  src: GUESS (medium)
};
struct Character {
    unsigned char _pad_0[0x80];
    EventQueue* eventQueue;  // 80
};
struct Context {
    Character* character;
    Behavior* behavior;  // the graph that is being updated: null outside of an update
    void* nodeToIndexMap;
    EventQueue* eventQueue;  // null: the character's
};
struct NodeInfo {
    unsigned char _pad_0[0x58];
    hkbNode* clone;                     // 58
    Behavior* behavior;                 // 60
    unsigned char _pad_68[0x1C];
    bool ignoresEvents;                 // 84  src: GUESS (medium)
    bool isGenerator;                   // 85  src: GUESS (high) (the other kind is a modifier)
    unsigned char _pad_86[0xA];
};
static_assert(sizeof(NodeInfo) == 0x90 && offsetof(NodeInfo, isGenerator) == 0x85, "hkbNodeInfo layout");
struct NodeList {
    NodeInfo* data;
    int size;
};

// Starts a list of times ("L") and its first part ("S").
__forceinline void MarkList(const char* name, const char* firstPart) {
    struct ListMark : havok::TimerMark {
        const char* firstPart;
    };
    havok::TimerBuffer* const buffer = (havok::TimerBuffer*)TlsGetValue(hkMonitorStream_m_instance);
    ListMark* const mark = (ListMark*)buffer->position;
    if (mark >= (ListMark*)buffer->end) return;
    mark->name = name;
    mark->firstPart = firstPart;
    mark->time = (unsigned)__rdtsc();
    buffer->position = (havok::TimerMark*)(mark + 1);
}
__forceinline void MarkListEnd() { havok::MarkTime("lt"); }

// The events that a node sends while it is updated go to the queue in the context.
struct EventScope {
    Context* context;
    EventQueue* old;
    EventQueue ignored;
    __forceinline EventScope(Context* itsContext, const NodeInfo& node, EventQueue* queue) : context(itsContext), old(itsContext->eventQueue) {
        sub_140ad18a0(ignored.queue);
        ignored.symbolIdMap = nullptr;
        ignored.isInternal = false;
        if (node.ignoresEvents) {
            context->eventQueue = &ignored;
        } else {
            queue->symbolIdMap = node.behavior->eventIdMap;
            queue->isInternal = true;
        }
    }
    __forceinline ~EventScope() {
        context->eventQueue = old;
        ignored.symbolIdMap = nullptr;
        ignored.isInternal = false;
        hkbEventQueue_dtor((void**)ignored.queue);
    }
};

// The node takes its settings from the behavior's variables, and may change variables in turn.
__forceinline void UpdateGenerator(hkbNode* generator, Context* context, float timestep) {
    havok::MarkTime("StUpdateSingleGenerator");
    MarkList("LtSingleGeneratorUpdate", "StCopyVariablesToNodes");
    const bool hasVariables = (unsigned char)hkbBindable_copyVariablesToMembers((char*)generator, context, false) != 0;
    havok::MarkTime("StUpdateGeneratorNode");
    generator->Update(context, timestep);
    havok::MarkTime("StCopyVariablesFromNodes");
    if (hasVariables) hkbBindable_copyVariablesToMembers((char*)generator, context, true);
    MarkListEnd();
}

void UpdateNode(NodeInfo& node, Context* context, EventQueue* queue, float timestep) {
    hkbNode* const clone = node.clone;
    context->behavior = node.behavior;
    EventScope events(context, node, queue);
    const unsigned char kIsOff = 1 << 0;  // src: GUESS (low)
    if (!(*(const unsigned char*)&clone->userData & kIsOff)) {
        if (node.isGenerator) {
            UpdateGenerator(clone, context, timestep);
        } else {
            havok::MarkTime("StUpdateSingleModifier");
            hkbModifierUtils_update(context, (char*)clone, timestep, (char*)&node);
        }
    }
    MarkListEnd();
}

}  // namespace

// sub_140acbc60  name: hkbBehaviorGraph::Update  // src: COMMONLIB (vtable slot 0x5: void Update(const hkbContext& a_context, float a_timestep) override)
// Updates all nodes that are active, one after the other. A graph inside of another graph leaves that to the outer one.
// locals: src: GUESS (confidence: high) (named from their use)
void hkbBehaviorGraph::Update(uint64_t* hkbContext /* src: COMMONLIB */, float timestep /* src: COMMONLIB */) {
    SKD_FN(140acbc60);
    Context* const context = (Context*)hkbContext;
    if (context->behavior) return;
    EventQueue* const queue = context->eventQueue ? context->eventQueue : context->character->eventQueue;
    MarkList("LthkbBehaviorGraph::update", "StCopyVariablesToMembers");
    havok::MarkTime("StUpdateActiveNodes");
    if (this->updateActiveNodes) hkbBehaviorGraph_updateActiveNodes(this, hkbContext, nullptr);

    const NodeList* const& nodes = *(const NodeList* const*)&this->activeNodes;
    const int count = nodes->size;
    havok::MarkTime("StComputeTimesteps");
    havok::StackArray<float> timesteps(count);
    hkbBehaviorGraph_computeTimestepForActiveNodes(this, timestep, timesteps.items);

    havok::MarkTime("StUpdateNodes");
    void* const oldMap = queue->symbolIdMap;
    const bool wasInternal = queue->isInternal;
    _mm_prefetch((const char*)&nodes->data->clone, _MM_HINT_T0);
    for (int i = 0; i < count; ++i) {
        MarkList("LtSingleNodeUpdate", "StGetCloneAndSetupEventMap");
        if (i < count - 1) _mm_prefetch((const char*)nodes->data[i + 1].clone, _MM_HINT_T0);
        UpdateNode(nodes->data[i], context, queue, timesteps[i]);
    }
    queue->symbolIdMap = oldMap;
    queue->isInternal = wasInternal;

    if (this->updateActiveNodes) {
        havok::MarkTime("StActiveNodeUpdate");
        hkbBehaviorGraph_updateActiveNodes(this, hkbContext, nullptr);
    } else {
        havok::MarkTime("StUpdateSync");
        for (int i = 0; i < nodes->size; ++i) {
            NodeInfo* const node = &nodes->data[i];
            if (!node->isGenerator) continue;
            context->behavior = node->behavior;
            typedef void (*UpdateSync)(hkbNode*, Context*, NodeInfo*);
            ((void (*)(hkbNode*, Context*, NodeInfo*))(*(const hkbGenerator_vtbl**)node->clone)->UpdateSync)(node->clone, context, node);
        }
    }
    context->behavior = nullptr;
    MarkListEnd();
}
