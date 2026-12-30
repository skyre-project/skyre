// hkDataArrayNative -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkDataArrayImpl at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkDataArrayImpl=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkDataArrayImpl.h"

struct hkDataArrayImpl;
struct hkDataClassImpl;
struct hkDataObjectImpl;
struct hkHalf;
struct hkDataArrayNative;

struct hkDataArrayNative_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkDataArrayNative* self, unsigned int flags);
    /* 001 */ int32_t (*getType)(hkDataArrayNative* self);
    /* 002 */ void (*clear)(hkDataArrayNative* self);
    /* 003 */ void (*reserve)(hkDataArrayNative* self, int32_t n);
    /* 004 */ void (*setSize)(hkDataArrayNative* self, int32_t size);
    /* 005 */ int32_t (*getSize)(hkDataArrayNative* self);
    /* 006 */ hkDataClassImpl* (*getClass)(hkDataArrayNative* self);
    /* 007 */ int32_t (*getUnderlyingIntegerSize)(hkDataArrayNative* self);
    /* 008 */ hkDataArrayImpl* (*swizzleObjectMember)(hkDataArrayNative* self, const char* name);
    /* 009 */ void* (*asVec)(hkDataArrayNative* self, int32_t index);
    /* 00A */ void (*setVec)(hkDataArrayNative* self, int32_t index, void* val);
    /* 00B */ const char* (*asString)(hkDataArrayNative* self, int32_t index);
    /* 00C */ void (*setString)(hkDataArrayNative* self, int32_t index, const char* val);
    /* 00D */ float (*asReal)(hkDataArrayNative* self, int32_t index);
    /* 00E */ void (*setReal)(hkDataArrayNative* self, int32_t index, float val);
    /* 00F */ void* asHalf;
    /* 010 */ void* setHalf;
    /* 011 */ int32_t (*asInt)(hkDataArrayNative* self, int32_t index);
    /* 012 */ void (*setInt)(hkDataArrayNative* self, int32_t index, int32_t val);
    /* 013 */ int64_t (*asInt64)(hkDataArrayNative* self, int32_t index);
    /* 014 */ void (*setInt64)(hkDataArrayNative* self, int32_t index, int64_t val);
    /* 015 */ hkDataObjectImpl* (*asObject)(hkDataArrayNative* self, int32_t index);
    /* 016 */ void (*setObject)(hkDataArrayNative* self, int32_t index, hkDataObjectImpl* val);
    /* 017 */ hkDataArrayImpl* (*asArray)(hkDataArrayNative* self, int32_t index);
    /* 018 */ void (*setArray)(hkDataArrayNative* self, int32_t index, hkDataArrayImpl* val);
    /* 019 */ void (*setAll)(hkDataArrayNative* self, hkHalf* a0, int32_t n);
    /* 01A */ void (*setAll_1A)(hkDataArrayNative* self, void* a0, int32_t n);
    /* 01B */ void (*setAll_1B)(hkDataArrayNative* self, void* a0, int32_t n);
    /* 01C */ void (*setAll_1C)(hkDataArrayNative* self, void* a0, int32_t n);
    /* 01D */ void (*setAll_1D)(hkDataArrayNative* self, void* a0, int32_t n);
    /* 01E */ void (*setAll_1E)(hkDataArrayNative* self, void* a0, int32_t n);
    /* 01F */ void (*setAll_1F)(hkDataArrayNative* self, void* a0, int32_t n);
    /* 020 */ void (*setAll_20)(hkDataArrayNative* self, void* a0, int32_t n);
    /* 021 */ void (*setAll_21)(hkDataArrayNative* self, void* a0, int32_t n);
    /* 022 */ void (*setAll_22)(hkDataArrayNative* self, void* a0, int32_t n);
    /* 023 */ void (*setAll_23)(hkDataArrayNative* self, const char* a0, int32_t n);
    /* 024 */ void (*setAll_24)(hkDataArrayNative* self, void* a0, int32_t n);
};
static_assert(sizeof(hkDataArrayNative_vtbl) == 0x128, "hkDataArrayNative vtable");

struct hkDataArrayNative : public hkDataArrayImpl {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkDataArrayNative();                // slot 000
    virtual int32_t getType() override;                 // slot 001  retail: sub_140c65770
    virtual void clear() override;                      // slot 002  retail: sub_140c65390
    virtual void reserve(int32_t n) override;           // slot 003  retail: sub_140c65b80
    virtual void setSize(int32_t size) override;        // slot 004  retail: sub_140c65b90
    virtual int32_t getSize() override;                 // slot 005  retail: sub_140c65760
    virtual hkDataClassImpl* getClass() override;       // slot 006  retail: sub_140c654d0
    virtual int32_t getUnderlyingIntegerSize() override; // slot 007  retail: sub_140c65780
    virtual hkDataArrayImpl* swizzleObjectMember(const char* name) override; // slot 008  retail: sub_140c65ba0
    virtual void* asVec(int32_t index) override;        // slot 009  retail: sub_140c652c0
    virtual const char* asString(int32_t index) override; // slot 00B  retail: sub_140c65220
    virtual float asReal(int32_t index) override;       // slot 00D  retail: sub_140c65160
    virtual int32_t asInt(int32_t index) override;      // slot 011  retail: sub_140c64da0
    virtual int64_t asInt64(int32_t index) override;    // slot 013  retail: sub_140c64d80
    virtual hkDataObjectImpl* asObject(int32_t index) override; // slot 015  retail: sub_140c64f90
    virtual hkDataArrayImpl* asArray(int32_t index) override; // slot 017  retail: sub_140c64920

    // flat union member was: const hkDataArrayNative_vtbl* vtbl;           // classhdr: vtable access

    void* world;                              // 10  // src: GUESS (confidence: medium) (data world handed on to child arrays and objects)
    void* elements;                           // 18  // src: GUESS (confidence: medium) (start of storage, indexed with the stride)
    int32_t unk20;                            // 20
    int32_t stride;                           // 24  // src: GUESS (confidence: medium) (byte step between elements)
    uint32_t elementType;                     // 28  // src: GUESS (confidence: medium) (class member type of the elements)
    unsigned char _pad_2C[0x4];
    void* elementClass;                       // 30  // src: GUESS (confidence: medium) (class of the elements when they are structs)
    unsigned char _pad_38[0x4];
    int32_t unk3C;                            // 3C

    // ---- class methods ----
    SKD_METHOD int asInt_140c64da0(int index /* src: GUESS (high) */);             // sub_140c64da0
    SKD_METHOD float asReal_140c65160(int index /* src: GUESS (high) */);          // sub_140c65160
    SKD_METHOD uint64_t asString_140c65220(int index /* src: GUESS (low) */); // sub_140c65220
    SKD_METHOD char* asVec_140c652c0(int index);        // sub_140c652c0
};

static_assert(sizeof(hkDataArrayNative) == 0x40, "hkDataArrayNative layout");
static_assert(offsetof(hkDataArrayNative, memSize) == 0x08, "hkDataArrayNative layout");
static_assert(offsetof(hkDataArrayNative, externalCount) == 0x0A, "hkDataArrayNative layout");
static_assert(offsetof(hkDataArrayNative, count) == 0x0C, "hkDataArrayNative layout");
static_assert(offsetof(hkDataArrayNative, world) == 0x10, "hkDataArrayNative layout");
static_assert(offsetof(hkDataArrayNative, elements) == 0x18, "hkDataArrayNative layout");
static_assert(offsetof(hkDataArrayNative, unk20) == 0x20, "hkDataArrayNative layout");
static_assert(offsetof(hkDataArrayNative, stride) == 0x24, "hkDataArrayNative layout");
static_assert(offsetof(hkDataArrayNative, elementType) == 0x28, "hkDataArrayNative layout");
static_assert(offsetof(hkDataArrayNative, elementClass) == 0x30, "hkDataArrayNative layout");
static_assert(offsetof(hkDataArrayNative, unk3C) == 0x3C, "hkDataArrayNative layout");
