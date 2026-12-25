// name: hkbUtils::collectNodesLeafFirstInternal  // src: GUESS (confidence: medium) (the caller collectNodesLeafFirst passes its arguments on; they go to a function that calls itself for the children)
// Collects the nodes below a node, children before their parents, and marks in the result what is below a marked node. The queue that the
// nodes send their events to has no translation of event numbers afterwards that was not there before.
#include "havok_event_queue.h"
#include "types/hkbNode.h"
#include "types/hkbCharacter.h"

namespace {
struct CollectedNode {  // hkbNodeInfo
    char unk00[0x70];                   // 00
    int numChildren;                    // 70  src: GUESS (confidence: high)
    int firstChild;                     // 74  src: GUESS (confidence: high) (in the list of children)
    unsigned unk78;                     // 78
    int parent;                         // 7C  src: GUESS (confidence: high)
    unsigned unk80;                     // 80
    bool unk84;                         // 84  passed on to the children
    char unk85[2];                      // 85
    bool unk87;                         // 87
    char unk88[8];                      // 88
};
static_assert(sizeof(CollectedNode) == 0x90 && offsetof(CollectedNode, unk84) == 0x84, "hkbNodeInfo layout");

// Puts the translation of the event queue back at the end.
struct EventTranslationKeeper {
    hkbContext* context;
    hkbSymbolIdMapFields* idMap;
    bool toExternal;

    __forceinline hkbEventQueue* Queue() const {
        return context->eventQueue ? (hkbEventQueue*)context->eventQueue : *(hkbEventQueue**)&context->character->eventQueue;
    }
    __forceinline explicit EventTranslationKeeper(hkbContext* contextOfCall) : context(contextOfCall), idMap(nullptr), toExternal(false) {
        if (!context)
            return;
        const hkbEventQueue* queue = Queue();
        idMap = queue->idMap;
        toExternal = queue->toExternal;
    }
    __forceinline void Restore() const {
        if (!context)
            return;
        hkbEventQueue* queue = Queue();
        queue->idMap = idMap;
        queue->toExternal = toExternal;
    }
};
}  // namespace

extern "C" void sub_140af0850(hkbNode* node, hkbBehaviorGraph* graph, int flags, clib::hkArrayOf<CollectedNode>* nodeInfos, void* visited,
                              clib::hkArrayOf<int>* children, void* unk, void* nodeToIndexMap, hkbContext* context, bool unk10, bool unk11,
                              void* unk12);

extern "C" void sub_140aef790(hkbNode* node, hkbBehaviorGraph* graph, int flags, clib::hkArrayOf<CollectedNode>* nodeInfos, void* visited,
                              clib::hkArrayOf<int>* children, void* unk, void* nodeToIndexMap, hkbContext* context, bool unk10, void* unk11) {
    const EventTranslationKeeper translation(context);
    if (context)
        context->nodeToIndexMap = nodeToIndexMap;
    sub_140af0850(node, graph, flags, nodeInfos, visited, children, unk, nodeToIndexMap, context, unk10, false, unk11);

    nodeInfos->items[nodeInfos->size - 1].unk87 = false;  // the node that all this began with
    if (children) {
        for (int parent = nodeInfos->size - 2; parent >= 0; --parent) {
            const CollectedNode& info = nodeInfos->items[parent];
            if (!info.unk84)
                continue;
            for (int i = 0; i < info.numChildren; ++i) {
                CollectedNode& child = nodeInfos->items[children->items[info.firstChild + i]];
                if (child.parent == parent)
                    child.unk84 = true;
            }
        }
    }

    translation.Restore();
    if (context)
        context->nodeToIndexMap = nullptr;
}
