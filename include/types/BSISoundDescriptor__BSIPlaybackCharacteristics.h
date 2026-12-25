// BSISoundDescriptor::BSIPlaybackCharacteristics -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsaudio/BSISoundDescriptor__BSIPlaybackCharacteristics.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSISoundDescriptor__BSIPlaybackCharacteristics;

struct BSISoundDescriptor__BSIPlaybackCharacteristics_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSISoundDescriptor__BSIPlaybackCharacteristics* self, unsigned int flags);
    /* 001 */ uint8_t (*GetFrequencyShift)(BSISoundDescriptor__BSIPlaybackCharacteristics* self);
    /* 002 */ uint8_t (*GetFrequencyVariance)(BSISoundDescriptor__BSIPlaybackCharacteristics* self);
    /* 003 */ uint8_t (*GetPriority)(BSISoundDescriptor__BSIPlaybackCharacteristics* self);
    /* 004 */ uint16_t (*GetStaticAttenuation)(BSISoundDescriptor__BSIPlaybackCharacteristics* self);
    /* 005 */ uint8_t (*GetDBVariance)(BSISoundDescriptor__BSIPlaybackCharacteristics* self);
};
static_assert(sizeof(BSISoundDescriptor__BSIPlaybackCharacteristics_vtbl) == 0x30, "BSISoundDescriptor__BSIPlaybackCharacteristics vtable");

struct BSISoundDescriptor__BSIPlaybackCharacteristics {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSISoundDescriptor__BSIPlaybackCharacteristics(); // slot 000
    virtual uint8_t GetFrequencyShift();                // slot 001
    virtual uint8_t GetFrequencyVariance();             // slot 002
    virtual uint8_t GetPriority();                      // slot 003
    virtual uint16_t GetStaticAttenuation();            // slot 004
    virtual uint8_t GetDBVariance();                    // slot 005

    // flat union member was: const BSISoundDescriptor__BSIPlaybackCharacteristics_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSISoundDescriptor__BSIPlaybackCharacteristics* Destruct_14032c990(char flag); // sub_14032c990
};

static_assert(sizeof(BSISoundDescriptor__BSIPlaybackCharacteristics) == 0x8, "BSISoundDescriptor__BSIPlaybackCharacteristics layout");
