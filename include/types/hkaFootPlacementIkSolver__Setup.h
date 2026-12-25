// hkaFootPlacementIkSolver::Setup -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkaFootPlacementIkSolver__Setup/hkaFootPlacementIkSolver__Setup.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkaSkeleton;

struct hkaFootPlacementIkSolver__Setup {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    hkaSkeleton* skeleton;                    // 00
    int16_t hipIndex;                         // 08
    int16_t kneeIndex;                        // 0A
    int16_t ankleIndex;                       // 0C
    unsigned char _pad_E[0x2];
    clib::hkVector4f kneeAxisLS;              // 10
    clib::hkVector4f footEndLS;               // 20
    clib::hkVector4f worldUpDirectionWS;      // 30
    clib::hkVector4f modelUpDirectionMS;      // 40
    float originalGroundHeightMS;             // 50
    float footPlantedAnkleHeightMS;           // 54
    float footRaisedAnkleHeightMS;            // 58
    float maxAnkleHeightMS;                   // 5C
    float minAnkleHeightMS;                   // 60
    float cosineMaxKneeAngle;                 // 64
    float cosineMinKneeAngle;                 // 68
    float raycastDistanceUp;                  // 6C
    float raycastDistanceDown;                // 70
    bool useFootLocking;                      // 74
    unsigned char _pad_75[0xB];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* Setup();                           // sub_140a9dc60
};

static_assert(sizeof(hkaFootPlacementIkSolver__Setup) == 0x80, "hkaFootPlacementIkSolver__Setup layout");
static_assert(offsetof(hkaFootPlacementIkSolver__Setup, skeleton) == 0x00, "hkaFootPlacementIkSolver__Setup layout");
static_assert(offsetof(hkaFootPlacementIkSolver__Setup, hipIndex) == 0x08, "hkaFootPlacementIkSolver__Setup layout");
static_assert(offsetof(hkaFootPlacementIkSolver__Setup, kneeIndex) == 0x0A, "hkaFootPlacementIkSolver__Setup layout");
static_assert(offsetof(hkaFootPlacementIkSolver__Setup, ankleIndex) == 0x0C, "hkaFootPlacementIkSolver__Setup layout");
static_assert(offsetof(hkaFootPlacementIkSolver__Setup, kneeAxisLS) == 0x10, "hkaFootPlacementIkSolver__Setup layout");
static_assert(offsetof(hkaFootPlacementIkSolver__Setup, footEndLS) == 0x20, "hkaFootPlacementIkSolver__Setup layout");
static_assert(offsetof(hkaFootPlacementIkSolver__Setup, worldUpDirectionWS) == 0x30, "hkaFootPlacementIkSolver__Setup layout");
static_assert(offsetof(hkaFootPlacementIkSolver__Setup, modelUpDirectionMS) == 0x40, "hkaFootPlacementIkSolver__Setup layout");
static_assert(offsetof(hkaFootPlacementIkSolver__Setup, originalGroundHeightMS) == 0x50, "hkaFootPlacementIkSolver__Setup layout");
static_assert(offsetof(hkaFootPlacementIkSolver__Setup, footPlantedAnkleHeightMS) == 0x54, "hkaFootPlacementIkSolver__Setup layout");
static_assert(offsetof(hkaFootPlacementIkSolver__Setup, footRaisedAnkleHeightMS) == 0x58, "hkaFootPlacementIkSolver__Setup layout");
static_assert(offsetof(hkaFootPlacementIkSolver__Setup, maxAnkleHeightMS) == 0x5C, "hkaFootPlacementIkSolver__Setup layout");
static_assert(offsetof(hkaFootPlacementIkSolver__Setup, minAnkleHeightMS) == 0x60, "hkaFootPlacementIkSolver__Setup layout");
static_assert(offsetof(hkaFootPlacementIkSolver__Setup, cosineMaxKneeAngle) == 0x64, "hkaFootPlacementIkSolver__Setup layout");
static_assert(offsetof(hkaFootPlacementIkSolver__Setup, cosineMinKneeAngle) == 0x68, "hkaFootPlacementIkSolver__Setup layout");
static_assert(offsetof(hkaFootPlacementIkSolver__Setup, raycastDistanceUp) == 0x6C, "hkaFootPlacementIkSolver__Setup layout");
static_assert(offsetof(hkaFootPlacementIkSolver__Setup, raycastDistanceDown) == 0x70, "hkaFootPlacementIkSolver__Setup layout");
static_assert(offsetof(hkaFootPlacementIkSolver__Setup, useFootLocking) == 0x74, "hkaFootPlacementIkSolver__Setup layout");
