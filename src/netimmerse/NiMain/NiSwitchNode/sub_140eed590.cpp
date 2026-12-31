// name: NiSwitchNode::CreateObject  // src: FO4_PDB (NiSwitchNode::CreateObject, name bridge: our GUESS name, sim 0.72, call graph consistent)
// sub_140eed590 -- NiStream create function for "NiSwitchNode": under alloc tag 0x3d allocate 0x150 bytes and run the
//   NiSwitchNode ctor (sub_140eed630).  Returns the object (NULL if the allocation fails).
#include "types/NiObject.h"
#include "mem_alloc_tag_sized_delete_nif.h"
struct NiSwitchNode;

extern "C" NiSwitchNode* NiSwitchNode_ctor(NiSwitchNode*);  // 140eed630

namespace {
struct NiSwitchNodeObj {
    char d[0x150];
    static void* operator new(size_t) { return MMAlloc(0x150); }
    static void operator delete(void*) noexcept {}
    NiSwitchNodeObj() { NiSwitchNode_ctor((NiSwitchNode*)this); }
};
}

extern "C" NiObject* /* src: FO4_PDB */ sub_140eed590() {
    AutoMemContext tag(MC_GB_SYSTEM);
    return (NiObject*)(new NiSwitchNodeObj());
}
