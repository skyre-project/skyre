// hkBinaryPackfileWriter -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkPackfileWriter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkPackfileWriter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkPackfileWriter__Options.h"
#include "types/hkPackfileWriter.h"

struct hkClass;
struct hkPackfileWriter__PendingWrite;
struct hkStreamWriter;
struct hkVariant;
struct hkVtableClassRegistry;
struct hkBinaryPackfileWriter;

struct hkBinaryPackfileWriter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkBinaryPackfileWriter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkBinaryPackfileWriter* self);
    /* 002 */ void (*calcContentStatistics)(hkBinaryPackfileWriter* self, void* collector, void* class_);
    /* 003 */ void (*setContentsWithRegistry)(hkBinaryPackfileWriter* self, void* object, hkClass* klass, hkVtableClassRegistry* registry, void* addListen);
    /* 004 */ void (*setContents)(hkBinaryPackfileWriter* self, void* object, hkClass* klass, void* addListen);
    /* 005 */ void (*addImport)(hkBinaryPackfileWriter* self, void* object, const char* id);
    /* 006 */ void (*addExport)(hkBinaryPackfileWriter* self, void* object, const char* id);
    /* 007 */ int32_t (*save)(hkBinaryPackfileWriter* self, hkStreamWriter* stream, void* options);
    /* 008 */ void (*addSection)(hkBinaryPackfileWriter* self, const char* sectionTag);
    /* 009 */ void (*setSectionForPointer)(hkBinaryPackfileWriter* self, void* ptr, const char* sectionTag);
    /* 00A */ void (*setSectionForClass)(hkBinaryPackfileWriter* self, hkClass* k, const char* sectionTag);
};
static_assert(sizeof(hkBinaryPackfileWriter_vtbl) == 0x58, "hkBinaryPackfileWriter vtable");

struct hkBinaryPackfileWriter : public hkPackfileWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkBinaryPackfileWriter();           // slot 000
    virtual int32_t save(hkStreamWriter* stream, void* options) override; // slot 007  retail: sub_140c75470

    // flat union member was: const hkBinaryPackfileWriter_vtbl* vtbl;      // classhdr: vtable access

    bool writeSerializeIgnore;                // 140
    unsigned char _pad_141[0x7];
};

static_assert(sizeof(hkBinaryPackfileWriter) == 0x148, "hkBinaryPackfileWriter layout");
static_assert(offsetof(hkBinaryPackfileWriter, memSizeAndFlags) == 0x08, "hkBinaryPackfileWriter layout");
static_assert(offsetof(hkBinaryPackfileWriter, referenceCount) == 0x0A, "hkBinaryPackfileWriter layout");
static_assert(offsetof(hkBinaryPackfileWriter, pendingWrites) == 0x10, "hkBinaryPackfileWriter layout");
static_assert(offsetof(hkBinaryPackfileWriter, knownObjects) == 0x20, "hkBinaryPackfileWriter layout");
static_assert(offsetof(hkBinaryPackfileWriter, imports) == 0x30, "hkBinaryPackfileWriter layout");
static_assert(offsetof(hkBinaryPackfileWriter, exports) == 0x40, "hkBinaryPackfileWriter layout");
static_assert(offsetof(hkBinaryPackfileWriter, knownClasses) == 0x50, "hkBinaryPackfileWriter layout");
static_assert(offsetof(hkBinaryPackfileWriter, knownEnums) == 0x68, "hkBinaryPackfileWriter layout");
static_assert(offsetof(hkBinaryPackfileWriter, replacements) == 0x80, "hkBinaryPackfileWriter layout");
static_assert(offsetof(hkBinaryPackfileWriter, knownSections) == 0x90, "hkBinaryPackfileWriter layout");
static_assert(offsetof(hkBinaryPackfileWriter, sectionTagToIndex) == 0xA0, "hkBinaryPackfileWriter layout");
static_assert(offsetof(hkBinaryPackfileWriter, objectsWithUnregisteredClass) == 0xB8, "hkBinaryPackfileWriter layout");
static_assert(offsetof(hkBinaryPackfileWriter, contentsPtrPWIndex) == 0xC8, "hkBinaryPackfileWriter layout");
static_assert(offsetof(hkBinaryPackfileWriter, contentsClassPWIndex) == 0xCC, "hkBinaryPackfileWriter layout");
static_assert(offsetof(hkBinaryPackfileWriter, numDataInstances) == 0xD0, "hkBinaryPackfileWriter layout");
static_assert(offsetof(hkBinaryPackfileWriter, numClassInstances) == 0xD4, "hkBinaryPackfileWriter layout");
static_assert(offsetof(hkBinaryPackfileWriter, sectionOverrideByPointer) == 0xD8, "hkBinaryPackfileWriter layout");
static_assert(offsetof(hkBinaryPackfileWriter, sectionOverrideByType) == 0xE8, "hkBinaryPackfileWriter layout");
static_assert(offsetof(hkBinaryPackfileWriter, pwIndexesFromReferencedPointer) == 0x100, "hkBinaryPackfileWriter layout");
static_assert(offsetof(hkBinaryPackfileWriter, startOptions) == 0x128, "hkBinaryPackfileWriter layout");
static_assert(offsetof(hkBinaryPackfileWriter, writeSerializeIgnore) == 0x140, "hkBinaryPackfileWriter layout");
