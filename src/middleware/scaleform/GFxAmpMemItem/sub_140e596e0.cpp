// name: GFxAmpMemItem::operator/=  // src: SCALEFORM_SDK (similar code, object vote 0.926; declared GFxAmpMemItem & GFxAmpMemItem::operator/=(unsigned int))
// sub_140e596e0: divide node->+0x18 by a2 (unsigned), then recurse over child array at +0x30 (count +0x38).
#include "types/GFxAmpMemItem.h"

namespace {
// Struct_140e596e0_nodeBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e596e0_nodeBytes {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x14];
    void* unk30;                        // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140e596e0_nodeBytes) == 0x40, "Struct_140e596e0_nodeBytes layout");
}
extern "C" void* sub_140e596e0(GFxAmpMemItem* node /* src: GUESS (high) */, unsigned int divisor /* src: GUESS (high) */) {
    GFxAmpMemItem* nodeBytes = node;  // src: GUESS (medium) byte view for field offsets
    unsigned long long childIndex = 0;  // src: GUESS (high) loop counter over children
    nodeBytes->Value /= divisor;
    if ((nodeBytes->childCount)) {
        do {
            sub_140e596e0((GFxAmpMemItem*)(((void**)(*(void**)&nodeBytes->Children))[childIndex]), divisor);
            childIndex++;
        } while (childIndex < (nodeBytes->childCount));
    }
    return node;  // src: GUESS (low)
}
