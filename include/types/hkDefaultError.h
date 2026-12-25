// hkDefaultError -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkError at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkError=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkError.h"

struct hkDefaultError;

struct hkDefaultError_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkDefaultError* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkDefaultError* self);
    /* 002 */ void (*calcContentStatistics)(hkDefaultError* self, void* collector, void* class_);
    /* 003 */ int32_t (*message)(hkDefaultError* self, int32_t m, int32_t id, const char* description, const char* file, int32_t line);
    /* 004 */ void (*setEnabled)(hkDefaultError* self, int32_t id, bool enabled);
    /* 005 */ void* isEnabled;
    /* 006 */ void (*enableAll)(hkDefaultError* self);
    /* 007 */ void (*sectionBegin)(hkDefaultError* self, int32_t id, const char* sectionName);
    /* 008 */ void (*sectionEnd)(hkDefaultError* self);
    /* 009 */ void (*showMessage)(hkDefaultError* self, const char* what, int32_t id, const char* desc, const char* file, int32_t line, bool stackTrace);
};
static_assert(sizeof(hkDefaultError_vtbl) == 0x50, "hkDefaultError vtable");

struct hkDefaultError : public hkError {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkDefaultError();                   // slot 000
    virtual int32_t message(int32_t m, int32_t id, const char* description, const char* file, int32_t line) override; // slot 003  retail: sub_140ab8030
    virtual void setEnabled(int32_t id, bool enabled) override; // slot 004  retail: sub_140ab7fb0
    virtual void isEnabled() override;                  // slot 005  retail: sub_140ab7ff0
    virtual void enableAll() override;                  // slot 006  retail: sub_140ab8020
    virtual void sectionBegin(int32_t id, const char* sectionName) override; // slot 007  retail: sub_140ab8120
    virtual void sectionEnd() override;                 // slot 008  retail: sub_140ab8170
    virtual void showMessage(const char* what, int32_t id, const char* desc, const char* file, int32_t line, bool stackTrace); // slot 009

    // flat union member was: const hkDefaultError_vtbl* vtbl;              // classhdr: vtable access

    clib::hkMapOf disabledAssertIds;          // 10
    clib::hkArrayOf<int32_t> sectionIds;      // 20
    void* errorFunction;                      // 30
    void* errorObject;                        // 38

    // ---- class methods ----
    SKD_METHOD hkDefaultError* Construct_140ab7f60(void* errorReportFunction__p, void* errorReportObject__p); // sub_140ab7f60
};

static_assert(sizeof(hkDefaultError) == 0x40, "hkDefaultError layout");
static_assert(offsetof(hkDefaultError, memSizeAndFlags) == 0x08, "hkDefaultError layout");
static_assert(offsetof(hkDefaultError, referenceCount) == 0x0A, "hkDefaultError layout");
static_assert(offsetof(hkDefaultError, disabledAssertIds) == 0x10, "hkDefaultError layout");
static_assert(offsetof(hkDefaultError, sectionIds) == 0x20, "hkDefaultError layout");
static_assert(offsetof(hkDefaultError, errorFunction) == 0x30, "hkDefaultError layout");
static_assert(offsetof(hkDefaultError, errorObject) == 0x38, "hkDefaultError layout");
