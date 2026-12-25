// hkDataArrayImpl -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkDataRefCounted at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkDataRefCounted=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkDataRefCounted.h"

struct hkDataClassImpl;
struct hkDataObjectImpl;
struct hkHalf;
struct hkDataArrayImpl;

struct hkDataArrayImpl_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkDataArrayImpl* self, unsigned int flags);
    /* 001 */ int32_t (*getType)(hkDataArrayImpl* self);
    /* 002 */ void (*clear)(hkDataArrayImpl* self);
    /* 003 */ void (*reserve)(hkDataArrayImpl* self, int32_t n);
    /* 004 */ void (*setSize)(hkDataArrayImpl* self, int32_t size);
    /* 005 */ int32_t (*getSize)(hkDataArrayImpl* self);
    /* 006 */ hkDataClassImpl* (*getClass)(hkDataArrayImpl* self);
    /* 007 */ int32_t (*getUnderlyingIntegerSize)(hkDataArrayImpl* self);
    /* 008 */ hkDataArrayImpl* (*swizzleObjectMember)(hkDataArrayImpl* self, const char* name);
    /* 009 */ void* (*asVec)(hkDataArrayImpl* self, int32_t index);
    /* 00A */ void (*setVec)(hkDataArrayImpl* self, int32_t index, void* val);
    /* 00B */ const char* (*asString)(hkDataArrayImpl* self, int32_t index);
    /* 00C */ void (*setString)(hkDataArrayImpl* self, int32_t index, const char* val);
    /* 00D */ float (*asReal)(hkDataArrayImpl* self, int32_t index);
    /* 00E */ void (*setReal)(hkDataArrayImpl* self, int32_t index, float val);
    /* 00F */ void* asHalf;
    /* 010 */ void* setHalf;
    /* 011 */ int32_t (*asInt)(hkDataArrayImpl* self, int32_t index);
    /* 012 */ void (*setInt)(hkDataArrayImpl* self, int32_t index, int32_t val);
    /* 013 */ int64_t (*asInt64)(hkDataArrayImpl* self, int32_t index);
    /* 014 */ void (*setInt64)(hkDataArrayImpl* self, int32_t index, int64_t val);
    /* 015 */ hkDataObjectImpl* (*asObject)(hkDataArrayImpl* self, int32_t index);
    /* 016 */ void (*setObject)(hkDataArrayImpl* self, int32_t index, hkDataObjectImpl* val);
    /* 017 */ hkDataArrayImpl* (*asArray)(hkDataArrayImpl* self, int32_t index);
    /* 018 */ void (*setArray)(hkDataArrayImpl* self, int32_t index, hkDataArrayImpl* val);
    /* 019 */ void (*setAll)(hkDataArrayImpl* self, hkHalf* a0, int32_t n);
    /* 01A */ void (*setAll_1A)(hkDataArrayImpl* self, void* a0, int32_t n);
    /* 01B */ void (*setAll_1B)(hkDataArrayImpl* self, void* a0, int32_t n);
    /* 01C */ void (*setAll_1C)(hkDataArrayImpl* self, void* a0, int32_t n);
    /* 01D */ void (*setAll_1D)(hkDataArrayImpl* self, void* a0, int32_t n);
    /* 01E */ void (*setAll_1E)(hkDataArrayImpl* self, void* a0, int32_t n);
    /* 01F */ void (*setAll_1F)(hkDataArrayImpl* self, void* a0, int32_t n);
    /* 020 */ void (*setAll_20)(hkDataArrayImpl* self, void* a0, int32_t n);
    /* 021 */ void (*setAll_21)(hkDataArrayImpl* self, void* a0, int32_t n);
    /* 022 */ void (*setAll_22)(hkDataArrayImpl* self, void* a0, int32_t n);
    /* 023 */ void (*setAll_23)(hkDataArrayImpl* self, const char* a0, int32_t n);
    /* 024 */ void (*setAll_24)(hkDataArrayImpl* self, void* a0, int32_t n);
};
static_assert(sizeof(hkDataArrayImpl_vtbl) == 0x128, "hkDataArrayImpl vtable");

struct Struct_140c5ac30;  // classhdr: method type
struct hkDataArrayImpl : public hkDataRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkDataArrayImpl();                  // slot 000
    virtual int32_t getType();                          // slot 001
    virtual void clear();                               // slot 002
    virtual void reserve(int32_t n);                    // slot 003
    virtual void setSize(int32_t size);                 // slot 004
    virtual int32_t getSize();                          // slot 005
    virtual hkDataClassImpl* getClass();                // slot 006
    virtual int32_t getUnderlyingIntegerSize();         // slot 007
    virtual hkDataArrayImpl* swizzleObjectMember(const char* name); // slot 008
    virtual void* asVec(int32_t index);                 // slot 009
    virtual void setVec(int32_t index, void* val);      // slot 00A
    virtual const char* asString(int32_t index);        // slot 00B
    virtual void setString(int32_t index, const char* val); // slot 00C
    virtual float asReal(int32_t index);                // slot 00D
    virtual void setReal(int32_t index, float val);     // slot 00E
    virtual void asHalf();                              // slot 00F  signature unknown
    virtual void setHalf();                             // slot 010  signature unknown
    virtual int32_t asInt(int32_t index);               // slot 011
    virtual void setInt(int32_t index, int32_t val);    // slot 012
    virtual int64_t asInt64(int32_t index);             // slot 013
    virtual void setInt64(int32_t index, int64_t val);  // slot 014
    virtual hkDataObjectImpl* asObject(int32_t index);  // slot 015
    virtual void setObject(int32_t index, hkDataObjectImpl* val); // slot 016
    virtual hkDataArrayImpl* asArray(int32_t index);    // slot 017
    virtual void setArray(int32_t index, hkDataArrayImpl* val); // slot 018
    virtual void setAll(hkHalf* a0, int32_t n);         // slot 019
    virtual void setAll_1A(void* a0, int32_t n);        // slot 01A
    virtual void setAll_1B(void* a0, int32_t n);        // slot 01B
    virtual void setAll_1C(void* a0, int32_t n);        // slot 01C
    virtual void setAll_1D(void* a0, int32_t n);        // slot 01D
    virtual void setAll_1E(void* a0, int32_t n);        // slot 01E
    virtual void setAll_1F(void* a0, int32_t n);        // slot 01F
    virtual void setAll_20(void* a0, int32_t n);        // slot 020
    virtual void setAll_21(void* a0, int32_t n);        // slot 021
    virtual void setAll_22(void* a0, int32_t n);        // slot 022
    virtual void setAll_23(const char* a0, int32_t n);  // slot 023
    virtual void setAll_24(void* a0, int32_t n);        // slot 024

    // flat union member was: const hkDataArrayImpl_vtbl* vtbl;             // classhdr: vtable access


    // ---- class methods ----
    SKD_METHOD long long set(unsigned slot /* src: GUESS (low) */, Struct_140c5ac30* source /* src: GUESS (low) */); // sub_140c62bd0
};

static_assert(sizeof(hkDataArrayImpl) == 0x10, "hkDataArrayImpl layout");
static_assert(offsetof(hkDataArrayImpl, memSize) == 0x08, "hkDataArrayImpl layout");
static_assert(offsetof(hkDataArrayImpl, externalCount) == 0x0A, "hkDataArrayImpl layout");
static_assert(offsetof(hkDataArrayImpl, count) == 0x0C, "hkDataArrayImpl layout");
