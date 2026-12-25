// name: hkbUtils::collectNodesLeafFirst  // src: LE_MAP (?collectNodesLeafFirst@hkbUtils@@SAXPAVhkbNode@@PAVhkbBehaviorGraph@@HAAV?$hkArray@UhkbNodeInfo@@UhkContainerHeapAllocator@@@@PBVhkbContext@@@Z, grow rv6 G1)
// Collects the nodes below a node, children before their parents. A map remembers the nodes that have been there.
#include <stddef.h>
#include "global_names.h"  // global names

struct hkbNode;
struct hkbBehaviorGraph;
struct hkbContext;

namespace {
struct NodeMap {  // hkPointerMap
    void* entries;                      // 00
    int numEntries;                     // 08
    int hashMod;                        // 0C  -1: no memory yet
};
static_assert(offsetof(NodeMap, hashMod) == 0x0C && sizeof(NodeMap) == 0x10, "hkMapBase layout");
}  // namespace

extern "C" char DAT_1420bce08[];  // the allocator
extern "C" void hkbUtils_collectNodesLeafFirstInternal(hkbNode* node, hkbBehaviorGraph* graph, int flags, void* nodeInfos, NodeMap* visited, void*, void*, void*,
                                                       const hkbContext* context, bool, void*);
extern "C" void hkMapBase_clearAndDeallocate_a66b0(NodeMap* map, void* allocator);  // 140aa66b0: clearAndDeallocate
extern "C" void hkMapBase_dtor(NodeMap* map);  // 140aa6510: the destructor

extern "C" void sub_140aef720(hkbNode* node, hkbBehaviorGraph* graph, int flags, void* nodeInfos, const hkbContext* context) {
    NodeMap visited = {nullptr, 0, -1};
    hkbUtils_collectNodesLeafFirstInternal(node, graph, flags, nodeInfos, &visited, nullptr, nullptr, nullptr, context, false, nullptr);
    hkMapBase_clearAndDeallocate_a66b0(&visited, hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&visited);
}
