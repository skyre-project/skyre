// LipSynchAnimDB::LipAudioInterface -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/LipSynchAnimDB__LipAudioInterface.cpp;
// keep it in step with the class file.
// REAL BASES: BSExternalAudioIO__ExternalIOInterface at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSExternalAudioIO__ExternalIOInterface=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSExternalAudioIO__ExternalIOInterface.h"

struct LipSynchAnimDB__LipAudioInterface;

struct LipSynchAnimDB__LipAudioInterface_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Request;  // src: LE_MAP
};
static_assert(sizeof(LipSynchAnimDB__LipAudioInterface_vtbl) == 0x10, "LipSynchAnimDB__LipAudioInterface vtable");

struct LipSynchAnimDB__LipAudioInterface : public BSExternalAudioIO__ExternalIOInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LipSynchAnimDB__LipAudioInterface(); // slot 000
    virtual int Request(BSResource__ID* a2, void* a3) override; // slot 001  retail: sub_140242d90

    // flat union member was: const LipSynchAnimDB__LipAudioInterface_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int sub_140242d90(unsigned* handleKey /* src: GUESS (medium) */, void** outPtr /* src: GUESS (medium) */); // sub_140242d90
    SKD_METHOD LipSynchAnimDB__LipAudioInterface* Destruct_140244650(char flags); // sub_140244650
};

static_assert(sizeof(LipSynchAnimDB__LipAudioInterface) == 0x8, "LipSynchAnimDB__LipAudioInterface layout");
