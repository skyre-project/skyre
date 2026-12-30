// FindTriangleForLocationWaterFilter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FindTriangleForLocationWaterFilter.h
#include "types/FindTriangleForLocationWaterFilter.h"
#include "types/FindTriangleForLocationFilterCheckDeltaZ.h"
#include "types/BSNavmesh.h"
#include "global_names.h"  // global names
#include "types/_nested.h"
extern "C" char DAT_141868408[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1411b8fe0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b8fe0_entry {
    unsigned char _pad_0[0xC];
    unsigned int triangleFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b8fe0_entry) == 0x10, "Struct_1411b8fe0_entry layout");
}
namespace {
// Struct_1411b8fe0_posA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b8fe0_posA {
    unsigned char _pad_0[0x8];
    float height;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411b8fe0_posA) == 0x10, "Struct_1411b8fe0_posA layout");
}
extern "C" char DAT_14193fa40[];

// sub_1411c53c0  name: FindTriangleForLocationWaterFilter::`scalar deleting destructor'  // src: FO4_PDB (FindTriangleForLocationWaterFilter::`scalar deleting destructor', vtable sim 0.73)
// FindTriangleForLocationFilter scalar deleting dtor: set vtable, optional sized free.
FindTriangleForLocationWaterFilter* FindTriangleForLocationWaterFilter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411c53c0);
    // Reset the object's vtable pointer before any free.
    *(void**)this = FindTriangleForLocationFilter_vftable;
    // Bit 0 of flags requests freeing the 0x18-byte object.
    if ((flags & 1) != 0) operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

static __forceinline bool IsWaterTriangle(const Struct_1411b8fe0_entry* entry) { return (entry->triangleFlags >> 9) & 1; }

// sub_1411b8fe0  name: FindTriangleForLocationWaterFilter::IsValidTri  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of FindTriangleForLocationFilter; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1411b8fe0: height-window test chosen by flag 0x200 of the a3->tbl[a4] entry (0x10 bytes each, table at +0x28).
// body: MUDCRAB (skyrim_shared/pathfinding/FindTriangleForLocationWaterFilter_11b8fe0.cpp)
bool FindTriangleForLocationWaterFilter::IsValidTri_1411b8fe0(void* posA__p, BSNavmesh* owner /* src: GUESS (medium) */, unsigned short index /* src: GUESS (medium) */, void* posB__p) {
    SKD_FN(1411b8fe0);
    FindTriangleForLocationFilterCheckDeltaZ* bounds /* src: GUESS (medium) */ = (FindTriangleForLocationFilterCheckDeltaZ*)this;
    Struct_1411b8fe0_posA* posA /* src: GUESS (medium) */ = (Struct_1411b8fe0_posA*)posA__p;
    Struct_1411b8fe0_posA* posB /* src: GUESS (medium) */ = (Struct_1411b8fe0_posA*)posB__p;
    Struct_1411b8fe0_entry* entry = (Struct_1411b8fe0_entry*)&((clib::BSNavmeshTriangle*)owner->triangles.data)[(unsigned long long)index];  // src: GUESS (medium)
    // bit 9 (0x200) of the entry flags selects the two-sided window check
    if (entry && IsWaterTriangle(entry)) {
        const float d = posA->height - posB->height;
        if (d >= 0.0f && !(posA->height > ((float*)bounds)[4]))
            return true;
        if (d < 0.0f && d >= *(float*)kFloat_Neg64)
            return true;
        return false;
    } else {
        const float d = posA->height - posB->height;
        if (d >= 0.0f && !(d > bounds->maxDistAbove))
            return true;
        if (d < 0.0f && !(-d > bounds->maxDistBelow))
            return true;
        return false;
    }
}

