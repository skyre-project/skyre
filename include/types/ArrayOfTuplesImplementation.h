// ArrayOfTuplesImplementation -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ArrayOfTuplesImplementation/ArrayOfTuplesImplementation.cpp;
// keep it in step with the class file.
// REAL BASES: hkDataArrayImpl at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkDataArrayImpl=0
// inherit.py: was _pad_A -> hkDataRefCounted::externalCount
// inherit.py: was unk08 -> hkDataRefCounted::memSize
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkDataArrayImpl.h"

struct hkDataArrayImpl;
struct ArrayOfTuplesImplementation;

struct Opaque_140c63ad0_key;  // classhdr: method type
struct ArrayOfTuplesImplementation_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* getType;
    /* 002 */ void* clear;
    /* 003 */ void* reserve;
    /* 004 */ void* setSize;
    /* 005 */ void* getSize;
    /* 006 */ void* getClass;
    /* 007 */ void* getUnderlyingIntegerSize;
    /* 008 */ void* swizzleObjectMember;
    /* 009 */ void* asVec;
    /* 00A */ void* setVec;
    /* 00B */ void* asString;
    /* 00C */ void* setString;
    /* 00D */ void* asReal;
    /* 00E */ void* setReal;
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
    /* 011 */ void* asInt;
    /* 012 */ void* setInt;
    /* 013 */ void* asInt64;
    /* 014 */ void* setInt64;
    /* 015 */ void* asObject;
    /* 016 */ void* setObject;
    /* 017 */ void* asArray;
    /* 018 */ void* setArray;
    /* 019 */ void* vf19;
    /* 01A */ void* setAll_1A;
    /* 01B */ void* vf1B;
    /* 01C */ void* setAll_1C;
    /* 01D */ void* vf1D;
    /* 01E */ void* vf1E;
    /* 01F */ void* vf1F;
    /* 020 */ void* vf20;
    /* 021 */ void* setAll_21;
    /* 022 */ void* vf22;
    /* 023 */ void* vf23;
    /* 024 */ void* vf24;
};
static_assert(sizeof(ArrayOfTuplesImplementation_vtbl) == 0x128, "ArrayOfTuplesImplementation vtable");

struct ArrayOfTuplesImplementation : public hkDataArrayImpl {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ArrayOfTuplesImplementation();      // slot 000
    virtual int32_t getType() override;                 // slot 001  retail: sub_140c610e0
    virtual SKD_METHOD void clear() override;           // slot 002  sub_140c603d0
    virtual SKD_METHOD void reserve(int count) override; // slot 003  sub_140c625f0
    virtual SKD_METHOD void setSize(int count) override; // slot 004  sub_140c637c0
    virtual int32_t getSize() override;                 // slot 005  retail: sub_140c60f40
    virtual hkDataClassImpl* getClass() override;       // slot 006  retail: sub_140c60920
    virtual hkDataArrayImpl* swizzleObjectMember(const char* name) override; // slot 008  retail: sub_140c63ad0
    virtual hkDataArrayImpl* asArray(int32_t index) override; // slot 017  retail: sub_140c5f5a0
    virtual void setArray(int32_t index, hkDataArrayImpl* val) override; // slot 018  retail: sub_140c63020

    // flat union member was: const ArrayOfTuplesImplementation_vtbl* vtbl; // classhdr: vtable access

    hkDataArrayImpl* impl;                    // 10  (FO4_PDB: hkDataArrayImpl)  // src: FO4_PDB +0x10 (old: unk10)
    uint32_t tupleCount;                      // 18  std::uint32_t  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    ArrayOfTuplesImplementation* swizzle;     // 20  (retail code: ArrayOfTuplesImplementation)  // src: FO4_PDB +0x20 (old: unk20)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ArrayOfTuplesImplementation* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140c5dee0
    SKD_METHOD void* asArray(unsigned int count /* src: GUESS (low) */);    // sub_140c5f5a0
    SKD_METHOD int GetTupleCount();                     // sub_140c60f40
    SKD_METHOD unsigned GetFlags();                     // sub_140c610e0
    SKD_METHOD void setArray(int index /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */);  // sub_140c63020
    SKD_METHOD void* swizzleObjectMember(Opaque_140c63ad0_key* key /* src: GUESS (low) */); // sub_140c63ad0
    SKD_METHOD void* getClass_140c60920();              // sub_140c60920
};

static_assert(sizeof(ArrayOfTuplesImplementation) == 0x28, "ArrayOfTuplesImplementation layout");
static_assert(offsetof(ArrayOfTuplesImplementation, hkDataRefCounted::memSize) == 0x08, "ArrayOfTuplesImplementation layout");
static_assert(offsetof(ArrayOfTuplesImplementation, impl) == 0x10, "ArrayOfTuplesImplementation layout");
static_assert(offsetof(ArrayOfTuplesImplementation, tupleCount) == 0x18, "ArrayOfTuplesImplementation layout");
static_assert(offsetof(ArrayOfTuplesImplementation, swizzle) == 0x20, "ArrayOfTuplesImplementation layout");
