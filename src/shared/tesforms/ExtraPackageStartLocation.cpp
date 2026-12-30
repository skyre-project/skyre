// ExtraPackageStartLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraPackageStartLocation.h
#include "types/ExtraPackageStartLocation.h"
#include "types/BSExtraData.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char vtbl_1417e9c98[];
namespace {
// Struct_140181930_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140181930_a1 {
    unsigned char _pad_0[0x10];
    unsigned long long worldLoc;           // 10  src: GUESS (low) (field of ExtraPackageStartLocation)
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140181930_a1) == 0x28, "Struct_140181930_a1 layout");
}

// sub_14017d520  name: ExtraPackageStartLocation::~ExtraPackageStartLocation  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraPackageStartLocation())
void* ExtraPackageStartLocation::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14017d520);
    ExtraPackageStartLocation* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSExtraData_vftable;
    // bit 0 of the flags requests the sized delete of the 0x28-byte object
    if ((freeFlags & 1) != 0)
        operator_delete_sized(self, 0x28);
    return self;  // src: GUESS (low)
}

// sub_1401818e0  name: ExtraPackageStartLocation::ExtraPackageStartLocation  // src: FO4_PDB (??0ExtraPackageStartLocation@@QEAA@PEAVTESWorldSpace@@PEAVTESObjectCELL@@AEBVNiPoint3@@M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 7.0 above the next one)
// sub_1401818e0 -- ExtraPackageStartLocation ctor(this, location, fallback, const float pos[3], float rot):
// +0x10 = location ? location : fallback; +0x18..0x20 = pos; +0x24 = rot.
ExtraPackageStartLocation* ExtraPackageStartLocation::Construct_1401818e0(TESWorldSpace* location /* src: GUESS (medium) */, TESObjectCELL* fallback /* src: GUESS (medium) */, const int* pos /* src: GUESS (medium) */, float rot /* src: GUESS (medium) */) {
    SKD_FN(1401818e0);
    *(void**)this = vtbl_1417e9c98;
    this->next = 0;
    *(long long*)&this->worldLoc.locPt.x = 0;
    *(int*)&this->worldLoc.locPt.z = 0;
    if (!location) location = (TESWorldSpace*)fallback;
    this->worldLoc.locationForm = location;
    *(int*)&this->worldLoc.locPt.x = pos[0];
    *(int*)&this->worldLoc.locPt.y = pos[1];
    *(int*)&this->worldLoc.locPt.z = pos[2];
    this->worldLoc.zRot = rot;
    return this;
}

// sub_140181930  name: ExtraPackageStartLocation::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: virtual bool IsNotEqual(const BSExtraData* a_rhs) const override)
// locals: src: GUESS (confidence: medium) (named from their use)
// Compares three 64-bit fields at +0x10..+0x20 for inequality.
unsigned int ExtraPackageStartLocation::IsNotEqual_140181930(BSExtraData* rhs) {
    SKD_FN(140181930);
    const Struct_140181930_a1* lhs = (const Struct_140181930_a1*)this;
    size_t diff = (const uint64_t)lhs->worldLoc - ((const uint64_t*)rhs)[2];
    if (!diff) {
        diff = (const uint64_t)lhs->unk18 - ((const uint64_t*)rhs)[3];
        if (!diff) {
            diff = (const uint64_t)lhs->unk20 - ((const uint64_t*)rhs)[4];
        }
    }
    return (unsigned int)(bool)(diff != 0);
}
