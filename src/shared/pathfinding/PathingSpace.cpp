// PathingSpace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingSpace.h
#include "types/PathingSpace.h"
#include "types/TESWorldSpace.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" char DAT_1418dda70[];
extern "C" bool TESWorldSpace_GetMaxHeightAtPoint_123c0(void* self, void* center, float radius, void* outMaxZ);  // 1403123c0
extern "C" char DAT_1418dda28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct Opaque_1404e3890_v4;
namespace {
// Struct_1404e3890_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e3890_a3 {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0xE7];
    void* worldSpace;  // 128  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1404e3890_a3) == 0x130, "Struct_1404e3890_a3 layout");
}
extern "C" char vtbl_1418dda50[];
namespace {
// Struct_1404e3970_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e3970_vtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404e3970_vtbl) == 0x20, "Struct_1404e3970_vtbl layout");
}
namespace {
struct RefTarget {
    Struct_1404e3970_vtbl* vtbl;
    volatile long refCount;
    int pad0C;
    uint64_t field10;
    uint32_t field18;
};
}

// sub_1404e3910  name: PathingSpace::GetType  // src: LE_MAP (?GetType@PathingSpace@@UBEIXZ, matched by vtable slot 0x0 of PathingSpace)
unsigned int PathingSpace::GetType() {
    SKD_FN(1404e3910);
    unsigned int value = 0;  // src: GUESS (low) (out-param filled by sub_140ce2240)
    BSCRC32_GenerateCRC_e2240(&value, str_PathingSpace, 0);  // src: GUESS (low)
    return value;  // src: GUESS (low)
}

// sub_1404e3a10  name: PathingSpace::GetMaximumHeightAtPosition  // src: LE_MAP (?GetMaximumHeightAtPosition@PathingSpace@@UBE_NABVNiPoint3@@MAAM@Z, matched by vtable slot 0x2 of PathingSpace)
// sub_1404e3a10: sets *a4 = -FLT_MAX, then returns (this->+0x18 == 1) && sub_1403123c0(this->+0x10, a2, a3, a4).
bool PathingSpace::GetMaximumHeightAtPosition(float* origin /* src: GUESS (low) */, float radius /* src: GUESS (low) */, float* outValue /* src: GUESS (medium) */) {
    SKD_FN(1404e3a10);
    // outValue is pre-set to -FLT_MAX (bit pattern 0xff7fffff) before the search
    *(unsigned int*)outValue = 0xff7fffffu;
    if (this->type == 1 && TESWorldSpace_GetMaxHeightAtPoint_123c0(this->interiorCell, origin, radius, outValue))
        return true;
    return false;
}

// sub_1404e3a80  name: PathingSpace::`scalar deleting destructor'  // src: LE_MAP (??_GPathingSpace@@UAEPAXI@Z, matched by vtable slot 0x3 of PathingSpace)
// sub_1404e3a80: scalar deleting destructor for BSPathingSpace (vtable 0x1418dda28); frees 0x20-byte object when flag bit 0 set.
PathingSpace* PathingSpace::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404e3a80);
    // Reset the vtable pointer to BSPathingSpace before any free.
    *((void**)this) = BSPathingSpace_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_1404e3890  name: PathingSpace::PathingSpace  // src: FO4_PDB (PathingSpace::PathingSpace, Diaphora partial match (Mnemonics and names, ratio 0.969), agrees with candidate rank 1)
// sub_1404e3890: PathingSpace constructor
PathingSpace* PathingSpace::Construct_1404e3890(TESWorldSpace* worldSpace, void* object__p) {
    SKD_FN(1404e3890);
    Struct_1404e3890_a3* object /* src: GUESS (low) */ = (Struct_1404e3890_a3*)object__p;
    this->_refCount = 0;
    *(void**)this = vtbl_1418dda50;
    this->type = -1;

    if (worldSpace) {
        this->type = 1;
        this->interiorCell = worldSpace;
        return this;
    }

    if ((object->cellFlags & 1) == 0) {
        Opaque_1404e3890_v4* unk128 = (Opaque_1404e3890_v4*)(object->worldSpace);
        if (unk128) {
            this->type = 1;
            this->interiorCell = unk128;
            return this;
        }
    }

    this->type = 0;
    this->interiorCell = object;
    return this;
}

// sub_1404e3940  name: PathingSpace::GetClassType  // src: FO4_PDB (PathingSpace::GetClassType, tufill sim 0.74)
// sub_1404e3940: returns the unsigned out-value of sub_140ce2240(&v, "PathingSpace", 0).
// static
unsigned int PathingSpace::GetClassType() {
    SKD_FN(1404e3940);
    unsigned int icrc /* name src: FO4_PDB */;  // name was: pathingSpace (GUESS medium) (out-value named by the "PathingSpace" string)
    icrc = 0;
    ((int (*)(unsigned* out, const char* s, int mode))BSCRC32_GenerateCRC_e2240)(&icrc, str_PathingSpace, 0);  // src: GUESS (low)
    return icrc;  // src: GUESS (low)
}

// sub_1404e3970  name: PathingSpace::IsEqual  // src: LE_MAP (?IsEqual@PathingSpace@@UBE_NABV?$BSTSmartPointer@VBSPathingSpace@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0x1 of PathingSpace)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404e3970: compares ref-counted object against smart-pointer target
bool PathingSpace::IsEqual_1404e3970(void* a2__p) {
    SKD_FN(1404e3970);
    RefTarget* ownTarget = (RefTarget*)this;
    RefTarget** otherPtr = (RefTarget**)a2__p;
    RefTarget* p = *otherPtr;
    int otherType = (*(int(__fastcall**)(RefTarget*))p->vtbl)(p);
    int ownType = (*(int(__fastcall**)(RefTarget*))ownTarget->vtbl)(ownTarget);
    if (otherType == ownType) {
        RefTarget* obj = *otherPtr;
        volatile long* rc = &obj->refCount;
        if (obj)
            _InterlockedIncrement(rc);
        bool eq = (obj->field18 == ownTarget->field18 && obj->field10 == ownTarget->field10);
        if (_InterlockedExchangeAdd(rc, -1) == 1)
            (*(void(__fastcall**)(RefTarget*, unsigned int))(obj->vtbl)->unk18)(obj, 1);
        return eq;
    }
    return false;
}
