// hkbFootIkGains -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e520), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbFootIkGains {
    float onOffGain;                          // 00
    float groundAscendingGain;                // 04
    float groundDescendingGain;               // 08
    float footPlantedGain;                    // 0C
    float footRaisedGain;                     // 10
    float footUnlockGain;                     // 14
    float worldFromModelFeedbackGain;         // 18
    float errorUpDownBias;                    // 1C
    float alignWorldFromModelGain;            // 20
    float hipOrientationGain;                 // 24
    float maxKneeAngleDifference;             // 28
    float ankleOrientationGain;               // 2C
};

static_assert(sizeof(hkbFootIkGains) == 0x30, "hkbFootIkGains layout");
static_assert(offsetof(hkbFootIkGains, onOffGain) == 0x00, "hkbFootIkGains layout");
static_assert(offsetof(hkbFootIkGains, groundAscendingGain) == 0x04, "hkbFootIkGains layout");
static_assert(offsetof(hkbFootIkGains, groundDescendingGain) == 0x08, "hkbFootIkGains layout");
static_assert(offsetof(hkbFootIkGains, footPlantedGain) == 0x0C, "hkbFootIkGains layout");
static_assert(offsetof(hkbFootIkGains, footRaisedGain) == 0x10, "hkbFootIkGains layout");
static_assert(offsetof(hkbFootIkGains, footUnlockGain) == 0x14, "hkbFootIkGains layout");
static_assert(offsetof(hkbFootIkGains, worldFromModelFeedbackGain) == 0x18, "hkbFootIkGains layout");
static_assert(offsetof(hkbFootIkGains, errorUpDownBias) == 0x1C, "hkbFootIkGains layout");
static_assert(offsetof(hkbFootIkGains, alignWorldFromModelGain) == 0x20, "hkbFootIkGains layout");
static_assert(offsetof(hkbFootIkGains, hipOrientationGain) == 0x24, "hkbFootIkGains layout");
static_assert(offsetof(hkbFootIkGains, maxKneeAngleDifference) == 0x28, "hkbFootIkGains layout");
static_assert(offsetof(hkbFootIkGains, ankleOrientationGain) == 0x2C, "hkbFootIkGains layout");
