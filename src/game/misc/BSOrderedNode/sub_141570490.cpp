// name: BSOrderedNode::CreateObject  // src: FO4_PDB (BSOrderedNode::CreateObject, obj order: same position between paired neighbours, sim 0.72)
// sub_141570490: cloned from sub_141570910 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141570490 -- BSOrderedNode create fn: under alloc tag 0x3d allocates 0x140 bytes from the
// MemoryManager and, when the allocation succeeded, runs the BSOrderedNode ctor (sub_141570530)
// and returns its result (the object).
// 0x140 matches sizeof(BSOrderedNode) (last member at 0x13C, 4 bytes).
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/BSOrderedNode.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned t) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = t;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct OrderedNode {
    char d[0x140];
    void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    void operator delete(void*) {}
    OrderedNode() {}
};
}
extern "C" NiObject* /* src: FO4_PDB */ sub_141570490() {
    TagScope guard(0x3d);
    BSOrderedNode* node = (BSOrderedNode*)OrderedNode::operator new(sizeof(OrderedNode));  // src: GUESS (medium) raw allocation, later the BSOrderedNode
    if (node) node = node->Construct_141570530();  // src: GUESS (low)
    return node;  // src: GUESS (low)
}
