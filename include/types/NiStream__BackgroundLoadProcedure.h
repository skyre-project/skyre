// NiStream::BackgroundLoadProcedure -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiStream/NiStream__BackgroundLoadProcedure.cpp;
// keep it in step with the class file.
// REAL BASES: NiThreadProcedure at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiThreadProcedure=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiThreadProcedure.h"

struct NiStream__BackgroundLoadProcedure;

struct NiStream__BackgroundLoadProcedure_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(NiStream__BackgroundLoadProcedure_vtbl) == 0x10, "NiStream__BackgroundLoadProcedure vtable");

struct NiStream__BackgroundLoadProcedure : public NiThreadProcedure {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiStream__BackgroundLoadProcedure(); // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_140ee4720

    // flat union member was: const NiStream__BackgroundLoadProcedure_vtbl* vtbl; // classhdr: vtable access

    void* stream;                             // 08  // src: FNV_XBOX_PDB +0x8 (old: unk08)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int ThreadProc();                        // sub_140ee4720
    SKD_METHOD NiStream__BackgroundLoadProcedure* Destruct_140ee9510(unsigned int flag /* src: GUESS (medium) */); // sub_140ee9510
};

static_assert(sizeof(NiStream__BackgroundLoadProcedure) == 0x10, "NiStream__BackgroundLoadProcedure layout");
static_assert(offsetof(NiStream__BackgroundLoadProcedure, stream) == 0x08, "NiStream__BackgroundLoadProcedure layout");
