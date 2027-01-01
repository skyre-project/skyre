// name: BSOrderedNode::CreateObject  // src: FO4_PDB (BSOrderedNode::CreateObject, obj order: same position between paired neighbours, sim 0.72)
// sub_141570490: cloned from sub_141570910 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141570490 -- BSOrderedNode create fn: under alloc tag 0x3d allocates 0x140 bytes from the
// MemoryManager and, when the allocation succeeded, runs the BSOrderedNode ctor (sub_141570530)
// and returns its result (the object).
// 0x140 matches sizeof(BSOrderedNode) (last member at 0x13C, 4 bytes).
#include "mem_context.h"
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/BSOrderedNode.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
MADE_BY(BSOrderedNode, 0x140, 141570530);

extern "C" NiObject* /* src: FO4_PDB */ sub_141570490() throw(...) {
    AutoMemContext context(MC_GB_SYSTEM);
    return (NiObject*)new made::BSOrderedNode;
}
