// DialogueResponse -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/DialogueResponse.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSSoundDescriptorForm;
struct TESIdleForm;

struct TESTopic;  // classhdr: method type
struct TESTopicInfo;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct Struct_1403ec8a0;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct DialogueResponse {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BSString text;                      // 00  BSString
    uint32_t animFaceArchType;                // 10  REX::TEnumSet<EmotionType, std::uint32_t>
    uint16_t percent;                         // 14  std::uint16_t
    uint16_t pad16;                           // 16  std::uint16_t
    clib::BSFixedString voice;                // 18  BSFixedString
    TESIdleForm* speakerIdle;                 // 20
    TESIdleForm* listenIdle;                  // 28
    BGSSoundDescriptorForm* voiceSound;       // 30
    bool useEmotion;                          // 38
    bool soundLip;                            // 39
    uint16_t pad3A;                           // 3A  std::uint16_t
    uint32_t pad3C;                           // 3C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* Construct(TESTopic* ctx /* src: GUESS (low) */, TESTopicInfo* topicInfo /* src: GUESS (medium) */, TESObjectREFR* refr /* src: GUESS (medium) */, Struct_1403ec8a0* srcDesc /* src: GUESS (medium) */);           // sub_1405ed020
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_1405ed180
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1405ed270
};

static_assert(sizeof(DialogueResponse) == 0x40, "DialogueResponse layout");
static_assert(offsetof(DialogueResponse, text) == 0x00, "DialogueResponse layout");
static_assert(offsetof(DialogueResponse, animFaceArchType) == 0x10, "DialogueResponse layout");
static_assert(offsetof(DialogueResponse, percent) == 0x14, "DialogueResponse layout");
static_assert(offsetof(DialogueResponse, pad16) == 0x16, "DialogueResponse layout");
static_assert(offsetof(DialogueResponse, voice) == 0x18, "DialogueResponse layout");
static_assert(offsetof(DialogueResponse, speakerIdle) == 0x20, "DialogueResponse layout");
static_assert(offsetof(DialogueResponse, listenIdle) == 0x28, "DialogueResponse layout");
static_assert(offsetof(DialogueResponse, voiceSound) == 0x30, "DialogueResponse layout");
static_assert(offsetof(DialogueResponse, useEmotion) == 0x38, "DialogueResponse layout");
static_assert(offsetof(DialogueResponse, soundLip) == 0x39, "DialogueResponse layout");
static_assert(offsetof(DialogueResponse, pad3A) == 0x3A, "DialogueResponse layout");
static_assert(offsetof(DialogueResponse, pad3C) == 0x3C, "DialogueResponse layout");
