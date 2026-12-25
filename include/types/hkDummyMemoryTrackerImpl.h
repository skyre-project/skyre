// hkDummyMemoryTrackerImpl -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkMemoryTracker at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkMemoryTracker=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkMemoryTracker.h"

struct hkClass;
struct hkDummyMemoryTrackerImpl;

struct hkDummyMemoryTrackerImpl_vtbl {
    /* 000 */ void (*onNewReferencedObject)(hkDummyMemoryTrackerImpl* self, const char* typeName, uint64_t size, void* ptr);
    /* 001 */ void (*onDeleteReferencedObject)(hkDummyMemoryTrackerImpl* self, void* ptr);
    /* 002 */ void (*onNewObject)(hkDummyMemoryTrackerImpl* self, const char* typeName, uint64_t size, void* ptr);
    /* 003 */ void (*onDeleteObject)(hkDummyMemoryTrackerImpl* self, void* ptr);
    /* 004 */ void (*addTypeDefinition)(hkDummyMemoryTrackerImpl* self, void* def);
    /* 005 */ void* (*findTypeDefinition)(hkDummyMemoryTrackerImpl* self, const char* name);
    /* 006 */ hkClass* (*getClassType)(hkDummyMemoryTrackerImpl* self);
    /* 007 */ uint64_t (*getTypeDefinitions)(hkDummyMemoryTrackerImpl* self, void* typeDefinitions);
    /* 008 */ void* (*__vecDelDtor)(hkDummyMemoryTrackerImpl* self, unsigned int flags);
};
static_assert(sizeof(hkDummyMemoryTrackerImpl_vtbl) == 0x48, "hkDummyMemoryTrackerImpl vtable");

struct hkDummyMemoryTrackerImpl : public hkMemoryTracker {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkDummyMemoryTrackerImpl();         // slot 000
    virtual void onDeleteReferencedObject(void* ptr) override; // slot 001  retail: sub_140ac2490
    virtual void onNewObject(const char* typeName, uint64_t size, void* ptr) override; // slot 002  retail: sub_140ac24a0
    virtual void onDeleteObject(void* ptr) override;    // slot 003  retail: sub_140ac2480
    virtual void addTypeDefinition(void* def) override; // slot 004  retail: sub_140ac2450
    virtual void* findTypeDefinition(const char* name) override; // slot 005  retail: sub_140ac2460
    virtual uint64_t getTypeDefinitions(void* typeDefinitions) override; // slot 007  retail: sub_140ac2470
    virtual void* vecDelDtor_8(unsigned int flags) override; // slot 008  retail: sub_140ac2420

    // flat union member was: const hkDummyMemoryTrackerImpl_vtbl* vtbl;    // classhdr: vtable access

};

static_assert(sizeof(hkDummyMemoryTrackerImpl) == 0x8, "hkDummyMemoryTrackerImpl layout");
