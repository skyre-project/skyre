// VariableIntArrayImplementation -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/VariableIntArrayImplementation.cpp;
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

struct VariableIntArrayImplementation;

struct Opaque_140c63380_value;  // classhdr: method type
struct VariableIntArrayImplementation_vtbl {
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
    /* 025 */ void* getIntType;  // src: LE_MAP
};
static_assert(sizeof(VariableIntArrayImplementation_vtbl) == 0x130, "VariableIntArrayImplementation vtable");

struct VariableIntArrayImplementation : public hkDataArrayImpl {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~VariableIntArrayImplementation();   // slot 000
    virtual int32_t getType() override;                 // slot 001  retail: sub_140c61110
    virtual void clear() override;                      // slot 002  retail: sub_140c60440
    virtual SKD_METHOD void reserve(int count /* src: GUESS (high) */) override; // slot 003  sub_140c62670
    virtual void setSize(int32_t size) override;        // slot 004  retail: sub_140c63850
    virtual int32_t getSize() override;                 // slot 005  retail: sub_140c60f70
    virtual hkDataClassImpl* getClass() override;       // slot 006  retail: sub_140c60960
    virtual int32_t getUnderlyingIntegerSize() override; // slot 007  retail: sub_140c61170
    virtual int32_t asInt(int32_t index) override;      // slot 011  retail: sub_140c5f820
    virtual void setInt(int32_t index, int32_t val) override; // slot 012  retail: sub_140c63400
    virtual int64_t asInt64(int32_t index) override;    // slot 013  retail: sub_140c5f770
    virtual void setInt64(int32_t index, int64_t val) override; // slot 014  retail: sub_140c63380
    virtual void setAll_1C(void* a0, int32_t n) override; // slot 01C  retail: sub_140c62e10
    virtual void getIntType();                          // slot 025  signature unknown

    // flat union member was: const VariableIntArrayImplementation_vtbl* vtbl; // classhdr: vtable access

    int32_t arrayType;                        // 10  std::int32_t  // src: FO4_PDB +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    uint64_t int32ArrayData;                  // 18  std::uint64_t  // src: FO4_PDB (confidence: high) VariableIntArrayImplementation::m_int32Array.m_data (4-byte element array written by setInt, grown by setSize, freed in the destructor)
    uint32_t int32ArraySize;                  // 20  std::uint32_t  // src: FO4_PDB (confidence: high) VariableIntArrayImplementation::m_int32Array.m_size (count of the 4-byte array updated by setSize and cleared)
    int32_t int32ArrayCapacityAndFlags;       // 24  std::int32_t  // src: FO4_PDB (confidence: high) VariableIntArrayImplementation::m_int32Array.m_capacityAndFlags (capacity and flag word of the 4-byte array tested before growing and freeing)
    void* int64ArrayData;                     // 28  // src: FO4_PDB (confidence: high) VariableIntArrayImplementation::m_int64Array.m_data (8-byte element array written by setInt64 and grown by setSize)
    uint32_t int64ArraySize;                  // 30  std::uint32_t  // src: FO4_PDB (confidence: high) VariableIntArrayImplementation::m_int64Array.m_size (count of the 8-byte array updated by setSize and cleared)
    int32_t int64ArrayCapacityAndFlags;       // 34  std::int32_t  // src: FO4_PDB (confidence: high) VariableIntArrayImplementation::m_int64Array.m_capacityAndFlags (capacity and flag word of the 8-byte array tested before growing and freeing)
    void* allocator;                          // 38  // src: GUESS (confidence: high) (Havok memory allocator used to grow and free both arrays)
    uint8_t assigned;                         // 40  std::uint8_t  // src: FO4_PDB +0x40 (old: unk40)
    unsigned char _pad_41[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void clear_140c60440();                  // sub_140c60440
    SKD_METHOD __int64 setAll(__int64* values /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */);        // sub_140c62e10
    SKD_METHOD void* setInt64(int index /* src: GUESS (medium) */, Opaque_140c63380_value* value /* src: GUESS (medium) */);      // sub_140c63380
    SKD_METHOD long long setInt(ptrdiff_t index /* src: GUESS (low) */, int value /* src: GUESS (low) */);        // sub_140c63400
    SKD_METHOD void setSize_140c63850(int newCount /* src: GUESS (medium) */);       // sub_140c63850
    SKD_METHOD void** Destruct_140c5db10();             // sub_140c5db10
    SKD_METHOD unsigned int asInt_140c5f820(int idx /* src: GUESS (medium) */); // sub_140c5f820
    SKD_METHOD unsigned int getIntType_140c60c70();     // sub_140c60c70
    SKD_METHOD unsigned getSize_140c60f70();            // sub_140c60f70
    SKD_METHOD VariableIntArrayImplementation* sub_140c5e330(unsigned flags /* src: GUESS (medium) */); // sub_140c5e330
};

static_assert(sizeof(VariableIntArrayImplementation) == 0x48, "VariableIntArrayImplementation layout");
static_assert(offsetof(VariableIntArrayImplementation, hkDataRefCounted::memSize) == 0x08, "VariableIntArrayImplementation layout");
static_assert(offsetof(VariableIntArrayImplementation, arrayType) == 0x10, "VariableIntArrayImplementation layout");
static_assert(offsetof(VariableIntArrayImplementation, int32ArrayData) == 0x18, "VariableIntArrayImplementation layout");
static_assert(offsetof(VariableIntArrayImplementation, int32ArraySize) == 0x20, "VariableIntArrayImplementation layout");
static_assert(offsetof(VariableIntArrayImplementation, int32ArrayCapacityAndFlags) == 0x24, "VariableIntArrayImplementation layout");
static_assert(offsetof(VariableIntArrayImplementation, int64ArrayData) == 0x28, "VariableIntArrayImplementation layout");
static_assert(offsetof(VariableIntArrayImplementation, int64ArraySize) == 0x30, "VariableIntArrayImplementation layout");
static_assert(offsetof(VariableIntArrayImplementation, int64ArrayCapacityAndFlags) == 0x34, "VariableIntArrayImplementation layout");
static_assert(offsetof(VariableIntArrayImplementation, allocator) == 0x38, "VariableIntArrayImplementation layout");
static_assert(offsetof(VariableIntArrayImplementation, assigned) == 0x40, "VariableIntArrayImplementation layout");
