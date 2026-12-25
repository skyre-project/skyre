// hkMemoryResourceContainer -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261200), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkMemoryResourceContainer/hkMemoryResourceContainer.cpp;
// keep it in step with the class file.
// REAL BASES: hkResourceContainer at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkResourceContainer=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkResourceContainer.h"

struct hkClass;
struct hkMemoryResourceHandle;
struct hkResourceContainer;
struct hkResourceHandle;
struct hkResourceMap;
struct hkStringBuf;
struct hkMemoryResourceContainer;

struct hkMemoryResourceContainer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkMemoryResourceContainer* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkMemoryResourceContainer* self);
    /* 002 */ void (*calcContentStatistics)(hkMemoryResourceContainer* self, void* collector, void* class_);
    /* 003 */ int32_t (*getType)(hkMemoryResourceContainer* self);
    /* 004 */ const char* (*getName)(hkMemoryResourceContainer* self, hkStringBuf* buffer);
    /* 005 */ hkResourceHandle* (*createResource)(hkMemoryResourceContainer* self, const char* name, void* object, hkClass* klass);
    /* 006 */ void (*destroyResource)(hkMemoryResourceContainer* self, hkResourceHandle* handle);
    /* 007 */ int32_t (*getNumResources)(hkMemoryResourceContainer* self);
    /* 008 */ hkResourceHandle* (*findResourceByName)(hkMemoryResourceContainer* self, const char* resourceName, hkClass* klass, hkResourceHandle* prevObject);
    /* 009 */ hkResourceContainer* (*getParent)(hkMemoryResourceContainer* self);
    /* 00A */ hkResourceContainer* (*createContainer)(hkMemoryResourceContainer* self, const char* path);
    /* 00B */ void (*destroyContainer)(hkMemoryResourceContainer* self, hkResourceContainer* container);
    /* 00C */ int32_t (*getNumContainers)(hkMemoryResourceContainer* self);
    /* 00D */ hkResourceContainer* (*findContainerByName)(hkMemoryResourceContainer* self, const char* containerName, hkResourceContainer* prevContainer);
    /* 00E */ int32_t (*parentTo)(hkMemoryResourceContainer* self, hkResourceContainer* newParent);
    /* 00F */ void (*tryToResolveLinks)(hkMemoryResourceContainer* self, hkResourceMap* resourceMap);
};
static_assert(sizeof(hkMemoryResourceContainer_vtbl) == 0x80, "hkMemoryResourceContainer vtable");

struct hkMemoryResourceContainer : public hkResourceContainer {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkMemoryResourceContainer();        // slot 000
    virtual const char* getName(hkStringBuf* buffer) override; // slot 004  retail: sub_140b33390
    virtual hkResourceHandle* createResource(const char* name, void* object, hkClass* klass) override; // slot 005  retail: sub_140b333a0
    virtual void destroyResource(hkResourceHandle* handle) override; // slot 006  retail: sub_140b336e0
    virtual int32_t getNumResources() override;         // slot 007  retail: sub_140b341e0
    virtual hkResourceHandle* findResourceByName(const char* resourceName, hkClass* klass, hkResourceHandle* prevObject) override; // slot 008  retail: sub_140b334a0
    virtual hkResourceContainer* getParent() override;  // slot 009  retail: sub_140b341f0
    virtual hkResourceContainer* createContainer(const char* path) override; // slot 00A  retail: sub_140b337c0
    virtual void destroyContainer(hkResourceContainer* container) override; // slot 00B  retail: sub_140b338b0
    virtual int32_t getNumContainers() override;        // slot 00C  retail: sub_140b33970
    virtual hkResourceContainer* findContainerByName(const char* containerName, hkResourceContainer* prevContainer) override; // slot 00D  retail: sub_140b33bc0
    virtual int32_t parentTo(hkResourceContainer* newParent) override; // slot 00E  retail: sub_140b33980

    // flat union member was: const hkMemoryResourceContainer_vtbl* vtbl;   // classhdr: vtable access

    clib::hkStringPtr name;                   // 10
    hkMemoryResourceContainer* parent;        // 18
    clib::hkArrayOf<hkMemoryResourceHandle*> resourceHandles; // 20
    clib::hkArrayOf<hkMemoryResourceContainer*> children; // 30

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* sub_140b331c0(long long parent /* src: GUESS (medium) */, long long string /* src: GUESS (medium) */, long long name); // sub_140b331c0
};

static_assert(sizeof(hkMemoryResourceContainer) == 0x40, "hkMemoryResourceContainer layout");
static_assert(offsetof(hkMemoryResourceContainer, memSizeAndFlags) == 0x08, "hkMemoryResourceContainer layout");
static_assert(offsetof(hkMemoryResourceContainer, referenceCount) == 0x0A, "hkMemoryResourceContainer layout");
static_assert(offsetof(hkMemoryResourceContainer, name) == 0x10, "hkMemoryResourceContainer layout");
static_assert(offsetof(hkMemoryResourceContainer, parent) == 0x18, "hkMemoryResourceContainer layout");
static_assert(offsetof(hkMemoryResourceContainer, resourceHandles) == 0x20, "hkMemoryResourceContainer layout");
static_assert(offsetof(hkMemoryResourceContainer, children) == 0x30, "hkMemoryResourceContainer layout");
