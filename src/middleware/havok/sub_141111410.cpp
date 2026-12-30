// name: hkGeometryUtils::Node::~Node  // src: HAVOK_SDK (matching code (stage callgraph, score 0.806))
// Frees the per-element sub-buffers and outer array of a 0x38-stride container, resetting counts and ownership flags.
#include <string.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141111410_b: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141111410_b {
    unsigned char _pad_0[0x8];
    void* edges;                        // 08  src: GUESS (low)
    int edgeCount;                          // 10  src: GUESS (low)
    int edgeCapacityAndFlags;                          // 14  src: GUESS (low)
    void* indices;                        // 18  src: GUESS (low)
    int indexCount;                          // 20  src: GUESS (low)
    int indexCapacityAndFlags;                          // 24  src: GUESS (low)
    unsigned char _pad_28[0x10];
};
static_assert(sizeof(Struct_141111410_b) == 0x38, "Struct_141111410_b layout");
}

namespace {
// Struct_141111410_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141111410_a1 {
    unsigned char _pad_0[0x8];
    void* nodes;                        // 08  src: GUESS (medium)
    int nodeCount;                          // 10  src: GUESS (medium)
    int nodeCapacityAndFlags;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_141111410_a1) == 0x18, "Struct_141111410_a1 layout");
}

extern "C" char DAT_1420bce08[];

namespace {
__forceinline void heap_free(void* p, unsigned int size) {
    ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, p, size);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141111410(Struct_141111410_a1* table /* src: GUESS (medium) */) {
    char* data = (char*)table->nodes;
    long long rowRem = table->nodeCount - 1;
    if ((int)rowRem >= 0) {
        Struct_141111410_b* b = &((Struct_141111410_b*)data)[rowRem];
        do {
            int c24 = b->indexCapacityAndFlags;
            b->indexCount = 0;
            if (c24 >= 0)
                heap_free(b->indices, 4 * (c24 & 0x3fffffff));
            b->indices = 0;
            b->indexCapacityAndFlags = 0x80000000;
            int c14 = b->edgeCapacityAndFlags;
            b->edgeCount = 0;
            if (c14 >= 0)
                heap_free(b->edges, 0x18 * (c14 & 0x3fffffff));
            b->edges = 0;
            b->edgeCapacityAndFlags = 0x80000000;
            --b;
            --rowRem;
        } while (rowRem >= 0);
    }
    int c = table->nodeCapacityAndFlags;
    table->nodeCount = 0;
    if (c >= 0)
        heap_free(table->nodes, 0x38 * (c & 0x3fffffff));
    table->nodes = 0;
    table->nodeCapacityAndFlags = 0x80000000;
}
