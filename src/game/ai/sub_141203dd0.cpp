// name: AIPackageTarget::Init  // src: GUESS (confidence: low) (calls a base init, copies a refcounted pointer InterlockedIncrement at +8 and three dwords, clears a)
// Copies a refcounted pointer and three dwords into the object at +0x30..+0x40, clears +0x2b, returns this.
#include "types/Struct_1411b6f20.h"
#include "types/Struct_1411b6600.h"
#include <intrin.h>

namespace {
// Struct_141203dd0_aspActionAtNode_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141203dd0_aspActionAtNode::unk00; class not known)
struct Struct_141203dd0_aspActionAtNode_unk00 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_141203dd0_aspActionAtNode_unk00) == 0xC, "Struct_141203dd0_aspActionAtNode_unk00 layout");
}

namespace {
// Struct_141203dd0_aspActionAtNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141203dd0_aspActionAtNode {
    Struct_141203dd0_aspActionAtNode_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_141203dd0_aspActionAtNode) == 0x8, "Struct_141203dd0_aspActionAtNode layout");
}

extern "C" void* BSPathingLocation_ctor_b6600(void* self, const void* a2);

extern "C" Struct_1411b6600* sub_141203dd0(Struct_1411b6600* obj /* src: GUESS (high) */, Struct_1411b6f20* arLocation /* name src: FO4_PDB */, Struct_141203dd0_aspActionAtNode* aspActionAtNode /* name src: FO4_PDB */, unsigned int* arTangent /* name src: FO4_PDB */) {
    BSPathingLocation_ctor_b6600(obj, arLocation);  // src: GUESS (low)
    obj->unk30 = (MovementMessageActivateDoor*)aspActionAtNode->unk00;
    if (aspActionAtNode->unk00)
        _InterlockedIncrement((volatile long*)&aspActionAtNode->unk00->unk08);
    obj->unk38 = arTangent[0];
    obj->unk3C = arTangent[1];
    obj->unk40 = arTangent[2];
    obj->unk2B = 0;
    return obj;  // src: GUESS (low)
}
