// ExtraSayToTopicInfo -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraSayToTopicInfo.cpp;
// keep it in step with the class file.
// REAL BASES: BSExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSExtraData.h"

struct BGSDialogueBranch;
struct BSExtraData;
struct DialogueItem;
struct TESTopic;
struct ExtraSayToTopicInfo;

struct ExtraSayToTopicInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraSayToTopicInfo* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraSayToTopicInfo* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraSayToTopicInfo_vtbl) == 0x18, "ExtraSayToTopicInfo vtable");

struct ExtraSayToTopicInfo : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraSayToTopicInfo();              // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140186fb0

    // flat union member was: const ExtraSayToTopicInfo_vtbl* vtbl;         // classhdr: vtable access

    TESTopic* topic;                          // 10
    bool voicePaused;                         // 18
    uint8_t pad19;                            // 19  std::uint8_t
    uint16_t pad1A;                           // 1A  std::uint16_t
    float subtitleSpeechDelay;                // 1C
    BGSDialogueBranch* exclusiveBranch;       // 20
    clib::BSSoundHandle sound;                // 28  BSSoundHandle
    uint32_t pad34;                           // 34  std::uint32_t
    DialogueItem* item;                       // 38

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraSayToTopicInfo* Construct_140186e30(); // sub_140186e30
    SKD_METHOD void* Construct_140186e70(long long owner /* src: GUESS (low) */);   // sub_140186e70
    SKD_METHOD void** Destruct();                       // sub_140186f00
    __declspec(noinline) ExtraSayToTopicInfo* DeletingDtor(unsigned int flag /* src: GUESS (medium) */) noexcept;       // sub_14018fa50
};

static_assert(sizeof(ExtraSayToTopicInfo) == 0x40, "ExtraSayToTopicInfo layout");
static_assert(offsetof(ExtraSayToTopicInfo, next) == 0x08, "ExtraSayToTopicInfo layout");
static_assert(offsetof(ExtraSayToTopicInfo, topic) == 0x10, "ExtraSayToTopicInfo layout");
static_assert(offsetof(ExtraSayToTopicInfo, voicePaused) == 0x18, "ExtraSayToTopicInfo layout");
static_assert(offsetof(ExtraSayToTopicInfo, pad19) == 0x19, "ExtraSayToTopicInfo layout");
static_assert(offsetof(ExtraSayToTopicInfo, pad1A) == 0x1A, "ExtraSayToTopicInfo layout");
static_assert(offsetof(ExtraSayToTopicInfo, subtitleSpeechDelay) == 0x1C, "ExtraSayToTopicInfo layout");
static_assert(offsetof(ExtraSayToTopicInfo, exclusiveBranch) == 0x20, "ExtraSayToTopicInfo layout");
static_assert(offsetof(ExtraSayToTopicInfo, sound) == 0x28, "ExtraSayToTopicInfo layout");
static_assert(offsetof(ExtraSayToTopicInfo, pad34) == 0x34, "ExtraSayToTopicInfo layout");
static_assert(offsetof(ExtraSayToTopicInfo, item) == 0x38, "ExtraSayToTopicInfo layout");
