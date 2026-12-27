// BSDebrisNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDebrisNode.h
#include "types/MemoryManager.h"
#include "types/BSRangeNode.h"
#include "types/BSDebrisNode.h"
#include "types/NiStream.h"
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141a6c3b0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSNiNode_dtor_05370(void* a);  // 141005370
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140fdfc50  name: BSDebrisNode::CreateClone  // src: FO4_PDB (BSDebrisNode::CreateClone, vttail_end sim 0.78)
BSDebrisNode* BSDebrisNode::CreateClone(NiCloningProcess* bindCtx /* src: GUESS (low) */) {
    SKD_FN(140fdfc50);
    BSDebrisNode* node;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    node = (BSDebrisNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x130, 0, 0);  // src: GUESS (low)
    if (node) {
        node->Construct();  // src: GUESS (low)
        // Stamp the vtable pointer (offset 0) after construction.
        (*(const BSDebrisNode_vtbl**)(node)) = (const BSDebrisNode_vtbl*)BSDebrisNode_vftable;
    } else {
        node = 0;
    }
    this->CopyMembers(node, bindCtx);  // src: GUESS (low)
    return node;  // src: GUESS (low)
}

// sub_140fdfd20  name: BSDebrisNode::RegisterStreamables  // src: FO4_PDB (BSDebrisNode::RegisterStreamables, Diaphora partial match (Local affinity, ratio 0.835), agrees with candidate rank 1)
// sub_140fdfd20: forwards two args to sub_140fdd5d0 and returns its result as bool.
bool BSDebrisNode::RegisterStreamables(NiStream* context /* src: GUESS (low) */) {
    SKD_FN(140fdfd20);
    return this->BSRangeNode::RegisterStreamables(context) != 0;
}

// sub_140fdfe60  name: BSDebrisNode::`scalar deleting destructor'  // src: LE_MAP (??_GBSDebrisNode@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: BSDebrisNode::~BSDebrisNode (src: FNV_XBOX_PDB))
// sub_140fdfe60: call sub_141005370(this); if (flag & 1) sub_1415a743c(this, 0x130); return this.
BSDebrisNode* BSDebrisNode::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fdfe60);
    BSNiNode_dtor_05370(this);  // src: GUESS (low)
    // bit 0 requests freeing the object after the base destructor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x130);
    return this;  // src: GUESS (low)
}
