// TESRegionObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionObject.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESRegionObject.cpp.
#include "types/TESRegionObjectList.h"
#include "types/TESRegionObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140258070_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140258070_result {
    unsigned char _pad_0[0x15];
    unsigned char minSlope;                // 15  src: GUESS (medium)
    unsigned char maxSlope;                // 16  src: GUESS (medium)
};
static_assert(sizeof(Struct_140258070_result) == 0x17, "Struct_140258070_result layout");
}
extern "C" char DAT_14180a2e0[];
extern "C" char DAT_141809f40[];
namespace {
// Struct_140258070_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140258070_child {
    void* regionObject;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140258070_child) == 0x10, "Struct_140258070_child layout");
}

// sub_140257bf0  name: TESRegionObject::~TESRegionObject  // src: EXE (RTTI TESRegionObject; destructor stores vtbl_14180a2e0)
// TESRegionObject::~TESRegionObject: reset vptr, release member at +0x40 via vslot 0(1), set base vptr.
void* TESRegionObject::Destruct() {
    SKD_FN(140257bf0);
    (*(void**)this) = TESRegionObject_vftable;
    // children is released through its first vtable slot, as in the original
    TESRegionObjectList* children = this->children;
    if (children)
        ((void (*)(void*, int))(*(const TESRegionObjectList_vtbl**)(children))->vf0)(children, 1);
    (*(void**)this) = TESRegionObjectBase_vftable;
    return TESRegionObjectBase_vftable;
}

// sub_140257c30  name: TESRegionObject::SetDensity  // src: FO4_PDB (TESRegionObject::SetDensity, exact hash of the masked bytes, unique on both sides)
// sub_140257c30: validate float in [0,100] and != current (+0x10); store, notify sub_140258070, return 1.
char TESRegionObject::SetDensity(float afDensity /* name src: FO4_PDB */) {
    SKD_FN(140257c30);
    // +0x10 falls inside data[0x30] in the header, so the float is accessed by offset.
    if (afDensity < 0.0f || afDensity > 100.0f || afDensity == this->data.density)
        return 0;
    this->data.density = afDensity;
    this->ConstrainData();
    return 1;
}

// sub_140257c70  name: TESRegionObject::SetCluster  // src: FO4_PDB (TESRegionObject::SetCluster, exact hash of the masked bytes, unique on both sides)
// sub_140257c70 -- if (v <= 0x64 && v != p->[0x14]) { p->[0x14] = v; sub_140258070(p); return true; } return false.
bool TESRegionObject::SetCluster(unsigned char acCluster /* name src: FO4_PDB */) {
    SKD_FN(140257c70);
    if (acCluster <= 0x64 && acCluster != this->data.cluster) {
        this->data.cluster = acCluster;
        this->ConstrainData();
        return true;
    }
    return false;
}

// sub_140257e60  name: TESRegionObject::SetMinimumZ  // src: FO4_PDB (TESRegionObject::SetMinimumZ, exact hash of the masked bytes, unique on both sides)
// sub_140257e60: set float at +0x1C if != current and <= max(+0x20), notify via sub_140258070; returns success flag
char TESRegionObject::SetMinimumZ(float afMinimumZ /* name src: FO4_PDB */) {
    SKD_FN(140257e60);
    // +0x1C is the stored float, +0x20 the upper bound; both fall inside TESRegionObject::data (0x10..0x40), so kept as raw offsets
    if (afMinimumZ == this->data.minimumZ || afMinimumZ > this->data.maximumZ)
        return 0;
    this->data.minimumZ = afMinimumZ;
    this->ConstrainData();
    return 1;
}

// sub_140258070  name: TESRegionObject::ConstrainData  // src: FO4_PDB (TESRegionObject::ConstrainData, Diaphora partial match (Local affinity, ratio 0.741), agrees with candidate rank 1)
// sub_140258070: recursive child walk; propagates byte fields at +0x15/+0x16 from the +0x48 node.
long long TESRegionObject::ConstrainData() {
    SKD_FN(140258070);
    TESRegionObjectList* childList = this->children;  // src: GUESS (medium)
    Struct_140258070_child* child = (Struct_140258070_child*)(childList ? (char*)&childList->item : (char*)0);  // src: GUESS (medium)  // first list entry; +8 skips the header
    Struct_140258070_result* result = (Struct_140258070_result*)this->parent;
    if (result) {
        unsigned char parentData15 = result->minSlope;  // src: GUESS (low)  // parent's data[5]
        if (this->data.minSlopeDegrees < parentData15)
            this->data.minSlopeDegrees = parentData15;
        result = (Struct_140258070_result*)result->maxSlope;  // parent's data[6]
        if (this->data.maxSlopeDegrees > (unsigned char)(long long)result)
            this->data.maxSlopeDegrees = (unsigned char)(long long)result;
    }
    for (; child; child = (Struct_140258070_child*)child->next) {
        if (!child->regionObject)
            break;
        result = (Struct_140258070_result*)((TESRegionObject*)child->regionObject)->ConstrainData();
    }
    return (long long)result;
}
