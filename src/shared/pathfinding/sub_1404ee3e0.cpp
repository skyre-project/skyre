// name: NavMeshSearch::AddNode  // src: GUESS (confidence: medium) (the path search's loop calls it for each neighbour; CombatNavmeshSearchT has AddNode from LE_MAP)
// sub_1404ee3e0: finds or makes the node of a triangle that a path search has come to. If the triangle is known, the new way counts only if
// it is shorter.
#include "nav_mesh_search.h"

extern "C" void* DefaultAllocator_Allocate(void* pool, unsigned long long size);  // 140ce3e60: allocates memory

namespace {
// What a new node is made of; src: SHAPE (the caller has it on the stack)
struct Struct_1404ee3e0_creator {
    navsearch::NodePool* pool;
    const CombatNavmeshSearchLocation* location;
};
static_assert(sizeof(Struct_1404ee3e0_creator) == 0x10, "Struct_1404ee3e0_creator layout");

__forceinline void AddPage(navsearch::NodePool* pool) {
    navsearch::NodePool::Page* page = pool->freePages;
    if (page)
        pool->freePages = page->next;
    else
        page = (navsearch::NodePool::Page*)DefaultAllocator_Allocate(pool, sizeof(navsearch::NodePool::Page));
    page->next = nullptr;
    *pool->lastLink = page;
    pool->lastLink = &page->next;
    pool->page = page;
    pool->nextNode = page->nodes;
    if (!pool->firstPage)
        pool->firstPage = page;
}

__forceinline navsearch::Node* TakeNode(navsearch::NodePool* pool) {
    if (!pool->page || pool->nextNode == pool->page->nodes + navsearch::NodePool::kNodesOfPage)
        AddPage(pool);
    ++pool->count;
    return pool->nextNode++;
}
}

extern "C" navsearch::AddResult sub_1404ee3e0(navsearch::Search* self /* src: GUESS (high) */, unsigned long long key /* src: GUESS (high) */, float cost /* src: GUESS (high) */, const Struct_1404ee3e0_creator* creator /* src: GUESS (medium) */, navsearch::Node** result /* src: GUESS (high) */) {
    return navsearch::AddNode(self, key, cost, [=] {
        const CombatNavmeshSearchLocation location = *creator->location;
        navsearch::Node* node = TakeNode(creator->pool);
        node->Init(location);
        return node; }, result);
}
