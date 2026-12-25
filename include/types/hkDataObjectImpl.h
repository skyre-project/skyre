// hkDataObjectImpl -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkDataArrayImpl;
struct hkDataClassImpl;
struct hkDataObjectImpl;

struct hkDataObjectImpl_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkDataObjectImpl* self, unsigned int flags);
    /* 001 */ void* getHandle;
    /* 002 */ hkDataClassImpl* (*getClass)(hkDataObjectImpl* self);
    /* 003 */ void* accessByName;
    /* 004 */ int32_t (*hasMember)(hkDataObjectImpl* self, const char* name);
    /* 005 */ int32_t (*getMemberIterator)(hkDataObjectImpl* self);
    /* 006 */ int32_t (*isValid)(hkDataObjectImpl* self, int32_t it);
    /* 007 */ int32_t (*getNextMember)(hkDataObjectImpl* self, int32_t it);
    /* 008 */ const char* (*getMemberName)(hkDataObjectImpl* self, int32_t it);
    /* 009 */ void* getMemberValue;
    /* 00A */ hkDataArrayImpl* (*asArray)(hkDataObjectImpl* self, const char* name);
    /* 00B */ const char* (*asString)(hkDataObjectImpl* self, const char* name);
    /* 00C */ int64_t (*asInt)(hkDataObjectImpl* self, const char* name);
    /* 00D */ hkDataObjectImpl* (*asObject)(hkDataObjectImpl* self, const char* name);
    /* 00E */ void* (*asVec)(hkDataObjectImpl* self, const char* name, int32_t nreal);
    /* 00F */ float (*asReal)(hkDataObjectImpl* self, const char* name);
    /* 010 */ void (*assign)(hkDataObjectImpl* self, const char* name, int64_t valueIn);
    /* 011 */ void (*assign_11)(hkDataObjectImpl* self, const char* name, int32_t valueIn);
    /* 012 */ void (*assign_12)(hkDataObjectImpl* self, const char* name, void* r, int32_t nreal);
    /* 013 */ void* assign_13;
    /* 014 */ void (*assign_14)(hkDataObjectImpl* self, const char* name, float r);
    /* 015 */ void (*assign_15)(hkDataObjectImpl* self, const char* name, const char* value);
    /* 016 */ void (*assign_16)(hkDataObjectImpl* self, const char* name, hkDataArrayImpl* value);
    /* 017 */ void (*assign_17)(hkDataObjectImpl* self, const char* name, hkDataObjectImpl* value);
    /* 018 */ void (*assign_18)(hkDataObjectImpl* self, const char* name, void* valueIn);
};
static_assert(sizeof(hkDataObjectImpl_vtbl) == 0xC8, "hkDataObjectImpl vtable");

struct hkDataObjectImpl : public hkDataRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkDataObjectImpl();                 // slot 000
    virtual void getHandle();                           // slot 001  signature unknown
    virtual hkDataClassImpl* getClass();                // slot 002
    virtual void accessByName();                        // slot 003  signature unknown
    virtual int32_t hasMember(const char* name);        // slot 004
    virtual int32_t getMemberIterator();                // slot 005
    virtual int32_t isValid(int32_t it);                // slot 006
    virtual int32_t getNextMember(int32_t it);          // slot 007
    virtual const char* getMemberName(int32_t it);      // slot 008
    virtual void getMemberValue();                      // slot 009  signature unknown
    virtual hkDataArrayImpl* asArray(const char* name); // slot 00A
    virtual const char* asString(const char* name);     // slot 00B
    virtual int64_t asInt(const char* name);            // slot 00C
    virtual hkDataObjectImpl* asObject(const char* name); // slot 00D
    virtual void* asVec(const char* name, int32_t nreal); // slot 00E
    virtual float asReal(const char* name);             // slot 00F
    virtual void assign(const char* name, int64_t valueIn); // slot 010
    virtual void assign_11(const char* name, int32_t valueIn); // slot 011
    virtual void assign_12(const char* name, void* r, int32_t nreal); // slot 012
    virtual void assign_13();                           // slot 013  signature unknown
    virtual void assign_14(const char* name, float r);  // slot 014
    virtual void assign_15(const char* name, const char* value); // slot 015
    virtual void assign_16(const char* name, hkDataArrayImpl* value); // slot 016
    virtual void assign_17(const char* name, hkDataObjectImpl* value); // slot 017
    virtual void assign_18(const char* name, void* valueIn); // slot 018

    // flat union member was: const hkDataObjectImpl_vtbl* vtbl;            // classhdr: vtable access

};

static_assert(sizeof(hkDataObjectImpl) == 0x10, "hkDataObjectImpl layout");
static_assert(offsetof(hkDataObjectImpl, memSize) == 0x08, "hkDataObjectImpl layout");
static_assert(offsetof(hkDataObjectImpl, externalCount) == 0x0A, "hkDataObjectImpl layout");
static_assert(offsetof(hkDataObjectImpl, count) == 0x0C, "hkDataObjectImpl layout");
