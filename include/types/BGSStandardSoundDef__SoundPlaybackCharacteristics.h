// BGSStandardSoundDef::SoundPlaybackCharacteristics -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSStandardSoundDef/BGSStandardSoundDef__SoundPlaybackCharacteristics.cpp;
// keep it in step with the class file.
// REAL BASES: BSISoundDescriptor__BSIPlaybackCharacteristics at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSISoundDescriptor__BSIPlaybackCharacteristics=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSISoundDescriptor__BSIPlaybackCharacteristics.h"

struct BGSStandardSoundDef__SoundPlaybackCharacteristics;

struct BGSStandardSoundDef;  // classhdr: method type
struct BGSStandardSoundDef__SoundPlaybackCharacteristics_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSStandardSoundDef__SoundPlaybackCharacteristics* self, unsigned int flags);
    /* 001 */ uint8_t (*GetFrequencyShift)(BGSStandardSoundDef__SoundPlaybackCharacteristics* self);
    /* 002 */ uint8_t (*GetFrequencyVariance)(BGSStandardSoundDef__SoundPlaybackCharacteristics* self);
    /* 003 */ uint8_t (*GetPriority)(BGSStandardSoundDef__SoundPlaybackCharacteristics* self);
    /* 004 */ uint16_t (*GetStaticAttenuation)(BGSStandardSoundDef__SoundPlaybackCharacteristics* self);
    /* 005 */ uint8_t (*GetDBVariance)(BGSStandardSoundDef__SoundPlaybackCharacteristics* self);
};
static_assert(sizeof(BGSStandardSoundDef__SoundPlaybackCharacteristics_vtbl) == 0x30, "BGSStandardSoundDef__SoundPlaybackCharacteristics vtable");

struct BGSStandardSoundDef__SoundPlaybackCharacteristics : public BSISoundDescriptor__BSIPlaybackCharacteristics {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSStandardSoundDef__SoundPlaybackCharacteristics(); // slot 000
    virtual uint8_t GetFrequencyShift() override;       // slot 001  retail: sub_14032c210
    virtual uint8_t GetFrequencyVariance() override;    // slot 002  retail: sub_14032c220
    virtual uint8_t GetPriority() override;             // slot 003  retail: sub_14032c230
    virtual SKD_METHOD unsigned short GetStaticAttenuation() override; // slot 004  sub_14032c250
    virtual uint8_t GetDBVariance() override;           // slot 005  retail: sub_14032c240

    // flat union member was: const BGSStandardSoundDef__SoundPlaybackCharacteristics_vtbl* vtbl; // classhdr: vtable access

    uint8_t frequencyShift;                   // 08  std::uint8_t
    uint8_t frequencyVariance;                // 09  std::uint8_t
    uint8_t priority;                         // 0A  std::uint8_t
    uint8_t dbVariance;                       // 0B  std::uint8_t
    uint16_t staticAttenuation;               // 0C  std::uint16_t
    uint16_t pad0E;                           // 0E  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSStandardSoundDef* Destruct_14032c9c0(char flags /* src: GUESS (high) */); // sub_14032c9c0
    SKD_METHOD unsigned int GetFrequencyShift_14032c210(); // sub_14032c210
    SKD_METHOD unsigned int GetFrequencyVariance_14032c220(); // sub_14032c220
    SKD_METHOD unsigned int GetPriority_14032c230();    // sub_14032c230
    SKD_METHOD unsigned int GetStaticAttenuationVariancedB(); // sub_14032c240
};

static_assert(sizeof(BGSStandardSoundDef__SoundPlaybackCharacteristics) == 0x10, "BGSStandardSoundDef__SoundPlaybackCharacteristics layout");
static_assert(offsetof(BGSStandardSoundDef__SoundPlaybackCharacteristics, frequencyShift) == 0x08, "BGSStandardSoundDef__SoundPlaybackCharacteristics layout");
static_assert(offsetof(BGSStandardSoundDef__SoundPlaybackCharacteristics, frequencyVariance) == 0x09, "BGSStandardSoundDef__SoundPlaybackCharacteristics layout");
static_assert(offsetof(BGSStandardSoundDef__SoundPlaybackCharacteristics, priority) == 0x0A, "BGSStandardSoundDef__SoundPlaybackCharacteristics layout");
static_assert(offsetof(BGSStandardSoundDef__SoundPlaybackCharacteristics, dbVariance) == 0x0B, "BGSStandardSoundDef__SoundPlaybackCharacteristics layout");
static_assert(offsetof(BGSStandardSoundDef__SoundPlaybackCharacteristics, staticAttenuation) == 0x0C, "BGSStandardSoundDef__SoundPlaybackCharacteristics layout");
static_assert(offsetof(BGSStandardSoundDef__SoundPlaybackCharacteristics, pad0E) == 0x0E, "BGSStandardSoundDef__SoundPlaybackCharacteristics layout");
