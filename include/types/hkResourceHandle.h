// hkResourceHandle -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261090), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkResourceBase at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkResourceBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkResourceBase.h"

struct hkClass;
struct hkResourceMap;
struct hkStringBuf;
struct hkResourceHandle;

struct hkResourceHandle_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkResourceHandle* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkResourceHandle* self);
    /* 002 */ void (*calcContentStatistics)(hkResourceHandle* self, void* collector, void* class_);
    /* 003 */ int32_t (*getType)(hkResourceHandle* self);
    /* 004 */ const char* (*getName)(hkResourceHandle* self, hkStringBuf* buffer);
    /* 005 */ void (*setName)(hkResourceHandle* self, const char* name);
    /* 006 */ void* (*getObject)(hkResourceHandle* self);
    /* 007 */ hkClass* (*getClass)(hkResourceHandle* self);
    /* 008 */ void (*setObject)(hkResourceHandle* self, void* object, hkClass* klass);
    /* 009 */ void (*addExternalLink)(hkResourceHandle* self, const char* memberName, const char* m_externalId);
    /* 00A */ void (*removeExternalLink)(hkResourceHandle* self, const char* memberName);
    /* 00B */ void (*getExternalLinks)(hkResourceHandle* self, void* linksOut);
    /* 00C */ void (*clearExternalLinks)(hkResourceHandle* self);
    /* 00D */ void (*tryToResolveLinks)(hkResourceHandle* self, hkResourceMap* map);
};
static_assert(sizeof(hkResourceHandle_vtbl) == 0x70, "hkResourceHandle vtable");

struct hkResourceHandle : public hkResourceBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkResourceHandle();                 // slot 000
    virtual int32_t getType() override;                 // slot 003  retail: sub_140b34210
    virtual void setName(const char* name);             // slot 005
    virtual void* getObject();                          // slot 006
    virtual hkClass* getClass();                        // slot 007
    virtual void setObject(void* object, hkClass* klass); // slot 008
    virtual void addExternalLink(const char* memberName, const char* m_externalId); // slot 009
    virtual void removeExternalLink(const char* memberName); // slot 00A
    virtual void getExternalLinks(void* linksOut);      // slot 00B
    virtual void clearExternalLinks();                  // slot 00C
    virtual void tryToResolveLinks(hkResourceMap* map); // slot 00D

    // flat union member was: const hkResourceHandle_vtbl* vtbl;            // classhdr: vtable access

};

static_assert(sizeof(hkResourceHandle) == 0x10, "hkResourceHandle layout");
static_assert(offsetof(hkResourceHandle, memSizeAndFlags) == 0x08, "hkResourceHandle layout");
static_assert(offsetof(hkResourceHandle, referenceCount) == 0x0A, "hkResourceHandle layout");
