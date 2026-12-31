// CollisionQualitySetup -- what hkpWorld's constructor and bhkWorld hand to the collision dispatcher so that it can
// work out its eight collision qualities (sub_140b35320); they fill it from an hkpWorldCinfo. The original name is not known.
#pragma once
#include <stdint.h>

struct CollisionQualitySetup {
    float gravityLength;                               // 00  src: GUESS (high) (the callers store the length of the gravity vector)
    float collisionTolerance;                          // 04  src: HAVOK_SDK (hkpWorldCinfo::collisionTolerance)
    float expectedMinPsiDeltaTime;                     // 08  src: HAVOK_SDK (hkpWorldCinfo::expectedMinPsiDeltaTime)
    float expectedMaxLinearVelocity;                   // 0C  src: HAVOK_SDK (hkpWorldCinfo::expectedMaxLinearVelocity)
    float numToisTillAllowedPenetrationSimplifiedToi;  // 10  src: HAVOK_SDK (hkpWorldCinfo::numToisTillAllowedPenetrationSimplifiedToi)
    float numToisTillAllowedPenetrationToi;            // 14  src: HAVOK_SDK (hkpWorldCinfo::numToisTillAllowedPenetrationToi)
    float numToisTillAllowedPenetrationToiHigher;      // 18  src: HAVOK_SDK (hkpWorldCinfo::numToisTillAllowedPenetrationToiHigher)
    float numToisTillAllowedPenetrationToiForced;      // 1C  src: HAVOK_SDK (hkpWorldCinfo::numToisTillAllowedPenetrationToiForced)
    uint16_t priorityPsi;                              // 20  src: GUESS (high) (becomes the constraintPriority of that quality)
    uint16_t priorityToi;                              // 22  src: GUESS (high) (becomes the constraintPriority of the two TOI qualities)
    uint16_t priorityToiHigher;                        // 24  src: GUESS (high) (becomes the constraintPriority of that quality)
    uint16_t priorityToiForced;                        // 26  src: GUESS (high) (becomes the constraintPriority of that quality)
    bool enableContinuous;                             // 28  src: GUESS (medium) (set for the simulation types from 2 on; switches the TOI qualities on)
    bool rejectManyContactPoints;                      // 29  src: GUESS (low) (set when hkpWorldCinfo::contactPointGeneration is 2)
    bool rejectDubiousContactPoints;                   // 2A  src: GUESS (low) (set when hkpWorldCinfo::contactPointGeneration is 1 or 2)
    bool enableToiWeldRejection;                       // 2B  src: HAVOK_SDK (hkpWorldCinfo::enableToiWeldRejection)
};
static_assert(sizeof(CollisionQualitySetup) == 0x2C, "CollisionQualitySetup layout");
