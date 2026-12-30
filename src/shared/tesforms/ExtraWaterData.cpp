// ExtraWaterData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraWaterData.h
#include "types/ExtraWaterData.h"
#include "types/BSExtraData.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
struct Struct_14018c3a0_owned;
}
namespace {
// Struct_14018c420_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14018c420_self {
    unsigned char _pad_0[0x20];
    Struct_14018c3a0_owned* currentArray;  // 20  src: GUESS (low) (field of ExtraWaterData)
};
static_assert(sizeof(Struct_14018c420_self) == 0x28, "Struct_14018c420_self layout");
}

namespace {
struct Struct_14018c420_elemA;
}
namespace {
// Struct_14018c3a0_owned: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018c3a0_owned {
    Struct_14018c420_elemA* unk00;  // 00
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_14018c3a0_owned) == 0x10, "Struct_14018c3a0_owned layout");
}

namespace {
// Struct_14018c420_elemA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018c420_elemA {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_14018c420_elemA) == 0x10, "Struct_14018c420_elemA layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void BSCurrent_ActionArray_dtor(void* p);  // 140fcc500
extern "C" char DAT_1417ea798[];
extern "C" char DAT_1417e5f20[];

// sub_14017de30  name: ExtraWaterData::~ExtraWaterData  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraWaterData())
// sub_14017de30: call sub_14018c3a0; if (flag & 1) call sub_1415a743c(this, 0x28); return this.
void* ExtraWaterData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017de30);
    ExtraWaterData* self /* src: GUESS (high) */ = this;
    self->Destruct();  // src: GUESS (low)
    // bit 0 of flags requests freeing the object (scalar deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x28);
    return self;  // src: GUESS (low)
}

// sub_14018c3a0  name: ExtraWaterData::~ExtraWaterData  // src: EXE (stores the vtables ExtraWaterData -> BSExtraData into its object in this order (RTTI))
// ExtraWaterData dtor: reset vptr, release owned objects, rebase to BSExtraData vptr.
void** ExtraWaterData::Destruct() {
    SKD_FN(14018c3a0);
    ExtraWaterData* self /* src: GUESS (high) */ = this;
    (*(void**)self) = ExtraWaterData_vftable;  // offset 0 is the vptr
    Struct_14018c3a0_owned* owned = (Struct_14018c3a0_owned*)self->currentArray;  // src: GUESS (medium) (owned 0x18-byte block freed below)
    if (owned) {
        BSCurrent_ActionArray_dtor(owned);
        operator_delete_sized(owned, 0x18);
    }
    RefObj* refObj = (RefObj*)(self->water);  // src: GUESS (medium) (released via hkReferencedObject::RemoveReference)
    if (refObj)
        hkReferencedObject_RemoveReference(refObj);
    self->water = nullptr;
    (*(void**)self) = BSExtraData_vftable;  // rebase to base vptr
    return (void**)BSExtraData_vftable;
}

// sub_14018c420  name: ExtraWaterData::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: virtual bool IsNotEqual(const BSExtraData* a_rhs) const override)
// sub_14018c420 -- compare two 0x10-element arrays (owner at +0x20, count at owner+0xc, element data at owner+0).
// Returns nonzero when they differ (structure mirrors retail: null/size checks, then element-wise 16-byte compare).
char ExtraWaterData::IsNotEqual_14018c420(BSExtraData* rhs /* src: GUESS (high) */) {
    SKD_FN(14018c420);
    ExtraWaterData* self /* src: GUESS (high) */ = this;
    Struct_14018c3a0_owned* ownerArrA = (Struct_14018c3a0_owned*)self->currentArray;  // src: GUESS (medium) owner array of this object
    char result = 0;  // src: GUESS (high) return flag, 1 when different
    Struct_14018c3a0_owned* ownerArrB = ((Struct_14018c420_self*)rhs)->currentArray;  // src: GUESS (medium) owner array of rhs
    if (ownerArrA == nullptr) {
        if (ownerArrB != nullptr) {
            return 1;
        }
        return result;
    }
    if (ownerArrB == nullptr || ownerArrA->unk0C != ownerArrB->unk0C) {
        return 1;
    }
    unsigned int index = 0;  // src: GUESS (medium) element index
    do {
        if (ownerArrA->unk0C <= index) {
            return result;
        }
        Struct_14018c420_elemA* elemA = &ownerArrA->unk00[(unsigned long long)index];  // src: GUESS (medium) element of a
        Struct_14018c420_elemA* elemB = &ownerArrB->unk00[(unsigned long long)index];  // src: GUESS (medium) element of b
        long long diff = elemA->unk00 - elemB->unk00;  // src: GUESS (medium) first 8 bytes difference
        if (diff == 0) {
            diff = elemA->unk08 - elemB->unk08;  // second 8 bytes, only checked when the first half matches
        }
        if (diff != 0) {
            result = 1;
        }
        ++index;
    } while (result == 0);
    return result;
}
