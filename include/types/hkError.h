// hkError -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkError;

struct hkError_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkError* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkError* self);
    /* 002 */ void (*calcContentStatistics)(hkError* self, void* collector, void* class_);
    /* 003 */ int32_t (*message)(hkError* self, int32_t m, int32_t id, const char* description, const char* file, int32_t line);
    /* 004 */ void (*setEnabled)(hkError* self, int32_t id, bool enabled);
    /* 005 */ void* isEnabled;
    /* 006 */ void (*enableAll)(hkError* self);
    /* 007 */ void (*sectionBegin)(hkError* self, int32_t id, const char* sectionName);
    /* 008 */ void (*sectionEnd)(hkError* self);
};
static_assert(sizeof(hkError_vtbl) == 0x48, "hkError vtable");

struct hkError : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkError();                          // slot 000
    virtual int32_t message(int32_t m, int32_t id, const char* description, const char* file, int32_t line); // slot 003
    virtual void setEnabled(int32_t id, bool enabled);  // slot 004
    virtual void isEnabled();                           // slot 005  signature unknown
    virtual void enableAll();                           // slot 006
    virtual void sectionBegin(int32_t id, const char* sectionName); // slot 007
    virtual void sectionEnd();                          // slot 008

    // flat union member was: const hkError_vtbl* vtbl;                     // classhdr: vtable access

};

static_assert(sizeof(hkError) == 0x10, "hkError layout");
static_assert(offsetof(hkError, memSizeAndFlags) == 0x08, "hkError layout");
static_assert(offsetof(hkError, referenceCount) == 0x0A, "hkError layout");
