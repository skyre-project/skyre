// CombatTarget -- what a combat group knows about one of its targets; the class owns functions of the original
// (names from its link map / debug information).
// Declares the methods of src/game/ai/combat/CombatTarget.cpp;
// keep it in step with the class file.
#pragma once
#include <float.h>
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/NiPoint3.h"

struct TESForm;
struct TESObjectREFR;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatTarget {
    // BGSWorldLocation
    struct WorldLocation {
        struct Point : NiPoint3 {
            Point();  // NiPoint3::ZERO
        };
        Point point;     // 00  // src: FO4_PDB (BGSWorldLocation::Point)
        TESForm* space;  // 10  // src: FO4_PDB (BGSWorldLocation::pSpace) (the cell or world)
        WorldLocation() { space = nullptr; }
        __forceinline WorldLocation& operator=(const WorldLocation& other) {
            point.x = other.point.x;
            point.y = other.point.y;
            point.z = other.point.z;
            space = other.space;
            return *this;
        }
    };
    // AITimeStamp
    struct TimeStamp {
        float timeStamp;  // 00  // src: COMMONLIB (AITimeStamp::timeStamp)
        TimeStamp() : timeStamp(-FLT_MAX) {}
    };

    // BSPointerHandle<Actor>
    struct ActorHandle {
        unsigned value;  // 00  // src: GUESS (confidence: high)
        ActorHandle() : value(0) {}
    };

    ActorHandle targetHandle;                 // 00  // src: COMMONLIB (CombatTarget::targetHandle)
    int detectionLevel;                       // 04  // src: FO4_PDB (CombatTarget::DetectionLevel)
    float stealthPoints;                      // 08  // src: FO4_PDB (CombatTarget::fStealthPoints)
    WorldLocation lastKnownLocation;          // 10  // src: FO4_PDB (CombatTarget::LastKnownLocation)
    WorldLocation lastDetectedLocation;       // 28  // src: FO4_PDB (CombatTarget::LastDetectedLocation)
    WorldLocation lastSeenLocation;           // 40  // src: FO4_PDB (CombatTarget::LastSeenLocation)
    WorldLocation lastAttackLocation;         // 58  // src: FO4_PDB (CombatTarget::LastAttackLocation)
    WorldLocation lastDetectedEventLocation;  // 70  // src: FO4_PDB (CombatTarget::LastDetectedEventLocation)
    TimeStamp lastSeenTime;                   // 88  // src: FO4_PDB (CombatTarget::fLastSeenTimeStamp)
    TimeStamp lastDetectedTime;               // 8C  // src: FO4_PDB (CombatTarget::fLastDetectedTimeStamp)
    TimeStamp lastKnownTime;                  // 90  // src: FO4_PDB (CombatTarget::fLastKnownTimeStamp)
    TimeStamp unk94;                          // 94
    TimeStamp lastAttackTime;                 // 98  // src: FO4_PDB (CombatTarget::fLastAttackTimeStamp)
    TimeStamp lastDetectedEventTime;          // 9C  // src: FO4_PDB (CombatTarget::fLastDetectedEventTimeStamp)
    unsigned attackedMember;                  // A0  // src: COMMONLIB (CombatTarget::attackedMember) (a handle)
    unsigned short attackerCount;             // A4  // src: COMMONLIB (CombatTarget::attackerCount)
    unsigned short flags;                     // A6  // src: COMMONLIB (CombatTarget::flags) (1 = known, 2 = lost)

    CombatTarget(TESObjectREFR* actor /* src: GUESS (high) */);
    SKD_METHOD unsigned* Construct_1408176a0(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_1408176a0
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* ctx /* src: GUESS (medium) */); // sub_140817b90
    SKD_METHOD void* sub_140822a00(void* src__p);       // sub_140822a00
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_140817a30
};
static_assert(sizeof(CombatTarget) == 0xA8, "CombatTarget layout");
