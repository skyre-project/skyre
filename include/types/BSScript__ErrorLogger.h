// BSScript::ErrorLogger -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__ErrorLogger.cpp, src/engine/bsscript/BSScript/BSScript__ErrorLogger.cpp;
// keep it in step with the class file.
// REAL BASES: BSTEventSource (the family header of BSTEventSource<BSScript::LogEvent>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSource=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEventSource.h"

struct BSScript__ErrorLogger;

struct BSScript__ErrorLogger_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__ErrorLogger* self, unsigned int flags);
    /* 001 */ void* PostErrorImpl;
    /* 002 */ void (*ResetImpl)(BSScript__ErrorLogger* self);
};
static_assert(sizeof(BSScript__ErrorLogger_vtbl) == 0x18, "BSScript__ErrorLogger vtable");

struct BSScript__ErrorLogger : public BSTEventSource {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__ErrorLogger();            // slot 000
    virtual void PostErrorImpl();                       // slot 001  signature unknown
    virtual void ResetImpl();                           // slot 002

    // flat union member was: const BSScript__ErrorLogger_vtbl* vtbl;       // classhdr: vtable access

    clib::BSSpinLock threadErrorsLock;        // 60  mutable BSSpinLock
    clib::BSTScatterTable threadErrors;       // 68  BSTHashMap<std::uint32_t, PerThreadErrorCounts>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__ErrorLogger* ErrorLogger();    // sub_141499c90
    SKD_METHOD void Destruct_141499d60();               // sub_141499d60
    SKD_METHOD BSScript__ErrorLogger* Destruct_14149b6d0(unsigned flags /* src: GUESS (medium) (bit0 = free-storage flag) */); // sub_14149b6d0
    SKD_METHOD void RecordError(void* a /* src: GUESS (low) */, unsigned kind /* src: GUESS (medium) */); // sub_141499d90
    SKD_METHOD unsigned GetThreadErrorCount();          // sub_14149a1f0
    SKD_METHOD unsigned GetThreadWarningCount();        // sub_14149a2d0
    SKD_METHOD void PostError(const char* file /* src: GUESS (high) */, const char* msg /* src: GUESS (high) */, unsigned sev /* src: GUESS (high) */); // sub_141499f20
    SKD_METHOD void PostError_14149a140(const char* file /* src: GUESS (medium) */, int line /* src: GUESS (medium) */, const char* msg /* src: GUESS (medium) */, unsigned sev /* src: GUESS (low) */); // sub_14149a140
    SKD_METHOD unsigned int Reset();                    // sub_14149a790
    static SKD_METHOD void SeverityAsString(int aeSeverity /* name src: FO4_PDB */, void* arsString__p); // sub_14149a8a0
    SKD_METHOD unsigned int GetCurrentThreadSlotValue(); // sub_14149a3c0
};

static_assert(sizeof(BSScript__ErrorLogger) == 0x98, "BSScript__ErrorLogger layout");
static_assert(offsetof(BSScript__ErrorLogger, sinks) == 0x08, "BSScript__ErrorLogger layout");
static_assert(offsetof(BSScript__ErrorLogger, pendingRegisters) == 0x20, "BSScript__ErrorLogger layout");
static_assert(offsetof(BSScript__ErrorLogger, pendingUnregisters) == 0x38, "BSScript__ErrorLogger layout");
static_assert(offsetof(BSScript__ErrorLogger, lock) == 0x50, "BSScript__ErrorLogger layout");
static_assert(offsetof(BSScript__ErrorLogger, notifying) == 0x58, "BSScript__ErrorLogger layout");
static_assert(offsetof(BSScript__ErrorLogger, pad51) == 0x59, "BSScript__ErrorLogger layout");
static_assert(offsetof(BSScript__ErrorLogger, pad52) == 0x5A, "BSScript__ErrorLogger layout");
static_assert(offsetof(BSScript__ErrorLogger, pad54) == 0x5C, "BSScript__ErrorLogger layout");
static_assert(offsetof(BSScript__ErrorLogger, threadErrorsLock) == 0x60, "BSScript__ErrorLogger layout");
static_assert(offsetof(BSScript__ErrorLogger, threadErrors) == 0x68, "BSScript__ErrorLogger layout");
