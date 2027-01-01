// name: BSScript_WalkParentChainAccessCheck  // src: GUESS (confidence: low) (recurses up the +0x10 parent chain, gated by flags&3, probing a target at each node)
// sub_141491f40: recursive chain-walk predicate (flags & 3 gate, sub_1414968b0 probe, recurse on +0x10).
#include "types/BSScript__ObjectTypeInfo.h"

namespace {
// Struct_141491f40_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141491f40_target {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141491f40_target) == 0x8, "Struct_141491f40_target layout");
}

extern "C" long long BSScript_ObjectTypeInfo_FindLinkedVariable(void* self, const char* name);  // 1414968b0
extern "C" bool sub_141491f40(BSScript__ObjectTypeInfo* node /* src: GUESS (low) */, Struct_141491f40_target* target /* src: GUESS (low) */, bool strict /* src: GUESS (low) */);

extern "C" bool sub_141491f40(BSScript__ObjectTypeInfo* node /* src: GUESS (low) */, Struct_141491f40_target* target /* src: GUESS (low) */, bool strict /* src: GUESS (low) */) {
    unsigned flags = node->linkedValid & 3;  // src: GUESS (low)
    // Probe this node first; if it doesn't match, walk up to the parent.
    if ((flags != 3 && (strict || flags != 2)) || !BSScript_ObjectTypeInfo_FindLinkedVariable(node, (const char*)target->name)) {
        BSScript__ObjectTypeInfo* parent = (BSScript__ObjectTypeInfo*)(*(uint64_t*)&node->parentTypeInfo);  // src: GUESS (low)
        if (!parent || !sub_141491f40(parent, target, strict))
            return false;
    }
    return true;
}
