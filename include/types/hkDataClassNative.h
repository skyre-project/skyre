// hkDataClassNative -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkDataClassImpl at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkDataClassImpl=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkDataClassImpl.h"

struct hkDataClassImpl;
struct hkDataWorld;
struct hkDataClassNative;

struct hkDataClassNative_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkDataClassNative* self, unsigned int flags);
    /* 001 */ hkDataWorld* (*getWorld)(hkDataClassNative* self);
    /* 002 */ const char* (*getName)(hkDataClassNative* self);
    /* 003 */ int32_t (*getVersion)(hkDataClassNative* self);
    /* 004 */ hkDataClassImpl* (*getParent)(hkDataClassNative* self);
    /* 005 */ void* isSuperClass;
    /* 006 */ int32_t (*getNumDeclaredMembers)(hkDataClassNative* self);
    /* 007 */ void (*getDeclaredMemberInfo)(hkDataClassNative* self, int32_t i, void* info);
    /* 008 */ int32_t (*getDeclaredMemberIndexByName)(hkDataClassNative* self, const char* name);
    /* 009 */ int32_t (*getNumMembers)(hkDataClassNative* self);
    /* 00A */ void (*getMemberInfo)(hkDataClassNative* self, int32_t i, void* info);
    /* 00B */ int32_t (*getMemberIndexByName)(hkDataClassNative* self, const char* name);
};
static_assert(sizeof(hkDataClassNative_vtbl) == 0x60, "hkDataClassNative vtable");

struct hkDataClassNative : public hkDataClassImpl {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkDataClassNative();                // slot 000
    virtual hkDataWorld* getWorld() override;           // slot 001  retail: sub_140c65930
    virtual const char* getName() override;             // slot 002  retail: sub_140c656d0
    virtual int32_t getVersion() override;              // slot 003  retail: sub_140c65920
    virtual hkDataClassImpl* getParent() override;      // slot 004  retail: sub_140c65710
    virtual void isSuperClass() override;               // slot 005  retail: sub_140c65ae0
    virtual int32_t getNumDeclaredMembers() override;   // slot 006  retail: sub_140c656f0
    virtual void getDeclaredMemberInfo(int32_t i, void* info) override; // slot 007  retail: sub_140c65580
    virtual int32_t getDeclaredMemberIndexByName(const char* name) override; // slot 008  retail: sub_140c65570
    virtual int32_t getNumMembers() override;           // slot 009  retail: sub_140c65700
    virtual void getMemberInfo(int32_t i, void* info) override; // slot 00A  retail: sub_140c65620
    virtual int32_t getMemberIndexByName(const char* name) override; // slot 00B  retail: sub_140c65610

    // flat union member was: const hkDataClassNative_vtbl* vtbl;           // classhdr: vtable access

    void* unk10;                              // 10
    void* classRegistry;                      // 18  // src: GUESS (confidence: medium) (asked for a class by the parent's name, holds include option)
};

static_assert(sizeof(hkDataClassNative) == 0x20, "hkDataClassNative layout");
static_assert(offsetof(hkDataClassNative, memSize) == 0x08, "hkDataClassNative layout");
static_assert(offsetof(hkDataClassNative, externalCount) == 0x0A, "hkDataClassNative layout");
static_assert(offsetof(hkDataClassNative, count) == 0x0C, "hkDataClassNative layout");
static_assert(offsetof(hkDataClassNative, unk10) == 0x10, "hkDataClassNative layout");
static_assert(offsetof(hkDataClassNative, classRegistry) == 0x18, "hkDataClassNative layout");
