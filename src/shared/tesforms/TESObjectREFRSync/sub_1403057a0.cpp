// name: BSVisit::TraverseScenegraphAVObjects<BSVisit::BSVisitControl __cdecl(NiAVObject * __ptr64)>  // src: FO4_PDB (BSVisit::TraverseScenegraphAVObjects<BSVisit::BSVisitControl __cdecl(NiAVObject * __ptr64)>, tufill sim 0.89)
// sub_1403057a0 -- recursive tree visitor: calls cb(root) (stop with 0 on result 2),
// then walks root->vt[3]() children array (count at +0x122, array at +0x118) recursively,
// early-out when a child result is 1. Returns last result.
#include "types/NiNode.h"
#include "skd_ints.h"

namespace {
// Struct_1403057a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403057a0_node {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1403057a0_node) == 0x128, "Struct_1403057a0_node layout");
}
extern "C" unsigned int sub_1403057a0(NiNode*, unsigned int (*cb)(void*));

extern "C" unsigned int sub_1403057a0(NiNode* self, unsigned int (*cb)(void*)) {
    if (!self) return 0;
    unsigned int ret = cb(self);
    if (ret == 2) return 0;
    Struct_1403057a0_node* node = (Struct_1403057a0_node*)self->AsNode();
    if (!node) return ret;
    unsigned short n = node->childCount;
    if (n == 0) return ret;
    u64 off = 0;
    unsigned int i = 0;
    do {
        if (ret == 1) return ret;
        NiNode* child = (NiNode*)*(void**)((char*)node->children + off);
        ret = sub_1403057a0(child, cb);
        off += 8;
        ++i;
    } while (i < n);
    return ret;
}
