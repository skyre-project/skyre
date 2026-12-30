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
    void* unk08;                        // 08
    int unk10;                          // 10
    int unk14;                          // 14
    void* unk18;                        // 18
    int unk20;                          // 20
    int unk24;                          // 24
    unsigned char _pad_28[0x10];
};
static_assert(sizeof(Struct_141111410_b) == 0x38, "Struct_141111410_b layout");
}

namespace {
// Struct_141111410_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141111410_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
    int unk14;                          // 14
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
    char* data = (char*)table->unk08;
    long long rowRem = table->unk10 - 1;
    if ((int)rowRem >= 0) {
        Struct_141111410_b* b = &((Struct_141111410_b*)data)[rowRem];
        do {
            int c24 = b->unk24;
            b->unk20 = 0;
            if (c24 >= 0)
                heap_free(b->unk18, 4 * (c24 & 0x3fffffff));
            b->unk18 = 0;
            b->unk24 = 0x80000000;
            int c14 = b->unk14;
            b->unk10 = 0;
            if (c14 >= 0)
                heap_free(b->unk08, 0x18 * (c14 & 0x3fffffff));
            b->unk08 = 0;
            b->unk14 = 0x80000000;
            --b;
            --rowRem;
        } while (rowRem >= 0);
    }
    int c = table->unk14;
    table->unk10 = 0;
    if (c >= 0)
        heap_free(table->unk08, 0x38 * (c & 0x3fffffff));
    table->unk08 = 0;
    table->unk14 = 0x80000000;
}
