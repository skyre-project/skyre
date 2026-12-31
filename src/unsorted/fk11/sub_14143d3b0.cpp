// name: bnet::Catalog::Category::Category  // src: GUESS (confidence: high) (empties the five strings and numbers of the 0x2F0 item of the category vector)
// sub_14143d3b0: initializes a 0x2F0-byte structure containing five embedded buffer sub-objects and trailing state fields.
#include <stdint.h>
#include <intrin.h>
#include "bnet_catalog.h"

using bnet::Catalog::CategoryPathItem;

namespace {
// Struct_14143d3b0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14143d3b0_a1_2 {
    unsigned char unk00[0xA0];          // 00  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x120];         // A0  src: SHAPE (embedded object: address only)
    unsigned char unk1C0[0x40];         // 1C0  src: SHAPE (embedded object: address only)
    unsigned char unk200[0x60];         // 200  src: SHAPE (embedded object: address only)
    unsigned char unk260[0x8];          // 260  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14143d3b0_a1_2) == 0x268, "Struct_14143d3b0_a1_2 layout");
}

namespace {
struct SubBuf {
    uint64_t f0;
    uint64_t f8;
    uint64_t f10;
    uint64_t f18;
    uint8_t f20;

    __forceinline void init() {
        f0 = 0;
        f8 = 0;
        f10 = 0;
        f18 = 0;
        f20 = 0;
        _ReadWriteBarrier();
        f8 = f0;
    }
};
}

extern "C" void* sub_14143d3b0(CategoryPathItem* buffers /* src: GUESS (medium) */) {
    ((SubBuf*)((Struct_14143d3b0_a1_2*)buffers)->unk00)->init();
    ((SubBuf*)((Struct_14143d3b0_a1_2*)buffers)->unkA0)->init();
    ((SubBuf*)((Struct_14143d3b0_a1_2*)buffers)->unk1C0)->init();
    ((SubBuf*)((Struct_14143d3b0_a1_2*)buffers)->unk200)->init();
    ((SubBuf*)((Struct_14143d3b0_a1_2*)buffers)->unk260)->init();

    buffers->parentId.hasValue = 0;
    buffers->rootId.hasValue = 0;
    buffers->id = 0;
    buffers->isRoot = 0;
    buffers->depth = 0;
    return buffers;
}
