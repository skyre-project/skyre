// BSOrderedNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSOrderedNode.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSOrderedNode.cpp.
#include "types/Struct_1415705d0.h"
#include "types/NiAVObject.h"
#include "types/BSNiNode.h"
#include "types/BSOrderedNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415705d0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415705d0_p {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    float unk0C;                        // 0C
};
static_assert(sizeof(Struct_1415705d0_p) == 0x10, "Struct_1415705d0_p layout");
}
extern "C" char DAT_141b4b6f8[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];

// sub_1415705d0  name: BSOrderedNode::BSOrderedNode  // src: FO4_PDB (order: between 141570530 and 141570700; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 275, here 262)
// BSOrderedNode ctor (sub_1415705d0): base init, vtable, vec3 from arg or defaults, flag 0x2000 by validity.
BSOrderedNode* BSOrderedNode::Construct_1415705d0(NiAVObject* baseArg /* src: GUESS (low) */, Struct_1415705d0* vec /* src: GUESS (medium) */) {
    SKD_FN(1415705d0);
    Struct_1415705d0* p = vec;  // src: GUESS (medium) optional input vector
    float radius;  // src: GUESS (low) float at +0xc of input, compared to 0
    this->Construct_141005070((char*)baseArg, true);
    (*(const BSOrderedNode_vtbl**)(this)) = (const BSOrderedNode_vtbl*)BSOrderedNode_vftable;
    *(unsigned int*)&this->orderedBound.center.x = *(unsigned*)NiPoint3_ZERO;
    this->orderedBound.center.y = *(float*)g_HighProcessData_ctor_float;
    this->orderedBound.center.z = *(float*)g_HighProcessData_ctor_float_2;
    *(unsigned int*)&this->orderedBound.radius = 0;
    if (p) {
        radius = p->unk0C;
        *(unsigned int*)&this->orderedBound.center.x = p->unk00;
        *(unsigned int*)&this->orderedBound.center.y = p->unk04;
        *(unsigned int*)&this->orderedBound.center.z = p->unk08;
    } else {
        *(unsigned int*)&this->orderedBound.center.x = *(unsigned*)NiPoint3_ZERO;
        this->orderedBound.center.y = *(float*)g_HighProcessData_ctor_float;
        this->orderedBound.center.z = *(float*)g_HighProcessData_ctor_float_2;
        radius = 0.0f;
    }
    this->orderedBound.radius = radius;
    this->useStaticBound = p != 0;
    // flag 0x2000 is set only when the input vector is valid and nonzero
    if (!p || radius == 0.0f) {
        this->flags &= ~0x2000u;
        return this;
    } else {
        this->flags |= 0x2000u;
        return this;
    }
}
