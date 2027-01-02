// ArrayOfTuplesImplementation__View -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/ArrayOfTuplesImplementation/ArrayOfTuplesImplementation__View.cpp;
// keep it in step with the class file.
// REAL BASES: hkDataArrayImpl at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkDataArrayImpl=0
// inherit.py: was _pad_A -> hkDataRefCounted::externalCount
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkDataArrayImpl.h"

struct ArrayOfTuplesImplementation__View;

struct ArrayOfTuplesImplementation;  // classhdr: method type
struct ArrayOfTuplesImplementation__View_vtbl {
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
static_assert(sizeof(ArrayOfTuplesImplementation__View_vtbl) == 0x128, "ArrayOfTuplesImplementation__View vtable");

struct hkDataObjectImpl;  // classhdr: method type
struct hkDataArrayImpl;  // classhdr: method type
struct ArrayOfTuplesImplementation__View : public hkDataArrayImpl {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ArrayOfTuplesImplementation__View(); // slot 000
    virtual int32_t getType() override;                 // slot 001  retail: sub_140c61150
    virtual void clear() override;                      // slot 002  retail: sub_140c604b0
    virtual void reserve(int32_t n) override;           // slot 003  retail: sub_140c62710
    virtual void setSize(int32_t size) override;        // slot 004  retail: sub_140c639b0
    virtual int32_t getSize() override;                 // slot 005  retail: sub_140c60fa0
    virtual hkDataClassImpl* getClass() override;       // slot 006  retail: sub_140c60980
    virtual hkDataArrayImpl* swizzleObjectMember(const char* name) override; // slot 008  retail: sub_140c63bc0
    virtual SKD_METHOD void* asVec(int index) override; // slot 009  sub_140c5fbc0
    virtual SKD_METHOD void setVec(int index, void* value) override; // slot 00A  sub_140c63aa0
    virtual SKD_METHOD const char* asString(int index) override; // slot 00B  sub_140c5faf0
    virtual SKD_METHOD void setString(int index, const char* value) override; // slot 00C  sub_140c63a30
    virtual float asReal(int32_t index) override;       // slot 00D  retail: sub_140c5fa30
    virtual SKD_METHOD void setReal(int index, float value) override; // slot 00E  sub_140c635d0
    virtual int32_t asInt(int32_t index) override;      // slot 011  retail: sub_140c5f850
    virtual SKD_METHOD void setInt(int index, int value) override; // slot 012  sub_140c63440
    virtual SKD_METHOD long long asInt64(int index) override; // slot 013  sub_140c5f7a0
    virtual SKD_METHOD void setInt64(int index, long long value) override; // slot 014  sub_140c633c0
    virtual SKD_METHOD hkDataObjectImpl* asObject(int index) override; // slot 015  sub_140c5f970
    virtual void setObject(int32_t index, hkDataObjectImpl* val) override; // slot 016  retail: sub_140c63590
    virtual hkDataArrayImpl* asArray(int32_t index) override; // slot 017  retail: sub_140c5f650
    virtual SKD_METHOD void setArray(int index, hkDataArrayImpl* value) override; // slot 018  sub_140c63330
    virtual void setAll_1A(void* a0, int32_t n) override; // slot 01A  retail: sub_140c62ef0
    virtual void setAll_21(void* a0, int32_t n) override; // slot 021  retail: sub_140c62e70

    // flat union member was: const ArrayOfTuplesImplementation__View_vtbl* vtbl; // classhdr: vtable access

    ArrayOfTuplesImplementation* owner;       // 10  // src: FNV_XBOX_PDB +0x10 (old: unk10)  // type src: FO4_PDB
    int32_t baseIndex;                        // 18  std::int32_t  // src: FNV_XBOX_PDB +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ArrayOfTuplesImplementation* Destruct_140c5e480(unsigned flags /* src: GUESS (medium) */); // sub_140c5e480
    SKD_METHOD unsigned int GetInvertedInnerFlag20();   // sub_140c61150
    SKD_METHOD void SetByteRange(const uint8_t* bytes /* src: GUESS (high) */, int count /* src: GUESS (high) */); // sub_140c62e70
    SKD_METHOD void SetFloatValues(const float* values /* src: GUESS (medium) */, int count /* src: GUESS (medium) */); // sub_140c62ef0
    SKD_METHOD void* CreateView();                      // sub_140c63bc0
    SKD_METHOD uint64_t asArray_140c5f650(uint32_t index /* src: GUESS (low) */); // sub_140c5f650
    SKD_METHOD void* asInt_140c5f850(int index /* src: GUESS (high) */);           // sub_140c5f850
    SKD_METHOD uint64_t asReal_140c5fa30(uint32_t idx); // sub_140c5fa30
    SKD_METHOD void* getClass_140c60980();              // sub_140c60980
    SKD_METHOD uint64_t setObject_140c63590(uint32_t index /* src: GUESS (low) */, uint64_t object /* src: GUESS (medium) */); // sub_140c63590
};

static_assert(sizeof(ArrayOfTuplesImplementation__View) == 0x20, "ArrayOfTuplesImplementation__View layout");
static_assert(offsetof(ArrayOfTuplesImplementation__View, memSize) == 0x08, "ArrayOfTuplesImplementation__View layout");
static_assert(offsetof(ArrayOfTuplesImplementation__View, owner) == 0x10, "ArrayOfTuplesImplementation__View layout");
static_assert(offsetof(ArrayOfTuplesImplementation__View, baseIndex) == 0x18, "ArrayOfTuplesImplementation__View layout");
