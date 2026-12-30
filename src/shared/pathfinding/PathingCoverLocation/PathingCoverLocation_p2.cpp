// PathingCoverLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingCoverLocation.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PathingCoverLocation.cpp.
#include "polymorphic_object.h"
#include "types/PathingCell.h"
#include "types/BSPathingCell.h"
#include "types/Struct_1411b6cf0.h"
#include "types/PathingStreamLoadGame.h"
#include "types/PathingCoverLocation.h"
#include "types/Pathing.h"
#include <intrin.h>
struct BSPathingStreamRead;

namespace {
// Struct_1404f46e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f46e0_this {
    unsigned char _pad_0[0x8];
    unsigned char location[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f46e0_this) == 0x10, "Struct_1404f46e0_this layout");
}

namespace {
// Struct_1411b6cf0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b6cf0_this {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned short unk28;               // 28
    char unk2A;                         // 2A
    unsigned char _pad_2B[0x5];
};
static_assert(sizeof(Struct_1411b6cf0_this) == 0x30, "Struct_1411b6cf0_this layout");
}
extern "C" long long BSPathingLocation_Read(void* self, BSPathingStreamRead* aStream);  // 1411b81e0
namespace {
// Struct_1411b6cf0_handle: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b6cf0_handle {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411b6cf0_handle) == 0x18, "Struct_1411b6cf0_handle layout");
}
extern "C" Pathing* DAT_1431ec8d8;

// sub_1404f46e0  name: PathingCoverLocation::Read  // src: LE_MAP (?Read@PathingCoverLocation@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0x1 of PathingCoverLocation)
// sub_1404f46e0: serializes object fields (+0x8 base and +0x38..+0x62 members) via stream vtable calls
// Draft fk04 checked line by line against the retail asm (2026-11-25); it was a trap stub.
void PathingCoverLocation::Read(PathingStreamLoadGame* aStream /* name src: FO4_PDB */) {
    SKD_FN(1404f46e0);
    BSPathingLocation_Read(((Struct_1404f46e0_this*)this)->location, aStream);
    aStream->DoRead_1(&this->leftVertex.x);
    aStream->DoRead_1(&this->leftVertex.y);
    aStream->DoRead_1(&this->leftVertex.z);
    aStream->DoRead_1(&this->rightVertex.x);
    aStream->DoRead_1(&this->rightVertex.y);
    aStream->DoRead_1(&this->rightVertex.z);
    aStream->DoRead_1(&this->edgeDirection.x);
    aStream->DoRead_1(&this->edgeDirection.y);
    aStream->DoRead_1(&this->edgeDirection.z);
    aStream->DoRead_8(&this->coverHeight);
    aStream->DoRead_A(&this->standCover);
    aStream->DoRead_A(&this->higherThanCrouch);
    aStream->DoRead_A(&this->leftEdgeOpen);
    aStream->DoRead_A(&this->rightEdgeOpen);
    aStream->DoRead_8(&this->edge);
    aStream->DoRead_8(&this->state);
}
