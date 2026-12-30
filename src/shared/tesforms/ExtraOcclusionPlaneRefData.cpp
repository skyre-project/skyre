// ExtraOcclusionPlaneRefData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraOcclusionPlaneRefData.h
#include "types/ExtraOcclusionPlaneRefData.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_14016af10_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14016af10_table;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417ea418[];
extern "C" char DAT_1417e5f20[];
namespace {
// Struct_140186370_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140186370_a2 {
    unsigned char _pad_0[0x10];
    unsigned long long data;  // 10  src: GUESS (low) (field of ExtraOcclusionPlaneRefData)
};
static_assert(sizeof(Struct_140186370_a2) == 0x18, "Struct_140186370_a2 layout");
}

// sub_14017d3e0  name: ExtraOcclusionPlaneRefData::~ExtraOcclusionPlaneRefData  // src: COMMONLIB (vtable slot 0x0: ~ExtraOcclusionPlaneRefData() override)
// sub_14017d3e0: calls sub_140186320(); if (a2 & 1) sub_1415a743c(a1, 0x18); returns a1
ExtraOcclusionPlaneRefData* ExtraOcclusionPlaneRefData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017d3e0);
    this->Destruct();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_140186320  name: ExtraOcclusionPlaneRefData::~ExtraOcclusionPlaneRefData  // src: GUESS (confidence: medium) (resets vtable to derived then base, releases owned +0x10 object, dtor-shaped; caller is the same-nam)
// ExtraOcclusionPlaneRefData dtor: release owned +0x10 object (size 0x10), reset to BSExtraData vtable.
void** ExtraOcclusionPlaneRefData::Destruct() {
    SKD_FN(140186320);
    ((void**)this)[0] = ExtraOcclusionPlaneRefData_vftable;
    Opaque_14016af10_table* owned = (Opaque_14016af10_table*)((void**)this)[2];  // src: GUESS (medium) owned object at +0x10
    if (owned)
        operator_delete_sized(owned, 0x10);
    ((void**)this)[2] = 0;
    ((void**)this)[0] = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}

// sub_140186370  name: ExtraOcclusionPlaneRefData::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: bool IsNotEqual(const BSExtraData* a_rhs) const override)
// locals: src: GUESS (confidence: low) (named from their use)
// Compares two 4-dword arrays at +0x10 for inequality (handling null pointers).
unsigned int ExtraOcclusionPlaneRefData::IsNotEqual_140186370(void* a2__p) {
    SKD_FN(140186370);
    const Struct_140186370_a2* rhs = (const Struct_140186370_a2*)a2__p;
    const int32_t* lhsWords = (const int32_t* const)this->data;
    const int32_t* rhsWords = (const int32_t* const)rhs->data;
    if (!lhsWords) {
        if (!rhsWords)
            return (unsigned int)(bool)(false);
    } else if (rhsWords) {
        for (s64 i = 0; i < 4; ++i) {
            if (lhsWords[i] != rhsWords[i])
                return (unsigned int)(bool)(true);
        }
        return (unsigned int)(bool)(false);
    }
    return (unsigned int)(bool)(true);
}
