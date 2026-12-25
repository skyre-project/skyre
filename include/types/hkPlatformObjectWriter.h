// hkPlatformObjectWriter -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkObjectWriter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkObjectWriter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkObjectWriter.h"

struct hkClass;
struct hkObjectCopier;
struct hkPlatformObjectWriter__Cache;
struct hkRelocationInfo;
struct hkStreamWriter;
struct hkPlatformObjectWriter;

struct hkPlatformObjectWriter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkPlatformObjectWriter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkPlatformObjectWriter* self);
    /* 002 */ void (*calcContentStatistics)(hkPlatformObjectWriter* self, void* collector, void* class_);
    /* 003 */ int32_t (*writeObject)(hkPlatformObjectWriter* self, hkStreamWriter* writer, void* data, hkClass* klass, hkRelocationInfo* relocOut);
    /* 004 */ int32_t (*writeRaw)(hkPlatformObjectWriter* self, hkStreamWriter* writer, void* data, int32_t dataLen);
};
static_assert(sizeof(hkPlatformObjectWriter_vtbl) == 0x28, "hkPlatformObjectWriter vtable");

struct hkPlatformObjectWriter : public hkObjectWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkPlatformObjectWriter();           // slot 000
    virtual int32_t writeObject(hkStreamWriter* writer, void* data, hkClass* klass, hkRelocationInfo* relocOut) override; // slot 003  retail: sub_140cba150
    virtual int32_t writeRaw(hkStreamWriter* writer, void* data, int32_t dataLen) override; // slot 004  retail: sub_140cba310

    // flat union member was: const hkPlatformObjectWriter_vtbl* vtbl;      // classhdr: vtable access

    hkObjectCopier* copier;                   // 10
    hkPlatformObjectWriter__Cache* cache;     // 18
};

static_assert(sizeof(hkPlatformObjectWriter) == 0x20, "hkPlatformObjectWriter layout");
static_assert(offsetof(hkPlatformObjectWriter, memSizeAndFlags) == 0x08, "hkPlatformObjectWriter layout");
static_assert(offsetof(hkPlatformObjectWriter, referenceCount) == 0x0A, "hkPlatformObjectWriter layout");
static_assert(offsetof(hkPlatformObjectWriter, copier) == 0x10, "hkPlatformObjectWriter layout");
static_assert(offsetof(hkPlatformObjectWriter, cache) == 0x18, "hkPlatformObjectWriter layout");
