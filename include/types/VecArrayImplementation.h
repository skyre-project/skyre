// VecArrayImplementation -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/VecArrayImplementation.cpp;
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

struct VecArrayImplementation;

struct VecArrayImplementation_vtbl {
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
static_assert(sizeof(VecArrayImplementation_vtbl) == 0x128, "VecArrayImplementation vtable");

struct VecArrayImplementation : public hkDataArrayImpl {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~VecArrayImplementation();           // slot 000
    virtual int32_t getType() override;                 // slot 001  retail: sub_140c61120
    virtual SKD_METHOD void clear() override;           // slot 002  sub_140c604a0
    virtual void reserve(int32_t n) override;           // slot 003  retail: sub_140c626d0
    virtual void setSize(int32_t size) override;        // slot 004  retail: sub_140c63930
    virtual SKD_METHOD int getSize() override;          // slot 005  sub_140c60f90
    virtual hkDataClassImpl* getClass() override;       // slot 006  retail: sub_140c60970
    virtual void* asVec(int32_t index) override;        // slot 009  retail: sub_140c5fba0
    virtual void setVec(int32_t index, void* val) override; // slot 00A  retail: sub_140c63a60

    // flat union member was: const VecArrayImplementation_vtbl* vtbl;      // classhdr: vtable access

    void* dataData;                           // 10  // src: FO4_PDB (confidence: high) VecArrayImplementation::m_data.m_data (element buffer written by setVec, grown by setSize, freed in the destructor)
    int32_t dataSize;                         // 18  std::int32_t  // src: FO4_PDB (confidence: high) VecArrayImplementation::m_data.m_size (element total set by setSize and zeroed by clear)
    uint32_t dataCapacityAndFlags;            // 1C  std::uint32_t  // src: FO4_PDB (confidence: high) VecArrayImplementation::m_data.m_capacityAndFlags (capacity and flag word tested before growing and freeing)
    void* allocator;                          // 20  // src: GUESS (confidence: high) (passed to the array reserve as allocator; the destructor calls bufFree on it) (old: world)
    int32_t stride;                           // 28  std::int32_t  // src: GUESS (confidence: high) (elements per vector: multiplies the count in setSize, divides it in getSize)
    unsigned char _pad_2C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140c5e3b0
    SKD_METHOD __int64 setSize_140c63930(int count /* src: GUESS (medium) */);       // sub_140c63930
    SKD_METHOD long long getType_140c61120();           // sub_140c61120
    SKD_METHOD int setVec_140c63a60(int row /* src: GUESS (medium) */, const int* src /* src: GUESS (medium) */); // sub_140c63a60
};

static_assert(sizeof(VecArrayImplementation) == 0x30, "VecArrayImplementation layout");
static_assert(offsetof(VecArrayImplementation, hkDataRefCounted::memSize) == 0x08, "VecArrayImplementation layout");
static_assert(offsetof(VecArrayImplementation, dataData) == 0x10, "VecArrayImplementation layout");
static_assert(offsetof(VecArrayImplementation, dataSize) == 0x18, "VecArrayImplementation layout");
static_assert(offsetof(VecArrayImplementation, dataCapacityAndFlags) == 0x1C, "VecArrayImplementation layout");
static_assert(offsetof(VecArrayImplementation, allocator) == 0x20, "VecArrayImplementation layout");
static_assert(offsetof(VecArrayImplementation, stride) == 0x28, "VecArrayImplementation layout");
