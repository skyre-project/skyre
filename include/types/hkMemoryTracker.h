// hkMemoryTracker -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkClass;
struct hkMemoryTracker;

struct hkMemoryTracker_vtbl {
    /* 000 */ void (*onNewReferencedObject)(hkMemoryTracker* self, const char* typeName, uint64_t size, void* ptr);
    /* 001 */ void (*onDeleteReferencedObject)(hkMemoryTracker* self, void* ptr);
    /* 002 */ void (*onNewObject)(hkMemoryTracker* self, const char* typeName, uint64_t size, void* ptr);
    /* 003 */ void (*onDeleteObject)(hkMemoryTracker* self, void* ptr);
    /* 004 */ void (*addTypeDefinition)(hkMemoryTracker* self, void* def);
    /* 005 */ void* (*findTypeDefinition)(hkMemoryTracker* self, const char* name);
    /* 006 */ hkClass* (*getClassType)(hkMemoryTracker* self);
    /* 007 */ uint64_t (*getTypeDefinitions)(hkMemoryTracker* self, void* typeDefinitions);
    /* 008 */ void* (*__vecDelDtor)(hkMemoryTracker* self, unsigned int flags);
};
static_assert(sizeof(hkMemoryTracker_vtbl) == 0x48, "hkMemoryTracker vtable");

struct hkMemoryTracker {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkMemoryTracker();                  // slot 000
    virtual void onDeleteReferencedObject(void* ptr);   // slot 001
    virtual void onNewObject(const char* typeName, uint64_t size, void* ptr); // slot 002
    virtual void onDeleteObject(void* ptr);             // slot 003
    virtual void addTypeDefinition(void* def);          // slot 004
    virtual void* findTypeDefinition(const char* name); // slot 005
    virtual hkClass* getClassType();                    // slot 006
    virtual uint64_t getTypeDefinitions(void* typeDefinitions); // slot 007
    virtual void* vecDelDtor_8(unsigned int flags);     // slot 008

    // flat union member was: const hkMemoryTracker_vtbl* vtbl;             // classhdr: vtable access

};

static_assert(sizeof(hkMemoryTracker) == 0x8, "hkMemoryTracker layout");
