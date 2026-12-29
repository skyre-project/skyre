// BSBlastNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBlastNode.h
#include "types/MemoryManager.h"
#include "types/BSRangeNode.h"
#include "types/BSBlastNode.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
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
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::GetThreadScrapHeap: allocate 0x130 bytes, no alignment
        BSBlastNode* alloc = (BSBlastNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x130u, 0, false);  // src: GUESS (high)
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
// BSBlastNode factory: lazy-init MM, allocate 0x130 bytes, construct, set vtable.
// static
BSBlastNode* BSBlastNode::Create() {
    SKD_FN(140fdfb00);
    // one-time MemoryManager init unless the once-flag already reads 2
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BSRangeNode* node = (BSRangeNode*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x130, 0, false);  // src: GUESS (medium)
    if (!node)
        return nullptr;
    // base constructor (BSRangeNode::BSRangeNode)
    node->Construct();  // src: GUESS (low)
    *(void**)node = BSBlastNode_vftable;  // sets the vtable pointer
    return (BSBlastNode*)node;  // src: GUESS (low)
}

// sub_140fdfb80  name: BSBlastNode::Create  // src: GUESS (confidence: medium) (allocates 0x130-byte block via MemoryManager, calls BSRangeNode ctor, sets vtable, returns node or n)
// sub_140fdfb80: allocate and construct a BSBlastNode (0x130 bytes) via the MM singleton; null on failure.
// static
BSBlastNode* BSBlastNode::Create_140fdfb80() {
    SKD_FN(140fdfb80);
    try {
        // MemoryManager::OneTimeInit, run once until the init flag reads 2
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        // MemoryManager::GetThreadScrapHeap: allocate raw node memory from the MM singleton
        BSRangeNode* blastNode = (BSRangeNode*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x130, 0, false);  // src: GUESS (medium)
        if (!blastNode)
            return nullptr;
        // BSRangeNode::BSRangeNode base constructor
        blastNode->Construct();  // src: GUESS (low)
        // first qword is the vtable pointer of the new node
        *(void**)blastNode = BSBlastNode_vftable;
        return (BSBlastNode*)blastNode;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
