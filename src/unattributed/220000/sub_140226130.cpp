// name: NiNode_FindNodeCountingMatches  // src: GUESS (confidence: low) (recursive child walk via vtable container lookup; returns on target match; increments count for name)
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140226130_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140226130_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x30];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140226130_unk00) == 0x50, "Struct_140226130_unk00 layout");
}

namespace {
// Struct_140226130_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140226130_node {
    Struct_140226130_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140226130_node) == 0x18, "Struct_140226130_node layout");
}

namespace {
// Struct_140226130_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140226130_container {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140226130_container) == 0x128, "Struct_140226130_container layout");
}
// sub_140226130: recursive tree search; counts matching nodes into *a3 and returns true if a2 is reached.
extern "C" __declspec(dllimport) int strncmp(const char*, const char*, unsigned long long);
extern "C" char DAT_141803850[];
extern "C" char DAT_141803858[];

extern "C" char sub_140226130(Struct_140226130_node* node /* src: GUESS (medium) */, char* target /* src: GUESS (medium) */, int* matchCount /* src: GUESS (medium) */, unsigned char filterA /* src: GUESS (low) */, unsigned char filterB /* src: GUESS (low) */) {
    if ((char*)node == target)
        return 1;
    if (!node)
        return 0;
    // Count nodes that pass both name-prefix filters.
    if ((*(void* (**)(char*))(node->vtbl)->unk48)((char*)node)) {
        if ((!filterA || (node->name != nullptr && strncmp((const char*)node->name, str_Decal, 5))) &&
            (!filterB || !strncmp((const char*)node->name, str_Block, 7)))
            ++*matchCount;
    }
    Struct_140226130_container* container = (Struct_140226130_container*)(*(void* (**)(char*))(node->vtbl)->unk18)((char*)node);  // src: GUESS (medium)
    if (!container)
        return 0;
    if (container->childCount == 0)
        return 0;
    unsigned int index = 0;  // src: GUESS (medium)
    for (;;) {
        char found = sub_140226130((Struct_140226130_node*)(((char**)container->children)[(unsigned long long)index]), target, matchCount, filterA, filterB);  // src: GUESS (medium)
        if (found)
            return found;  // src: GUESS (low)
        index = index + 1;
        if (index >= container->childCount)
            return 0;
    }
}
