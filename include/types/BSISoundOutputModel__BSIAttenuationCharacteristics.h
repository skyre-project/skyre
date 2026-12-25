// BSISoundOutputModel::BSIAttenuationCharacteristics -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsaudio/BSISoundOutputModel__BSIAttenuationCharacteristics.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSISoundOutputModel__BSIAttenuationCharacteristics;

struct BSAudio;  // classhdr: method type
struct BSISoundOutputModel__BSIAttenuationCharacteristics_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSISoundOutputModel__BSIAttenuationCharacteristics* self, unsigned int flags);
    /* 001 */ float (*GetMaxDistance)(BSISoundOutputModel__BSIAttenuationCharacteristics* self);
    /* 002 */ float (*GetMinDistance)(BSISoundOutputModel__BSIAttenuationCharacteristics* self);
    /* 003 */ uint8_t (*GetCurvePoint)(BSISoundOutputModel__BSIAttenuationCharacteristics* self, uint32_t idx);
};
static_assert(sizeof(BSISoundOutputModel__BSIAttenuationCharacteristics_vtbl) == 0x20, "BSISoundOutputModel__BSIAttenuationCharacteristics vtable");

struct BSISoundOutputModel__BSIAttenuationCharacteristics {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSISoundOutputModel__BSIAttenuationCharacteristics(); // slot 000
    virtual float GetMaxDistance();                     // slot 001
    virtual float GetMinDistance();                     // slot 002
    virtual uint8_t GetCurvePoint(uint32_t idx);        // slot 003

    // flat union member was: const BSISoundOutputModel__BSIAttenuationCharacteristics_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSAudio* sub_14032ba70(char flags /* src: GUESS (high) */); // sub_14032ba70
};

static_assert(sizeof(BSISoundOutputModel__BSIAttenuationCharacteristics) == 0x8, "BSISoundOutputModel__BSIAttenuationCharacteristics layout");
