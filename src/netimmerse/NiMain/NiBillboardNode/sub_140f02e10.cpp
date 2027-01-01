// name: NiBillboardNode::CreateObject  // src: FO4_PDB (NiBillboardNode::CreateObject, obj order: same position between paired neighbours, sim 0.71)
// sub_140f02e10 -- NiBillboardNode create function: alloc 0x130 under tag 0x3d; NiNode ctor
// sub_140ee1940(this, 0); vptr; billboard mode word (+0x128) = 1.
#include "global_names.h"  // global names
#include "mem_context.h"
#include "new_object.h"
#include "types/NiObject.h"
#include "types/NiBillboardNode.h"

extern "C" char DAT_14186a6b0[];

MADE_BY_WITH(NiNode, 0x128, 140ee1940, (int), "H");
namespace made {
namespace {
struct NiBillboardNode : NiNode {
    char more[0x8];

    __forceinline NiBillboardNode() : NiNode(0) {
        ::NiBillboardNode* node = (::NiBillboardNode*)this;
        *(void**)node = NiBillboardNode_vftable;
        node->userFlags = 1;
    }
};
}
}  // namespace made

extern "C" NiObject* /* src: FO4_PDB */ sub_140f02e10() throw(...) {
    AutoMemContext context(MC_GB_SYSTEM);
    return (NiObject*)new made::NiBillboardNode;
}
