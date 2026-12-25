// name: BSXAudio2SourceVoice  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140cda550
// BSXAudio2SourceVoice -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSXAudio2SourceVoice {
    unsigned char _pad_0[0x60];
    void* unk60;                              // 60
    void* unk68;                              // 68
    unsigned char _pad_70[0x10];
    void* unk80;                              // 80
    unsigned char _pad_88[0x48];
    void* unkD0;                              // D0
};

static_assert(sizeof(BSXAudio2SourceVoice) == 0xD8, "BSXAudio2SourceVoice layout");
static_assert(offsetof(BSXAudio2SourceVoice, unk60) == 0x60, "BSXAudio2SourceVoice layout");
static_assert(offsetof(BSXAudio2SourceVoice, unk68) == 0x68, "BSXAudio2SourceVoice layout");
static_assert(offsetof(BSXAudio2SourceVoice, unk80) == 0x80, "BSXAudio2SourceVoice layout");
static_assert(offsetof(BSXAudio2SourceVoice, unkD0) == 0xD0, "BSXAudio2SourceVoice layout");
