// BGSSoundOutput::DynamicAttenuationCharacteristics -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSSoundOutput/BGSSoundOutput__DynamicAttenuationCharacteristics.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BGSSoundOutput__DynamicAttenuationCharacteristics {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BGSSoundOutput__DynamicAttenuationCharacteristics__DataType data; // 00  DataType
    unsigned char _pad_10[0x8];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD uint8_t GetChannelValue(uint32_t idx);   // sub_14032b5d0
    SKD_METHOD BGSSoundOutput__DynamicAttenuationCharacteristics* sub_14032bad0(char flags /* src: GUESS (high) */); // sub_14032bad0
};

static_assert(sizeof(BGSSoundOutput__DynamicAttenuationCharacteristics) == 0x18, "BGSSoundOutput__DynamicAttenuationCharacteristics layout");
static_assert(offsetof(BGSSoundOutput__DynamicAttenuationCharacteristics, data) == 0x00, "BGSSoundOutput__DynamicAttenuationCharacteristics layout");
