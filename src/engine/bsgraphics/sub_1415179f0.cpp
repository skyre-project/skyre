// name: BSVisit::TraverseScenegraphAVObjects<FindBloodDecalGeometryVisitor>  // src: FO4_PDB (??$TraverseScenegraphAVObjects@VFindBloodDecalGeometryVisitor@@@BSVisit@@YA?AW4BSVisitControl@0@PEAVNiAVObject@@AEAVFindBloodDecalGeometryVisitor@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 16.0, 4.4 above the next one)
#include "skd_ints.h"
// Recursive visitor: sets *out_node = node if the flagged node matches, then walks children at +0x118 until a result of 1.

namespace {
struct Struct_1415179f0_shape;
}

namespace {
// Struct_1415179f0_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415179f0_root {
    unsigned char _pad_0[0x128];
    Struct_1415179f0_shape* unk128;  // 128
};
static_assert(sizeof(Struct_1415179f0_root) == 0x130, "Struct_1415179f0_root layout");
}

namespace {
// Struct_1415179f0_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415179f0_shape {
    unsigned char _pad_0[0x38];
    unsigned long long unk38;  // 38
};
static_assert(sizeof(Struct_1415179f0_shape) == 0x40, "Struct_1415179f0_shape layout");
}

namespace {
// Struct_1415179f0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415179f0_container {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1415179f0_container) == 0x128, "Struct_1415179f0_container layout");
}
extern "C" int sub_1415179f0(char* node /* src: GUESS (medium) */, s64* out_node /* src: GUESS (medium) */);

extern "C" int sub_1415179f0(char* node /* src: GUESS (medium) */, s64* out_node /* src: GUESS (medium) */) {
    unsigned int idx = 0;  // src: GUESS (high) loop counter over child count
    if (!node)
        return 0;
    Struct_1415179f0_root* root = (Struct_1415179f0_root*)(*(void* (**)(void*))(*(char**)node + 0x38))(node);  // src: GUESS (low) object returned by vtbl slot 0x38
    if (root) {
        Struct_1415179f0_shape* shape = root->unk128;  // src: GUESS (low) sub-object at +0x128
        if (shape) {
            unsigned long long flags = shape->unk38;  // src: GUESS (medium) flag word
            if ((flags & 0x4000000) != 0 || (flags & 0x2000000000000ULL) != 0)
                *out_node = (long long)node;
        }
    }
    int matched = *out_node != 0;  // src: GUESS (medium) whether a match has been recorded
    Struct_1415179f0_container* container = (Struct_1415179f0_container*)(*(void* (**)(void*))(*(char**)node + 0x18))(node);  // src: GUESS (low) object returned by vtbl slot 0x18
    if (!container)
        return matched;  // src: GUESS (low)
    unsigned int count = container->unk122;  // src: GUESS (medium) child count
    if (count == 0)
        return matched;  // src: GUESS (low)
    int result = matched;  // src: GUESS (medium) propagated child result
    long long offset = 0;  // src: GUESS (high) byte offset into child array
    do {
        if (matched == 1)
            return matched;  // src: GUESS (low)
        result = sub_1415179f0(*(char**)(offset + (char*)container->unk118), out_node);
        idx++;
        offset += 8;
        matched = result;
    } while (idx < count);
    return result;
}
