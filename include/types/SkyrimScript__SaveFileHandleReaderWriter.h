// SkyrimScript::SaveFileHandleReaderWriter -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript__SaveFileHandleReaderWriter.cpp;
// keep it in step with the class file.
// REAL BASES: SkyrimScript__BaseHandleReaderWriter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at SkyrimScript__BaseHandleReaderWriter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/SkyrimScript__BaseHandleReaderWriter.h"

struct SkyrimScript__SaveFileHandleReaderWriter;

struct SkyrimScript__SaveFileHandleReaderWriter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetHandleVersion;  // src: LE_MAP
    /* 002 */ void* WriteHandle;  // src: LE_MAP
    /* 003 */ void* ReadHandle;  // src: LE_MAP
    /* 004 */ void* WriteFormID;  // src: LE_MAP
    /* 005 */ void* ReadFormID;  // src: LE_MAP
};
static_assert(sizeof(SkyrimScript__SaveFileHandleReaderWriter_vtbl) == 0x30, "SkyrimScript__SaveFileHandleReaderWriter vtable");

struct SkyrimScript__SaveFileHandleReaderWriter : public SkyrimScript__BaseHandleReaderWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript__SaveFileHandleReaderWriter(); // slot 000
    virtual void WriteFormID() override;                // slot 004  retail: sub_1409bab70
    virtual void ReadFormID() override;                 // slot 005  retail: sub_1409bab90

    // flat union member was: const SkyrimScript__SaveFileHandleReaderWriter_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SkyrimScript__SaveFileHandleReaderWriter* sub_1409f0ba0(unsigned int flags /* src: GUESS (low) */); // sub_1409f0ba0
};

static_assert(sizeof(SkyrimScript__SaveFileHandleReaderWriter) == 0x8, "SkyrimScript__SaveFileHandleReaderWriter layout");
