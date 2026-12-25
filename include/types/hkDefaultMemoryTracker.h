// hkDefaultMemoryTracker -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325bb20), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkDefaultMemoryTracker/hkDefaultMemoryTracker.cpp;
// keep it in step with the class file.
// REAL BASES: hkMemoryTracker at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkMemoryTracker=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkFreeList.h"
#include "types/hkCriticalSection.h"
#include "types/hkMemoryTracker.h"

struct hkClass;
struct hkDefaultMemoryTracker__ClassAlloc;
struct hkDefaultMemoryTracker;

struct hkDefaultMemoryTracker_vtbl {
    /* 000 */ void (*onNewReferencedObject)(hkDefaultMemoryTracker* self, const char* typeName, uint64_t size, void* ptr);
    /* 001 */ void (*onDeleteReferencedObject)(hkDefaultMemoryTracker* self, void* ptr);
    /* 002 */ void (*onNewObject)(hkDefaultMemoryTracker* self, const char* typeName, uint64_t size, void* ptr);
    /* 003 */ void (*onDeleteObject)(hkDefaultMemoryTracker* self, void* ptr);
    /* 004 */ void (*addTypeDefinition)(hkDefaultMemoryTracker* self, void* def);
    /* 005 */ void* (*findTypeDefinition)(hkDefaultMemoryTracker* self, const char* name);
    /* 006 */ hkClass* (*getClassType)(hkDefaultMemoryTracker* self);
    /* 007 */ uint64_t (*getTypeDefinitions)(hkDefaultMemoryTracker* self, void* typeDefinitions);
    /* 008 */ void* (*__vecDelDtor)(hkDefaultMemoryTracker* self, unsigned int flags);
};
static_assert(sizeof(hkDefaultMemoryTracker_vtbl) == 0x48, "hkDefaultMemoryTracker vtable");

struct hkDefaultMemoryTracker : public hkMemoryTracker {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkDefaultMemoryTracker();           // slot 000
    virtual void onDeleteReferencedObject(void* ptr) override; // slot 001  retail: sub_140abe920
    virtual void onNewObject(const char* typeName, uint64_t size, void* ptr) override; // slot 002  retail: sub_140abe930
    virtual void onDeleteObject(void* ptr) override;    // slot 003  retail: sub_140abe950
    virtual void addTypeDefinition(void* def) override; // slot 004  retail: sub_140abe960
    virtual void* findTypeDefinition(const char* name) override; // slot 005  retail: sub_140abe9d0
    virtual hkClass* getClassType() override;           // slot 006  retail: sub_140abf3e0
    virtual uint64_t getTypeDefinitions(void* typeDefinitions) override; // slot 007  retail: sub_140abea30
    virtual void* vecDelDtor_8(unsigned int flags) override; // slot 008  retail: sub_140abf0c0

    // flat union member was: const hkDefaultMemoryTracker_vtbl* vtbl;      // classhdr: vtable access

    bool trackingEnabled;                     // 08  // src: HAVOK_SDK (type)
    unsigned char _pad_9[0x7];
    clib::hkMapOf deletedMap;                 // 10  // src: HAVOK_SDK (type)
    clib::hkMapOf createdMap;                 // 20  // src: HAVOK_SDK (type)
    hkFreeList classAllocFreeList;            // 30  // src: HAVOK_SDK (type)
    clib::hkMapOf classAllocMap;              // A0  // src: HAVOK_SDK (type)
    unsigned char nameTypeMap[0x18];                   // B0
    hkDefaultMemoryTracker__ClassAlloc* assertOnRemove; // C8  // src: HAVOK_SDK (type)
    hkCriticalSection criticalSection;        // D0  // src: HAVOK_SDK (type)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct_140abf0c0(unsigned int flags /* src: GUESS (medium) */); // sub_140abf0c0
};

static_assert(sizeof(hkDefaultMemoryTracker) == 0xF8, "hkDefaultMemoryTracker layout");
static_assert(offsetof(hkDefaultMemoryTracker, trackingEnabled) == 0x08, "hkDefaultMemoryTracker layout");
static_assert(offsetof(hkDefaultMemoryTracker, deletedMap) == 0x10, "hkDefaultMemoryTracker layout");
static_assert(offsetof(hkDefaultMemoryTracker, createdMap) == 0x20, "hkDefaultMemoryTracker layout");
static_assert(offsetof(hkDefaultMemoryTracker, classAllocFreeList) == 0x30, "hkDefaultMemoryTracker layout");
static_assert(offsetof(hkDefaultMemoryTracker, classAllocMap) == 0xA0, "hkDefaultMemoryTracker layout");
static_assert(offsetof(hkDefaultMemoryTracker, nameTypeMap) == 0xB0, "hkDefaultMemoryTracker layout");
static_assert(offsetof(hkDefaultMemoryTracker, assertOnRemove) == 0xC8, "hkDefaultMemoryTracker layout");
static_assert(offsetof(hkDefaultMemoryTracker, criticalSection) == 0xD0, "hkDefaultMemoryTracker layout");
