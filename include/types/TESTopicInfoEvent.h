// TESTopicInfoEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESObjectREFR;

struct TESTopicInfoEvent {
    void* callback;                           // 00  BSTSmartPointer<REFREventCallbacks::IEventCallback>
    TESObjectREFR* speakerRef;                // 08  NiPointer<TESObjectREFR>
    uint32_t topicInfoFormID;                 // 10  FormID
    uint32_t type;                            // 14  REX::TEnumSet<TopicInfoEventType, std::uint32_t>
    uint16_t stage;                           // 18  std::uint16_t
    unsigned char _pad_1A[0x6];
};

static_assert(sizeof(TESTopicInfoEvent) == 0x20, "TESTopicInfoEvent layout");
static_assert(offsetof(TESTopicInfoEvent, callback) == 0x00, "TESTopicInfoEvent layout");
static_assert(offsetof(TESTopicInfoEvent, speakerRef) == 0x08, "TESTopicInfoEvent layout");
static_assert(offsetof(TESTopicInfoEvent, topicInfoFormID) == 0x10, "TESTopicInfoEvent layout");
static_assert(offsetof(TESTopicInfoEvent, type) == 0x14, "TESTopicInfoEvent layout");
static_assert(offsetof(TESTopicInfoEvent, stage) == 0x18, "TESTopicInfoEvent layout");
