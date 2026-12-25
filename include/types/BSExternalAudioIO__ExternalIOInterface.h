// BSExternalAudioIO::ExternalIOInterface -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSExternalAudioIO__ExternalIOInterface.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSExternalAudioIO__ExternalIOInterface;

struct BSResource__ID;  // classhdr: method type
struct BSExternalAudioIO__ExternalIOInterface_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Request;  // src: LE_MAP
};
static_assert(sizeof(BSExternalAudioIO__ExternalIOInterface_vtbl) == 0x10, "BSExternalAudioIO__ExternalIOInterface vtable");

struct BSExternalAudioIO__ExternalIOInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSExternalAudioIO__ExternalIOInterface(); // slot 000
    virtual int Request(BSResource__ID* a2, void* a3);  // slot 001  signature: slot_sigs.csv (LE_MAP: LipSynchAnimDB::LipAudioInterface::Request)

    // flat union member was: const BSExternalAudioIO__ExternalIOInterface_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSExternalAudioIO__ExternalIOInterface* Destruct_140242650(char flags /* src: GUESS (high) (bit 0 gates the sized free) */); // sub_140242650
};

static_assert(sizeof(BSExternalAudioIO__ExternalIOInterface) == 0x8, "BSExternalAudioIO__ExternalIOInterface layout");
