// ExtraGroupConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraGroupConstraint.h
#include "types/ExtraGroupConstraint.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
extern "C" char vtbl_1417ed610[];
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];
namespace {
}

// sub_14018c5c0  name: ExtraGroupConstraint::ExtraGroupConstraint  // src: FO4_PDB (order: between 14018c4d0 and 14018d2b0; position, no other candidate close, 1 direct neighbour paired; FO4 size 139, here 150)
// sub_14018c5c0 -- ExtraGroupConstraint ctor
ExtraGroupConstraint* ExtraGroupConstraint::Construct(unsigned kind /* src: GUESS (low) */, unsigned* srcId /* src: GUESS (low) */, void* nameA /* src: GUESS (low) */, void* nameB /* src: GUESS (low) */, unsigned* vecA /* src: GUESS (low) */, unsigned* vecB /* src: GUESS (low) */, unsigned minValue /* src: GUESS (low) */, unsigned maxValue /* src: GUESS (low) */) {
    SKD_FN(14018c5c0);
    this->next = 0;
    (*(void**)this) = vtbl_1417ed610;
    this->constraintType = kind;
    this->entityB = *srcId;
    BSFixedString_ctor_b1040(&this->attachNodeNameA, nameA);  // src: GUESS (low)
    BSFixedString_ctor_b1040(&this->attachNodeNameB, nameB);  // src: GUESS (low)
    *(unsigned*)((long long*)this + 5) = vecA[0];
    *(unsigned*)((char*)this + 0x2c) = vecA[1];
    *(unsigned*)((long long*)this + 6) = vecA[2];
    *(unsigned*)((char*)this + 0x34) = vecB[0];
    *(unsigned*)((long long*)this + 7) = vecB[1];
    *(unsigned*)((char*)this + 0x3c) = vecB[2];
    this->originalCollisionGroupB = minValue;
    *(unsigned*)((char*)this + 0x44) = maxValue;
    return this;  // src: GUESS (low)
}

// sub_14018f310  name: ExtraGroupConstraint::~ExtraGroupConstraint  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraGroupConstraint())
// BSExtraData scalar deleting destructor (sub_14018f310): member dtors, vtable store, optional free (size 0x48).
ExtraGroupConstraint* ExtraGroupConstraint::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14018f310);
    BSFixedString_Release(&this->attachNodeNameB);
    BSFixedString_Release(&this->attachNodeNameA);
    (*(void**)this) = BSExtraData_vftable;  // reset vtable to the base-class table before freeing
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x48);
    return this;  // src: GUESS (low)
}

// sub_14018c660  name: ExtraGroupConstraint::LoadGame  // src: FO4_PDB (?LoadGame@ExtraGroupConstraint@@QEAAXPEAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14018c660: reads a sequence of fields from stream a2 into the struct at a1 (tag-dispatched 0x37 path).
void ExtraGroupConstraint::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(14018c660);
    ExtraGroupConstraint* out /* src: GUESS (low) */ = this;
    buf->LoadDataEndian(&out->constraintType, 4);
    buf->LoadFormID_14017a940((unsigned*)&out->entityB);
    buf->LoadStringA_140637c30(&out->attachNodeNameA);
    buf->LoadStringA_140637c30(&out->attachNodeNameB);
    // The format version gates how the float arrays are read (0x37 = float path).
    char version = buf->GetVersion();  // src: GUESS (medium)
    if (version == 0x37)
        buf->ReadHalfFloats((float*)&out->constraintOffsetA, 0xC);
    else
        buf->LoadDataEndian(&out->constraintOffsetA, 0xC);
    char version2 = buf->GetVersion();  // src: GUESS (medium)
    if (version2 == 0x37)
        buf->ReadHalfFloats((float*)&out->constraintOffsetB, 0xC);
    else
        buf->LoadDataEndian(&out->constraintOffsetB, 0xC);
    buf->LoadDataEndian(&out->originalCollisionGroupB, 4);
    char version3 = buf->GetVersion();  // src: GUESS (medium)
    if (version3 == 0x37)
        buf->ReadHalfFloats((float*)&out->dynamicMassScaleB, 4);
    else
        buf->LoadDataEndian(&out->dynamicMassScaleB, 4);
}
