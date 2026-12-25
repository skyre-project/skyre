// name: G_FreeListElements<GList<GFxFontCacheManagerImpl::VectorGlyphShape>, GListAllocLH<GFxFontCacheManagerImpl::VectorGlyphShape, 127, 196> >  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.958; declared void G_FreeListElements<GList<GFxFontCacheManagerImpl::VectorGlyphShape>,GListAllocLH<GFxFontCacheManagerImpl::VectorGlyphShape,127,196> >(GList<GFxFontCacheManagerImpl::VectorGlyphShape> &,GListAllocLH<GFxFontCacheManagerImpl::VectorGlyphShape,127,196> &))
// Empties the list: releases the shape of every node and puts the nodes into the allocator's list of free ones.
#include <stddef.h>

namespace {
struct Node {
    union {
        Node* previous;                 // 00
        Node* nextFree;                 // 00
    };
    Node* next;                         // 08
    char unk10[0x10];                   // 10
    void* shape;                        // 20
};
static_assert(offsetof(Node, shape) == 0x20, "VectorGlyphShape layout");

struct NodeAllocator {
    char unk00[0x18];                   // 00
    Node* firstFree;                    // 18
};
static_assert(offsetof(NodeAllocator, firstFree) == 0x18, "layout");
}  // namespace

extern "C" void GFxResource_Release_2b2b0(void* shape);  // 140e2b2b0: releases it

extern "C" void sub_140e6d310(Node* list, NodeAllocator* allocator) {
    for (Node* node = list->next; node != list;) {
        Node* next = node->next;
        if (node->shape)
            GFxResource_Release_2b2b0(node->shape);
        node->nextFree = allocator->firstFree;
        allocator->firstFree = node;
        node = next;
    }
    list->previous = list;
    list->next = list;
}
