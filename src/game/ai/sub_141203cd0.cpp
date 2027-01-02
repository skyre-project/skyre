// name: BSPathingNode::BSPathingNode  // src: LE_MAP (??0BSPathingNode@@QAE@ABVBSPathingLocation@@ABVNiPoint3@@@Z, matched by reading the code, confidence: high: location and tangent copied, no action)
// sub_141203cd0: call sub_1411b6600(this,a2), copy 3 dwords from a3 into this+0x38..0x40, clear +0x30 (qword) and +0x2b (byte), return this.
#include "types/BSPathingNode.h"

extern "C" void BSPathingLocation_ctor_b6600(void* self, const void* a2);

extern "C" BSPathingNode* sub_141203cd0(BSPathingNode* self /* src: GUESS (high) */, BSPathingLocation* arLocation /* name src: FO4_PDB */, clib::NiPoint3* arTangent /* name src: FO4_PDB */) {
    BSPathingLocation_ctor_b6600(self, arLocation);  // src: GUESS (low)
    // three dwords copied from src into the 0x38..0x40 block
    self->tangent.x = arTangent->x;
    self->tangent.y = arTangent->y;
    self->tangent.z = arTangent->z;
    // reset the qword at +0x30 and the flag byte at +0x2B
    self->actionAtNode = 0;
    self->clientData = 0;
    return self;  // src: GUESS (low)
}
