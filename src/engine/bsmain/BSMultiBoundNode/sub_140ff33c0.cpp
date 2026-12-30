// name: BSMultiBoundNode::FindMultiboundNode  // src: FO4_PDB (BSMultiBoundNode::FindMultiboundNode, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.894), agrees with candidate rank 1)
#include "types/BSMultiBoundNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ff33c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff33c0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ff33c0_unk00) == 0x18, "Struct_140ff33c0_unk00 layout");
}

namespace {
// Struct_140ff33c0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff33c0_cur {
    Struct_140ff33c0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    Struct_140ff33c0_cur* parent;  // 30  src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_140ff33c0_cur) == 0x38, "Struct_140ff33c0_cur layout");
}
extern "C" char DAT_14332e3c0[];

// Walks up the parent chain (+0x30) until an object whose GetRTTI (vtbl slot 2) matches DAT_14332e3c0.
extern "C" BSMultiBoundNode* /* src: FO4_PDB */ sub_140ff33c0(Struct_140ff33c0_cur* apObject /* name src: FO4_PDB */) {
    Struct_140ff33c0_cur* cur;  // src: GUESS (medium)
    cur = apObject;
    if (!cur)
        return nullptr;
    while ((char*)(*(void* (**)(void*))(cur->vtbl)->unk10)(cur) != BSMultiBoundNode_ms_RTTI) {
        cur = cur->parent;
        if (!cur)
            return nullptr;
    }
    if ((char*)(*(void* (**)(void*))(cur->vtbl)->unk10)(cur) == BSMultiBoundNode_ms_RTTI)
        return (BSMultiBoundNode*)cur;  // src: GUESS (low)
    return nullptr;
}
