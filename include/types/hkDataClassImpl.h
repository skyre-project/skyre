// hkDataClassImpl -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkDataWorld;
struct hkDataClassImpl;

struct hkDataClassImpl_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkDataClassImpl* self, unsigned int flags);
    /* 001 */ hkDataWorld* (*getWorld)(hkDataClassImpl* self);
    /* 002 */ const char* (*getName)(hkDataClassImpl* self);
    /* 003 */ int32_t (*getVersion)(hkDataClassImpl* self);
    /* 004 */ hkDataClassImpl* (*getParent)(hkDataClassImpl* self);
    /* 005 */ void* isSuperClass;
    /* 006 */ int32_t (*getNumDeclaredMembers)(hkDataClassImpl* self);
    /* 007 */ void (*getDeclaredMemberInfo)(hkDataClassImpl* self, int32_t i, void* info);
    /* 008 */ int32_t (*getDeclaredMemberIndexByName)(hkDataClassImpl* self, const char* name);
    /* 009 */ int32_t (*getNumMembers)(hkDataClassImpl* self);
    /* 00A */ void (*getMemberInfo)(hkDataClassImpl* self, int32_t i, void* info);
    /* 00B */ int32_t (*getMemberIndexByName)(hkDataClassImpl* self, const char* name);
};
static_assert(sizeof(hkDataClassImpl_vtbl) == 0x60, "hkDataClassImpl vtable");

struct hkDataClassImpl : public hkDataRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkDataClassImpl();                  // slot 000
    virtual hkDataWorld* getWorld();                    // slot 001
    virtual const char* getName();                      // slot 002
    virtual int32_t getVersion();                       // slot 003
    virtual hkDataClassImpl* getParent();               // slot 004
    virtual void isSuperClass();                        // slot 005  signature unknown
    virtual int32_t getNumDeclaredMembers();            // slot 006
    virtual void getDeclaredMemberInfo(int32_t i, void* info); // slot 007
    virtual int32_t getDeclaredMemberIndexByName(const char* name); // slot 008
    virtual int32_t getNumMembers();                    // slot 009
    virtual void getMemberInfo(int32_t i, void* info);  // slot 00A
    virtual int32_t getMemberIndexByName(const char* name); // slot 00B

    // flat union member was: const hkDataClassImpl_vtbl* vtbl;             // classhdr: vtable access

};

static_assert(sizeof(hkDataClassImpl) == 0x10, "hkDataClassImpl layout");
static_assert(offsetof(hkDataClassImpl, memSize) == 0x08, "hkDataClassImpl layout");
static_assert(offsetof(hkDataClassImpl, externalCount) == 0x0A, "hkDataClassImpl layout");
static_assert(offsetof(hkDataClassImpl, count) == 0x0C, "hkDataClassImpl layout");
