// SkyrimScript::BaseHandleReaderWriter -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript__BaseHandleReaderWriter.cpp;
// keep it in step with the class file.
// REAL BASES: BSScript__IHandleReaderWriter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSScript__IHandleReaderWriter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSScript__IHandleReaderWriter.h"

struct SkyrimScript__BaseHandleReaderWriter;

struct SaveStorageWrapper;  // classhdr: method type
struct BSMemStorage;  // classhdr: method type
struct SkyrimScript__BaseHandleReaderWriter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetHandleVersion;  // src: LE_MAP
    /* 002 */ void* WriteHandle;  // src: LE_MAP
    /* 003 */ void* ReadHandle;  // src: LE_MAP
    /* 004 */ void* WriteFormID;  // src: LE_MAP
    /* 005 */ void* ReadFormID;  // src: LE_MAP
};
static_assert(sizeof(SkyrimScript__BaseHandleReaderWriter_vtbl) == 0x30, "SkyrimScript__BaseHandleReaderWriter vtable");

struct SkyrimScript__BaseHandleReaderWriter : public BSScript__IHandleReaderWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript__BaseHandleReaderWriter(); // slot 000
    virtual void GetHandleVersion() override;           // slot 001  retail: sub_1409ba870
    virtual bool WriteHandle(BSStorage* a2, uint64_t a3) override; // slot 002  retail: sub_1409ba880
    virtual bool ReadHandle(void* a2, void* a3) override; // slot 003  retail: sub_1409ba920
    virtual void WriteFormID();                         // slot 004  signature unknown
    virtual void ReadFormID();                          // slot 005  signature unknown

    // flat union member was: const SkyrimScript__BaseHandleReaderWriter_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SkyrimScript__BaseHandleReaderWriter* Destruct_1401e77c0(unsigned int flags /* src: GUESS (low) */); // sub_1401e77c0
    SKD_METHOD bool WriteHandle_ba880(SaveStorageWrapper* ctx /* src: GUESS (low) */, unsigned long long packed /* src: GUESS (low) */); // sub_1409ba880
    SKD_METHOD bool ReadHandle_ba920(BSMemStorage* reader /* src: GUESS (medium) */, unsigned __int64* outHandle /* src: GUESS (medium) */); // sub_1409ba920
};

static_assert(sizeof(SkyrimScript__BaseHandleReaderWriter) == 0x8, "SkyrimScript__BaseHandleReaderWriter layout");
