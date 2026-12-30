// name: RecurseAndAddObjectsToPalette  // src: LE_MAP (?RecurseAndAddObjectsToPalette@@YAXPAVNiAVObject@@PAVNiDefaultAVObjectPalette@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140eff550 -- if a && b: if a[2]: vslot 0x130 on b (b, &a[2], a); l=vslot 0x18 on a; if l && l->u16[0x122]: recurse over l->[0x118][i] with b.
#include "types/NiDefaultAVObjectPalette.h"
#include "types/BSFaceGenNiNode.h"
#include "types/NiObjectNET.h"

namespace {
// Struct_140eff550_children: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eff550_children {
    unsigned char _pad_0[0x118];
    void* childArray;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140eff550_children) == 0x128, "Struct_140eff550_children layout");
}
extern "C" void sub_140eff550(BSFaceGenNiNode*, NiDefaultAVObjectPalette* ctx /* src: GUESS (low) */);

extern "C" void sub_140eff550(BSFaceGenNiNode* apObj3D /* name src: FO4_PDB */, NiDefaultAVObjectPalette* apPalette /* name src: FO4_PDB */) {
    if (apObj3D != nullptr && apPalette != 0) {
        if (apObj3D->name.data != 0) {
            // ctx vtable slot 0x130 receives the node's field at [2] and the node itself
            apPalette->SetAVObject((void*)&((NiObjectNET*)((void**)apObj3D))->name.data, (NiAVObject*)apObj3D);
        }
        Struct_140eff550_children* children = (Struct_140eff550_children*)apObj3D->AsNode();  // src: GUESS (low)
        if (children != 0 && children->childCount != 0) {
            unsigned int idx = 0;  // src: GUESS (medium)
            do {
                sub_140eff550((BSFaceGenNiNode*)(((void***)children->childArray)[idx]), apPalette);
                idx = idx + 1;
            } while (idx < children->childCount);
        }
    }
}
