// BSBlastNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBlastNode.h
#include "types/MemoryManager.h"
#include "types/BSRangeNode.h"
#include "types/BSBlastNode.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a6c138[];
MADE_BY(BSRangeNode, 0x130, 140fdd7e0);
namespace made {
namespace {
struct BSBlastNode : BSRangeNode {
    __forceinline BSBlastNode() { vtable = BSBlastNode_vftable; }
};
}
}  // namespace made
extern "C" char DAT_141a6c138[];
extern "C" void BSNiNode_dtor_05370(void** a);  // 141005370
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;

// sub_140fdf9f0  name: BSBlastNode::CreateClone  // src: FO4_PDB (BSBlastNode::CreateClone, vttail_end sim 0.78)
// sub_140fdf9f0: lazy MM init, alloc 0x130 BSBlastNode, construct + vtable, then sub_140fdd480(a1, node, a2); returns node or null. (src: GUESS (low))
BSBlastNode* BSBlastNode::CreateClone(NiCloningProcess* arCloneData /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fdf9f0);
    BSBlastNode* node;  // src: GUESS (medium)
    try {
        // one-time init of the memory manager before first allocation
        // MemoryManager::GetThreadScrapHeap: allocate 0x130 bytes, no alignment
        BSBlastNode* alloc = (BSBlastNode*)MemoryManager::Instance().Allocate(0x130u, 0, false);  // src: GUESS (high)
        node = alloc;
        if (alloc) {
            // BSRangeNode constructor on the fresh block, then install the BSBlastNode vtable
            alloc->Construct();
            (*(void**)(node)) = BSBlastNode_vftable;
        } else {
            node = 0;
        }
        this->CopyMembers(node, arCloneData);  // src: GUESS (low)
        return node;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140fdfac0  name: BSBlastNode::RegisterStreamables  // src: FO4_PDB (BSBlastNode::RegisterStreamables, Diaphora partial match (Local affinity, ratio 0.835), agrees with candidate rank 1)
// Forwards (a1,a2) to sub_140fdd5d0 and returns its result as a bool.
bool BSBlastNode::RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fdfac0);
    // BSBlastNode derives from BSRangeNode, so the callee takes it as the base type.
    return this->BSRangeNode::RegisterStreamables(stream) != 0;
}

// sub_140fdfc00  name: BSBlastNode::`scalar deleting destructor'  // src: LE_MAP (??_GBSBlastNode@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: BSBlastNode::~BSBlastNode (src: FNV_XBOX_PDB))
// sub_140fdfc00: calls sub_141005370(a1); if (deleteFlags & 1) calls sub_1415a743c(a1, 0x130); returns a1
BSBlastNode* BSBlastNode::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fdfc00);
    BSNiNode_dtor_05370((void**)this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x130);
    return this;
}

// sub_140fdfb00  name: BSBlastNode::Create  // src: GUESS (confidence: medium) (factory comment, 0x130-byte allocation)
// Makes one BSBlastNode.
// static
BSBlastNode* BSBlastNode::Create() {
    SKD_FN(140fdfb00);
    return (BSBlastNode*)new made::BSBlastNode;
}

// sub_140fdfb80  name: BSBlastNode::Create  // src: GUESS (confidence: medium) (allocates 0x130-byte block via MemoryManager, calls BSRangeNode ctor, sets vtable, returns node or n)
// Makes one BSBlastNode.
// static
BSBlastNode* BSBlastNode::Create_140fdfb80() {
    SKD_FN(140fdfb80);
    return (BSBlastNode*)new made::BSBlastNode;
}
