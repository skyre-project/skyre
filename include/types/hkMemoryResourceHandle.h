// hkMemoryResourceHandle -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261180), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkResourceHandle at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkResourceHandle=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkResourceHandle.h"

struct hkClass;
struct hkMemoryResourceHandle__ExternalLink;
struct hkResourceMap;
struct hkStringBuf;
struct hkMemoryResourceHandle;

struct hkMemoryResourceHandle_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkMemoryResourceHandle* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkMemoryResourceHandle* self);
    /* 002 */ void (*calcContentStatistics)(hkMemoryResourceHandle* self, void* collector, void* class_);
    /* 003 */ int32_t (*getType)(hkMemoryResourceHandle* self);
    /* 004 */ const char* (*getName)(hkMemoryResourceHandle* self, hkStringBuf* buffer);
    /* 005 */ void (*setName)(hkMemoryResourceHandle* self, const char* name);
    /* 006 */ void* (*getObject)(hkMemoryResourceHandle* self);
    /* 007 */ hkClass* (*getClass)(hkMemoryResourceHandle* self);
    /* 008 */ void (*setObject)(hkMemoryResourceHandle* self, void* object, hkClass* klass);
    /* 009 */ void (*addExternalLink)(hkMemoryResourceHandle* self, const char* memberName, const char* m_externalId);
    /* 00A */ void (*removeExternalLink)(hkMemoryResourceHandle* self, const char* memberName);
    /* 00B */ void (*getExternalLinks)(hkMemoryResourceHandle* self, void* linksOut);
    /* 00C */ void (*clearExternalLinks)(hkMemoryResourceHandle* self);
    /* 00D */ void (*tryToResolveLinks)(hkMemoryResourceHandle* self, hkResourceMap* map);
};
static_assert(sizeof(hkMemoryResourceHandle_vtbl) == 0x70, "hkMemoryResourceHandle vtable");

struct hkMemoryResourceHandle : public hkResourceHandle {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkMemoryResourceHandle();           // slot 000
    virtual const char* getName(hkStringBuf* buffer) override; // slot 004  retail: sub_140b32c90
    virtual void setName(const char* name) override;    // slot 005  retail: sub_140b32cb0
    virtual void* getObject() override;                 // slot 006  retail: sub_140b32cc0
    virtual hkClass* getClass() override;               // slot 007  retail: sub_140b32cd0
    virtual void setObject(void* object, hkClass* klass) override; // slot 008  retail: sub_140b32ce0
    virtual void addExternalLink(const char* memberName, const char* m_externalId) override; // slot 009  retail: sub_140b32cf0
    virtual void removeExternalLink(const char* memberName) override; // slot 00A  retail: sub_140b32da0
    virtual void getExternalLinks(void* linksOut) override; // slot 00B  retail: sub_140b32e80
    virtual void clearExternalLinks() override;         // slot 00C  retail: sub_140b33150

    // flat union member was: const hkMemoryResourceHandle_vtbl* vtbl;      // classhdr: vtable access

    clib::hkVariantOf* variant;               // 10  // src: HAVOK_SDK (type)
    clib::hkStringPtr name;                   // 18
    clib::hkArrayOf<hkMemoryResourceHandle__ExternalLink> references; // 20

    // ---- class methods ----
    SKD_METHOD void getExternalLinks_140b32e80(void* a2__p); // sub_140b32e80
};

static_assert(sizeof(hkMemoryResourceHandle) == 0x30, "hkMemoryResourceHandle layout");
static_assert(offsetof(hkMemoryResourceHandle, memSizeAndFlags) == 0x08, "hkMemoryResourceHandle layout");
static_assert(offsetof(hkMemoryResourceHandle, referenceCount) == 0x0A, "hkMemoryResourceHandle layout");
static_assert(offsetof(hkMemoryResourceHandle, variant) == 0x10, "hkMemoryResourceHandle layout");
static_assert(offsetof(hkMemoryResourceHandle, name) == 0x18, "hkMemoryResourceHandle layout");
static_assert(offsetof(hkMemoryResourceHandle, references) == 0x20, "hkMemoryResourceHandle layout");
