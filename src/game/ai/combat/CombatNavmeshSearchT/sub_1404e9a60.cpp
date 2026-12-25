// name: AStarSearch<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle,3>::AddNode  // src: FO4_PDB (AStarSearch<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle,3>::AddNode, confidence: high; stands at the same place in 2 paired functions; 3 neighbours of the same source file paired; size 0.92; callees same 0, other 0)
// sub_1404e9a60: adds a triangle from which a path search may start, with the estimated way from there to the goal. Gives nothing if the
// triangle is a start already.
#include "nav_mesh_search.h"

extern "C" navsearch::Node* PagePool_Allocate(navsearch::NodePool* pool);  // 1404ea810: takes the next node
extern "C" void CombatNavmeshSearchT_InsertNodeIntoBucket(void* openNodes, navsearch::Node* node);  // 1404e97f0: inserts a node by its cost and estimate

extern "C" navsearch::Node* sub_1404e9a60(navsearch::Search* self /* src: GUESS (high) */, unsigned long long key /* src: GUESS (high) */, const CombatNavmeshSearchLocation* location /* src: GUESS (high) */, float estimate /* src: GUESS (medium) */) {
    navsearch::Node* node;  // src: GUESS (high)
    const navsearch::AddResult added = navsearch::AddNode(self, key, 0.0f, [=] {
        const CombatNavmeshSearchLocation start = *location;
        navsearch::Node* created = PagePool_Allocate(&self->pool);
        created->Init(start);
        return created; }, &node);  // src: GUESS (high)
    if (added == navsearch::kAdd_New) {
        node->estimate = estimate;
        CombatNavmeshSearchT_InsertNodeIntoBucket(self->openNodes, node);
    } else if (added == navsearch::kAdd_NotCheaper) {
        node = nullptr;
    }
    if (!self->startNode)
        self->startNode = node;
    return node;
}
