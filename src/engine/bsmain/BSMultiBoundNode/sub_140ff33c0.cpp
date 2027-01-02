// name: BSMultiBoundNode::FindMultiboundNode  // src: FO4_PDB (BSMultiBoundNode::FindMultiboundNode, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.894), agrees with candidate rank 1)
#include "types/BSMultiBoundNode.h"
#include "types/NiAVObject.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e3c0[];

// Walks up the parent chain (+0x30) until an object whose GetRTTI (vtbl slot 2) matches DAT_14332e3c0.
extern "C" BSMultiBoundNode* /* src: FO4_PDB */ sub_140ff33c0(NiAVObject* apObject /* name src: FO4_PDB */) {
    NiAVObject* cur;  // src: GUESS (medium)
    cur = apObject;
    if (!cur)
        return nullptr;
    while ((char*)(*(void* (**)(void*))&((*(NiAVObject **)cur))->name)(cur) != BSMultiBoundNode_ms_RTTI) {
        cur = (NiAVObject *)cur->parent;
        if (!cur)
            return nullptr;
    }
    if ((char*)(*(void* (**)(void*))&((*(NiAVObject **)cur))->name)(cur) == BSMultiBoundNode_ms_RTTI)
        return (BSMultiBoundNode*)cur;  // src: GUESS (low)
    return nullptr;
}
