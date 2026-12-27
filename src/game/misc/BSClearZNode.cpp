// BSClearZNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSClearZNode.h
#include "types/MemoryManager.h"
#include "types/NiNode.h"
#include "types/BSClearZNode.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct Node;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" Node* NiNode_Ctor(Node* self, unsigned short n);  // 140ee1940
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b4a238[];
extern "C" void NiNode_dtor_e19d0(Node* self);  // 140ee19d0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141563ac0  name: BSClearZNode::CreateClone  // src: FO4_PDB (BSClearZNode::CreateClone, vttail_end sim 0.78)
// BSClearZNode factory: allocate 0x138 node via MM, init vtable/fields, call sub_140ee14a0, return node.
long long BSClearZNode::CreateClone(NiCloningProcess* ctx /* src: GUESS (low) */) {
    SKD_FN(141563ac0);
    BSClearZNode* node;  // src: GUESS (medium)
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSClearZNode* mem = (BSClearZNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x138u, 0, false);  // src: GUESS (medium)
        node = mem;
        if (mem) {
            // NiNode base constructor runs first, then the derived vtable is installed.
            NiNode_Ctor((Node*)mem, 0);
            (*(void**)(node)) = BSClearZNode_vftable;
            node->changeFarClip = 0;
            node->nearClip = 0x42C80000u;
            node->farClip = 0x488A9800u;
        } else {
            node = 0;
        }
        this->CopyMembers(node, ctx);
    } catch (...) {
        throw;
    }
    return (long long)node;
}

// sub_141563b90  name: BSClearZNode::BSClearZNode  // src: FO4_PDB (BSClearZNode::BSClearZNode, name bridge: our GUESS name, sim 0.93, call graph consistent)
// BSClearZNode ctor: base init, zero word at +0x128, set vtable, store two dword fields, return this.
BSClearZNode* BSClearZNode::Construct() {
    SKD_FN(141563b90);
    NiNode_Ctor((Node*)this, 0);
    this->changeFarClip = 0;
    *(void**)this = BSClearZNode_vftable;
    this->nearClip = 0x42C80000u;
    this->farClip = 0x488A9800u;
    return this;
}

// sub_141563c30  name: BSClearZNode::~BSClearZNode  // src: FNV_XBOX_PDB (vtable slot 0x0 of BSClearZNode, by order between named slots)
// sub_141563c30: BSClearZNode-style ctor; zero word at +0x128, consts at +0x12c/+0x130, base ctor, optional free(size 0x138) when bit0 of a2 set.
BSClearZNode* BSClearZNode::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(141563c30);
    // +0x128 is past the header's known prefix, so it stays a raw store
    this->changeFarClip = 0;
    *(void**)this = BSClearZNode_vftable;
    // float constants stored as raw bit patterns
    this->nearClip = 0x42C80000u;
    this->farClip = 0x488A9800u;
    NiNode_dtor_e19d0((Node*)this);
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x138u);
    return this;
}
