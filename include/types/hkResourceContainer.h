// hkResourceContainer -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432610e0), bases from its RTTI.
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
struct hkResourceHandle;
struct hkResourceMap;
struct hkStringBuf;
struct hkResourceContainer;

struct hkResourceContainer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkResourceContainer* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkResourceContainer* self);
    /* 002 */ void (*calcContentStatistics)(hkResourceContainer* self, void* collector, void* class_);
    /* 003 */ int32_t (*getType)(hkResourceContainer* self);
    /* 004 */ const char* (*getName)(hkResourceContainer* self, hkStringBuf* buffer);
    /* 005 */ hkResourceHandle* (*createResource)(hkResourceContainer* self, const char* name, void* object, hkClass* klass);
    /* 006 */ void (*destroyResource)(hkResourceContainer* self, hkResourceHandle* handle);
    /* 007 */ int32_t (*getNumResources)(hkResourceContainer* self);
    /* 008 */ hkResourceHandle* (*findResourceByName)(hkResourceContainer* self, const char* resourceName, hkClass* klass, hkResourceHandle* prevObject);
    /* 009 */ hkResourceContainer* (*getParent)(hkResourceContainer* self);
    /* 00A */ hkResourceContainer* (*createContainer)(hkResourceContainer* self, const char* path);
    /* 00B */ void (*destroyContainer)(hkResourceContainer* self, hkResourceContainer* container);
    /* 00C */ int32_t (*getNumContainers)(hkResourceContainer* self);
    /* 00D */ hkResourceContainer* (*findContainerByName)(hkResourceContainer* self, const char* containerName, hkResourceContainer* prevContainer);
    /* 00E */ int32_t (*parentTo)(hkResourceContainer* self, hkResourceContainer* newParent);
    /* 00F */ void (*tryToResolveLinks)(hkResourceContainer* self, hkResourceMap* resourceMap);
};
static_assert(sizeof(hkResourceContainer_vtbl) == 0x80, "hkResourceContainer vtable");

struct hkResourceContainer : public hkResourceBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkResourceContainer();              // slot 000
    virtual int32_t getType() override;                 // slot 003  retail: sub_140b34200
    virtual hkResourceHandle* createResource(const char* name, void* object, hkClass* klass); // slot 005
    virtual void destroyResource(hkResourceHandle* handle); // slot 006
    virtual int32_t getNumResources();                  // slot 007
    virtual hkResourceHandle* findResourceByName(const char* resourceName, hkClass* klass, hkResourceHandle* prevObject); // slot 008
    virtual hkResourceContainer* getParent();           // slot 009
    virtual hkResourceContainer* createContainer(const char* path); // slot 00A
    virtual void destroyContainer(hkResourceContainer* container); // slot 00B
    virtual int32_t getNumContainers();                 // slot 00C
    virtual hkResourceContainer* findContainerByName(const char* containerName, hkResourceContainer* prevContainer); // slot 00D
    virtual int32_t parentTo(hkResourceContainer* newParent); // slot 00E
    virtual void tryToResolveLinks(hkResourceMap* resourceMap); // slot 00F

    // flat union member was: const hkResourceContainer_vtbl* vtbl;         // classhdr: vtable access

};

static_assert(sizeof(hkResourceContainer) == 0x10, "hkResourceContainer layout");
static_assert(offsetof(hkResourceContainer, memSizeAndFlags) == 0x08, "hkResourceContainer layout");
static_assert(offsetof(hkResourceContainer, referenceCount) == 0x0A, "hkResourceContainer layout");
