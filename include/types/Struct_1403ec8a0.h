// Struct_1403ec8a0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1403ec8a0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403ec8a0 {
    uint32_t animFaceArchType;                // 00  std::uint32_t  // src: GUESS (confidence: medium) (copied into the face type of the dialogue response)
    uint32_t percent;                         // 04  std::uint32_t  // src: GUESS (confidence: medium) (copied into the percent of the dialogue response, starts at fifty)
    void* unk08;                              // 08
    uint8_t responseNumber;                   // 10  std::uint8_t  // src: GUESS (confidence: medium) (read as the response number for the audio file path)
    unsigned char _pad_11[0x7];
    void* voiceSound;                         // 18  // src: GUESS (confidence: medium) (copied into the voice sound of the dialogue response)
    uint8_t useEmotion;                       // 20  std::uint8_t  // src: GUESS (confidence: medium) (copied into the emotion switch of the dialogue response)
    unsigned char _pad_21[0x7];
    uint8_t responseText[8];                  // 28  std::uint8_t [0x8]  // src: GUESS (confidence: medium) (localized string, response is skipped when its length is zero)
    void* unk30;                              // 30
    void* unk38;                              // 38
    void* next;                               // 40  // src: GUESS (confidence: medium) (followed to walk the responses of a topic info)
};

static_assert(sizeof(Struct_1403ec8a0) == 0x48, "Struct_1403ec8a0 layout");
static_assert(offsetof(Struct_1403ec8a0, animFaceArchType) == 0x00, "Struct_1403ec8a0 layout");
static_assert(offsetof(Struct_1403ec8a0, percent) == 0x04, "Struct_1403ec8a0 layout");
static_assert(offsetof(Struct_1403ec8a0, unk08) == 0x08, "Struct_1403ec8a0 layout");
static_assert(offsetof(Struct_1403ec8a0, responseNumber) == 0x10, "Struct_1403ec8a0 layout");
static_assert(offsetof(Struct_1403ec8a0, voiceSound) == 0x18, "Struct_1403ec8a0 layout");
static_assert(offsetof(Struct_1403ec8a0, useEmotion) == 0x20, "Struct_1403ec8a0 layout");
static_assert(offsetof(Struct_1403ec8a0, responseText) == 0x28, "Struct_1403ec8a0 layout");
static_assert(offsetof(Struct_1403ec8a0, unk30) == 0x30, "Struct_1403ec8a0 layout");
static_assert(offsetof(Struct_1403ec8a0, unk38) == 0x38, "Struct_1403ec8a0 layout");
static_assert(offsetof(Struct_1403ec8a0, next) == 0x40, "Struct_1403ec8a0 layout");
