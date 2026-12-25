// hkDataObjectNative -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkDataObjectImpl at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkDataObjectImpl=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkDataObjectImpl.h"

struct hkDataArrayImpl;
struct hkDataClassImpl;
struct hkDataObjectImpl;
struct hkDataObjectNative;

struct hkDataObjectNative_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkDataObjectNative* self, unsigned int flags);
    /* 001 */ void* getHandle;
    /* 002 */ hkDataClassImpl* (*getClass)(hkDataObjectNative* self);
    /* 003 */ void* accessByName;
    /* 004 */ int32_t (*hasMember)(hkDataObjectNative* self, const char* name);
    /* 005 */ int32_t (*getMemberIterator)(hkDataObjectNative* self);
    /* 006 */ int32_t (*isValid)(hkDataObjectNative* self, int32_t it);
    /* 007 */ int32_t (*getNextMember)(hkDataObjectNative* self, int32_t it);
    /* 008 */ const char* (*getMemberName)(hkDataObjectNative* self, int32_t it);
    /* 009 */ void* getMemberValue;
    /* 00A */ hkDataArrayImpl* (*asArray)(hkDataObjectNative* self, const char* name);
    /* 00B */ const char* (*asString)(hkDataObjectNative* self, const char* name);
    /* 00C */ int64_t (*asInt)(hkDataObjectNative* self, const char* name);
    /* 00D */ hkDataObjectImpl* (*asObject)(hkDataObjectNative* self, const char* name);
    /* 00E */ void* (*asVec)(hkDataObjectNative* self, const char* name, int32_t nreal);
    /* 00F */ float (*asReal)(hkDataObjectNative* self, const char* name);
    /* 010 */ void (*assign)(hkDataObjectNative* self, const char* name, int64_t valueIn);
    /* 011 */ void (*assign_11)(hkDataObjectNative* self, const char* name, int32_t valueIn);
    /* 012 */ void (*assign_12)(hkDataObjectNative* self, const char* name, void* r, int32_t nreal);
    /* 013 */ void* assign_13;
    /* 014 */ void (*assign_14)(hkDataObjectNative* self, const char* name, float r);
    /* 015 */ void (*assign_15)(hkDataObjectNative* self, const char* name, const char* value);
    /* 016 */ void (*assign_16)(hkDataObjectNative* self, const char* name, hkDataArrayImpl* value);
    /* 017 */ void (*assign_17)(hkDataObjectNative* self, const char* name, hkDataObjectImpl* value);
    /* 018 */ void (*assign_18)(hkDataObjectNative* self, const char* name, void* valueIn);
};
static_assert(sizeof(hkDataObjectNative_vtbl) == 0xC8, "hkDataObjectNative vtable");

struct hkDataObjectNative : public hkDataObjectImpl {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkDataObjectNative();               // slot 000
    virtual void getHandle() override;                  // slot 001  retail: sub_140c655d0
    virtual hkDataClassImpl* getClass() override;       // slot 002  retail: sub_140c65520
    virtual void accessByName() override;               // slot 003  retail: sub_140c648e0
    virtual int32_t hasMember(const char* name) override; // slot 004  retail: sub_140c65940
    virtual int32_t getMemberIterator() override;       // slot 005  retail: sub_140c65670
    virtual int32_t isValid(int32_t it) override;       // slot 006  retail: sub_140c65b60
    virtual int32_t getNextMember(int32_t it) override; // slot 007  retail: sub_140c656e0
    virtual const char* getMemberName(int32_t it) override; // slot 008  retail: sub_140c65680
    virtual void getMemberValue() override;             // slot 009  retail: sub_140c656a0
    virtual hkDataArrayImpl* asArray(const char* name) override; // slot 00A  retail: sub_140c64a90
    virtual const char* asString(const char* name) override; // slot 00B  retail: sub_140c65260
    virtual int64_t asInt(const char* name) override;   // slot 00C  retail: sub_140c64e30
    virtual hkDataObjectImpl* asObject(const char* name) override; // slot 00D  retail: sub_140c65050
    virtual void* asVec(const char* name, int32_t nreal) override; // slot 00E  retail: sub_140c652d0
    virtual float asReal(const char* name) override;    // slot 00F  retail: sub_140c651b0
    virtual void assign(const char* name, int64_t valueIn) override; // slot 010  retail: sub_140c65380
    virtual void assign_11(const char* name, int32_t valueIn) override; // slot 011  retail: sub_140c65320
    virtual void assign_12(const char* name, void* r, int32_t nreal) override; // slot 012  retail: sub_140c65360
    virtual void assign_13() override;                  // slot 013  retail: sub_140c65370
    virtual void assign_14(const char* name, float r) override; // slot 014  retail: sub_140c65330
    virtual void assign_15(const char* name, const char* value) override; // slot 015  retail: sub_140c65300
    virtual void assign_16(const char* name, hkDataArrayImpl* value) override; // slot 016  retail: sub_140c65340
    virtual void assign_17(const char* name, hkDataObjectImpl* value) override; // slot 017  retail: sub_140c65350
    virtual void assign_18(const char* name, void* valueIn) override; // slot 018  retail: sub_140c65310

    // flat union member was: const hkDataObjectNative_vtbl* vtbl;          // classhdr: vtable access

};

static_assert(sizeof(hkDataObjectNative) == 0x10, "hkDataObjectNative layout");
static_assert(offsetof(hkDataObjectNative, memSize) == 0x08, "hkDataObjectNative layout");
static_assert(offsetof(hkDataObjectNative, externalCount) == 0x0A, "hkDataObjectNative layout");
static_assert(offsetof(hkDataObjectNative, count) == 0x0C, "hkDataObjectNative layout");
