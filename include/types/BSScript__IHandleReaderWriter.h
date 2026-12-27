// BSScript::IHandleReaderWriter -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__IHandleReaderWriter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScript__IHandleReaderWriter;

struct BSStorage;  // classhdr: method type
struct BSScript__IHandleReaderWriter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetHandleVersion;  // src: LE_MAP
    /* 002 */ void* WriteHandle;  // src: LE_MAP
    /* 003 */ void* ReadHandle;  // src: LE_MAP
};
static_assert(sizeof(BSScript__IHandleReaderWriter_vtbl) == 0x20, "BSScript__IHandleReaderWriter vtable");

struct BSScript__IHandleReaderWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__IHandleReaderWriter();    // slot 000
    virtual void GetHandleVersion();                    // slot 001  signature unknown
    virtual bool WriteHandle(BSStorage* a2, uint64_t a3); // slot 002  signature: slot_sigs.csv (LE_MAP: SkyrimScript::BaseHandleReaderWriter::WriteHandle)
    virtual bool ReadHandle(void* a2, void* a3);        // slot 003  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 2 retail implementation(s) read no more)

    // flat union member was: const BSScript__IHandleReaderWriter_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__IHandleReaderWriter* Destruct_1401e7870(unsigned int flags /* src: GUESS (medium) */); // sub_1401e7870
};

static_assert(sizeof(BSScript__IHandleReaderWriter) == 0x8, "BSScript__IHandleReaderWriter layout");
