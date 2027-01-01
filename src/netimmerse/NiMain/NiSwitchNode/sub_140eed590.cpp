// name: NiSwitchNode::CreateObject  // src: FO4_PDB (NiSwitchNode::CreateObject, name bridge: our GUESS name, sim 0.72, call graph consistent)
// sub_140eed590 -- NiStream create function for "NiSwitchNode": under alloc tag 0x3d allocate 0x150 bytes and run the
//   NiSwitchNode ctor (sub_140eed630).  Returns the object (NULL if the allocation fails).
#include "types/NiObject.h"
#include "new_object.h"
#include "mem_context.h"

MADE_BY(NiSwitchNode, 0x150, 140eed630);

extern "C" NiObject* /* src: FO4_PDB */ sub_140eed590() throw(...) {
    AutoMemContext context(MC_GB_SYSTEM);
    return (NiObject*)new made::NiSwitchNode;
}
