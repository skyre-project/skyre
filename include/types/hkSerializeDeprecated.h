// hkSerializeDeprecated -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkClass;
struct hkObjectResource;
struct hkResource;
struct hkStreamReader;
struct hkStreamWriter;
struct hkSerializeDeprecated;

struct hkSerializeDeprecated_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkSerializeDeprecated* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkSerializeDeprecated* self);
    /* 002 */ void (*calcContentStatistics)(hkSerializeDeprecated* self, void* collector, void* class_);
    /* 003 */ int32_t (*saveXmlPackfile)(hkSerializeDeprecated* self, void* object, hkClass* klass, hkStreamWriter* writer, void* options, void* userListener, void* errorOut);
    /* 004 */ int32_t (*isLoadable)(hkSerializeDeprecated* self, void* details);
    /* 005 */ hkResource* (*loadOldPackfile)(hkSerializeDeprecated* self, hkStreamReader* sr, void* details, void* errorOut);
    /* 006 */ hkObjectResource* (*loadOldPackfileOnHeap)(hkSerializeDeprecated* self, hkStreamReader* sr, void* details, void* errorOut);
};
static_assert(sizeof(hkSerializeDeprecated_vtbl) == 0x38, "hkSerializeDeprecated vtable");

struct hkSerializeDeprecated : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkSerializeDeprecated();            // slot 000
    virtual int32_t saveXmlPackfile(void* object, hkClass* klass, hkStreamWriter* writer, void* options, void* userListener, void* errorOut); // slot 003
    virtual int32_t isLoadable(void* details);          // slot 004
    virtual hkResource* loadOldPackfile(hkStreamReader* sr, void* details, void* errorOut); // slot 005
    virtual hkObjectResource* loadOldPackfileOnHeap(hkStreamReader* sr, void* details, void* errorOut); // slot 006

    // flat union member was: const hkSerializeDeprecated_vtbl* vtbl;       // classhdr: vtable access

};

static_assert(sizeof(hkSerializeDeprecated) == 0x10, "hkSerializeDeprecated layout");
static_assert(offsetof(hkSerializeDeprecated, memSizeAndFlags) == 0x08, "hkSerializeDeprecated layout");
static_assert(offsetof(hkSerializeDeprecated, referenceCount) == 0x0A, "hkSerializeDeprecated layout");
