// name: RecurseAndRemoveObjectsFromPalette  // src: LE_MAP (?RecurseAndRemoveObjectsFromPalette@@YAXPAVNiAVObject@@PAVNiDefaultAVObjectPalette@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 7.4)
// sub_140eff5f0: recursive propagate. When the node's slot at +0x10 is set, it is
// forwarded to param_2 through vtbl[0x130] (slot 38) with a zero flag; then the
// walk recurses over children obtained via vtbl[3].
#include "types/BSFaceGenNiNode.h"
#include "skd_ints.h"

namespace {
// Struct_140eff5f0_children: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eff5f0_children {
    unsigned char _pad_0[0x118];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140eff5f0_children) == 0x128, "Struct_140eff5f0_children layout");
}
extern "C" void sub_140eff5f0(BSFaceGenNiNode* self /* src: GUESS (medium) */, s64* target /* src: GUESS (medium) */) {
    if (self == nullptr || target == 0)
        return;

    // Forward the slot at +0x10 to the target when it is set.
    if (((long long*)self)[2] != 0)
        ((void (*)(void*, void*, unsigned int))((void**)(*target))[38])(target, &((long long*)self)[2], 0);

    Struct_140eff5f0_children* children = (Struct_140eff5f0_children*)((long long (*)(void*))(*(const BSFaceGenNiNode_vtbl**)self)->AsNode)(self);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    if (children != 0) {
        unsigned short childCount = children->childCount;  // src: GUESS (medium)
        for (unsigned int idx = 0; idx < childCount; ++idx)  // src: GUESS (medium)
            sub_140eff5f0((BSFaceGenNiNode*)(*(long long**)(children->children + (long long)idx * 8)), target);
    }
}
