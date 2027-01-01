// SkyrimScript::Logger -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript__Logger.cpp;
// keep it in step with the class file.
// REAL BASES: BSScript__ErrorLogger at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSScript__ErrorLogger=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSScript__ErrorLogger.h"

struct BSLog;
struct SkyrimScript__Logger;

struct SkyrimScript__Logger_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SkyrimScript__Logger* self, unsigned int flags);
    /* 001 */ void* PostErrorImpl;
    /* 002 */ void (*ResetImpl)(SkyrimScript__Logger* self);
};
static_assert(sizeof(SkyrimScript__Logger_vtbl) == 0x18, "SkyrimScript__Logger vtable");

struct SkyrimScript__Logger : public BSScript__ErrorLogger {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript__Logger();             // slot 000
    virtual void PostErrorImpl() override;              // slot 001  retail: sub_1409bbca0

    // flat union member was: const SkyrimScript__Logger_vtbl* vtbl;        // classhdr: vtable access

    clib::BSFixedString logName;              // 98  BSFixedString
    clib::BSFixedString logPath;              // A0  BSFixedString
    BSLog* log;                               // A8  // src: GUESS (confidence: high) (created by GetLog and closed with SkyrimScript_Log_Close)  // type src: EXE (the code stores or reads this class here)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_1409bbc30();               // sub_1409bbc30
    SKD_METHOD void LogMessage(void* arg /* src: GUESS (low) */); // sub_1409bbca0
    SKD_METHOD SkyrimScript__Logger* Destruct_1409bbe20(char flags /* src: GUESS (medium) */); // sub_1409bbe20
    SKD_METHOD void* GetLog();                          // sub_1409bbd70
};

static_assert(sizeof(SkyrimScript__Logger) == 0xB0, "SkyrimScript__Logger layout");
static_assert(offsetof(SkyrimScript__Logger, sinks) == 0x08, "SkyrimScript__Logger layout");
static_assert(offsetof(SkyrimScript__Logger, pendingRegisters) == 0x20, "SkyrimScript__Logger layout");
static_assert(offsetof(SkyrimScript__Logger, pendingUnregisters) == 0x38, "SkyrimScript__Logger layout");
static_assert(offsetof(SkyrimScript__Logger, lock) == 0x50, "SkyrimScript__Logger layout");
static_assert(offsetof(SkyrimScript__Logger, notifying) == 0x58, "SkyrimScript__Logger layout");
static_assert(offsetof(SkyrimScript__Logger, pad51) == 0x59, "SkyrimScript__Logger layout");
static_assert(offsetof(SkyrimScript__Logger, pad52) == 0x5A, "SkyrimScript__Logger layout");
static_assert(offsetof(SkyrimScript__Logger, pad54) == 0x5C, "SkyrimScript__Logger layout");
static_assert(offsetof(SkyrimScript__Logger, threadErrorsLock) == 0x60, "SkyrimScript__Logger layout");
static_assert(offsetof(SkyrimScript__Logger, threadErrors) == 0x68, "SkyrimScript__Logger layout");
static_assert(offsetof(SkyrimScript__Logger, logName) == 0x98, "SkyrimScript__Logger layout");
static_assert(offsetof(SkyrimScript__Logger, logPath) == 0xA0, "SkyrimScript__Logger layout");
static_assert(offsetof(SkyrimScript__Logger, log) == 0xA8, "SkyrimScript__Logger layout");
