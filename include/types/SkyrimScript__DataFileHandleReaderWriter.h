// SkyrimScript::DataFileHandleReaderWriter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript__DataFileHandleReaderWriter.cpp;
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

struct SkyrimScript__DataFileHandleReaderWriter;

struct BSMemStorage;  // classhdr: method type
struct SkyrimScript__DataFileHandleReaderWriter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetHandleVersion;  // src: LE_MAP
    /* 002 */ void* WriteHandle;  // src: LE_MAP
    /* 003 */ void* ReadHandle;  // src: LE_MAP
    /* 004 */ void* WriteFormID;  // src: LE_MAP
    /* 005 */ void* ReadFormID;  // src: LE_MAP
};
static_assert(sizeof(SkyrimScript__DataFileHandleReaderWriter_vtbl) == 0x30, "SkyrimScript__DataFileHandleReaderWriter vtable");

struct SkyrimScript__DataFileHandleReaderWriter : public SkyrimScript__BaseHandleReaderWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript__DataFileHandleReaderWriter(); // slot 000
    virtual void WriteFormID() override;                // slot 004  retail: sub_1409baa60
    virtual void ReadFormID() override;                 // slot 005  retail: sub_1409baae0

    // flat union member was: const SkyrimScript__DataFileHandleReaderWriter_vtbl* vtbl; // classhdr: vtable access

    void* file;                               // 08  // src: GUESS (confidence: high) (TESFile used to add the compile index to the read form ID)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SkyrimScript__DataFileHandleReaderWriter* Destruct_1401e7800(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1401e7800
    SKD_METHOD bool WriteUInt32(void* stream__p, unsigned int value /* src: GUESS (medium) */); // sub_1409baa60
    SKD_METHOD unsigned int ReadFormID_1409baae0(BSMemStorage* stream /* src: GUESS (medium) */, unsigned* outValue /* src: GUESS (medium) */); // sub_1409baae0
};

static_assert(sizeof(SkyrimScript__DataFileHandleReaderWriter) == 0x10, "SkyrimScript__DataFileHandleReaderWriter layout");
static_assert(offsetof(SkyrimScript__DataFileHandleReaderWriter, file) == 0x08, "SkyrimScript__DataFileHandleReaderWriter layout");
