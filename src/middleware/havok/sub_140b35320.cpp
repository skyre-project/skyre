// name: hkpWorld_InitCollisionInputFromCinfo  // src: GUESS (confidence: medium) (fills the solver and collision settings from an hkpWorldCinfo and works out the values for each collision quality; hkpWorld's constructor calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Fills the collision qualities of the world's collision dispatcher: first the settings of each quality,
// then the table that says which quality a pair of objects gets from the quality types of the two. Returns 1.
#include <string.h>
#include <math.h>
#include "types/hkpCollisionDispatcher.h"
#pragma float_control(precise, on)  // Havok was compiled with the default float setting

namespace {
// What the world hands over; the callers fill it from their hkpWorldCinfo.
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

// The entries of hkpCollisionDispatcher::collisionQualityInfo this function fills.
enum CollisionQuality {
    kQualityPsi = 1,            // src: GUESS (confidence: medium) (no time of impact is worked out; the others start as a copy of it)
    kQualitySimplifiedToi = 2,  // src: GUESS (confidence: high) (uses numToisTillAllowedPenetrationSimplifiedToi)
    kQualityToi = 3,            // src: GUESS (confidence: high) (uses numToisTillAllowedPenetrationToi)
    kQualityToiHigher = 4,      // src: GUESS (confidence: high) (uses numToisTillAllowedPenetrationToiHigher)
    kQualityToiForced = 5,      // src: GUESS (confidence: high) (uses numToisTillAllowedPenetrationToiForced)
};

// The dispatcher keeps its qualities on 16-byte boundaries.
struct alignas(16) QualityInfo : hkpCollisionQualityInfo {};
static_assert(sizeof(QualityInfo) == 0x40, "QualityInfo layout");

// Sets the qualities an object of one quality type has with the ten quality types; type 7 keeps what it has.
__forceinline void SetQualityRow(int8_t* row, int8_t with0, int8_t with1, int8_t with2, int8_t with3, int8_t with4, int8_t with5, int8_t with6, int8_t with8, int8_t with9) {
    row[0] = with0;
    row[1] = with1;
    row[2] = with2;
    row[3] = with3;
    row[4] = with4;
    row[5] = with5;
    row[6] = with6;
    row[8] = with8;
    row[9] = with9;
}
}  // namespace

extern "C" __int64 sub_140b35320(hkpCollisionDispatcher* dispatcher /* src: GUESS (high) */, CollisionQualitySetup* setup /* src: GUESS (medium) */) {
    QualityInfo* infos = (QualityInfo*)dispatcher->collisionQualityInfo;

    dispatcher->expectedMinPsiDeltaTime = setup->expectedMinPsiDeltaTime;
    dispatcher->expectedMaxLinearVelocity = setup->expectedMaxLinearVelocity;

    QualityInfo& psi = infos[kQualityPsi];
    const float gravityDistance = setup->gravityLength * 0.5f * setup->expectedMinPsiDeltaTime * setup->expectedMinPsiDeltaTime;
    psi.enableToiWeldRejection = setup->enableToiWeldRejection;
    psi.keepContact = setup->collisionTolerance;
    psi.create4dContact = setup->collisionTolerance;
    psi.manifoldTimDistance = setup->collisionTolerance;
    if (setup->rejectManyContactPoints)
        psi.manifoldTimDistance = gravityDistance * -2.0f;
    psi.createContact = setup->collisionTolerance;
    if (setup->rejectDubiousContactPoints)
        psi.createContact = gravityDistance * -1.0f;
    psi.maxContraintViolation = 3.40282e38f;
    psi.useContinuousPhysics = 0;
    psi.useSimpleToiHandling = false;
    psi.constraintPriority = setup->priorityPsi;
    psi.minSeparation = -5.0e19f;
    psi.minExtraSeparation = -5.0e19f;
    psi.toiSeparation = -1.0e19f;
    psi.toiExtraSeparation = -1.0e19f;
    psi.minSafeDeltaTime = 1.0f;
    psi.minAbsoluteSafeDeltaTime = 1.0f;
    psi.minToiDeltaTime = 1.0f;
    psi.toiAccuracy = (float)fabs(-5.0e18f);

    infos[7] = psi;
    infos[kQualitySimplifiedToi] = psi;
    infos[kQualityToi] = psi;
    infos[kQualityToiHigher] = psi;
    infos[kQualityToiForced] = psi;

    infos[7].manifoldTimDistance = setup->collisionTolerance;
    infos[7].create4dContact = setup->collisionTolerance;
    infos[7].createContact = setup->collisionTolerance;

    if (setup->enableContinuous) {
        QualityInfo& toi = infos[kQualitySimplifiedToi];
        toi.minSeparation = -0.5f;
        toi.minExtraSeparation = -0.5f / (setup->numToisTillAllowedPenetrationSimplifiedToi - 1.0f);
        toi.toiSeparation = -0.25f;
        toi.toiExtraSeparation = -0.35f / (setup->numToisTillAllowedPenetrationSimplifiedToi - 1.0f);
        toi.toiAccuracy = toi.toiExtraSeparation * -0.3f;
        toi.maxContraintViolation = toi.minExtraSeparation * -1.0f;
        toi.minSafeDeltaTime = 5.0f / setup->expectedMaxLinearVelocity;
        toi.minAbsoluteSafeDeltaTime = 0.005f / setup->expectedMaxLinearVelocity;
        toi.minToiDeltaTime = toi.minExtraSeparation * -2.0f / setup->expectedMaxLinearVelocity;
        toi.constraintPriority = setup->priorityToi;
        toi.useContinuousPhysics = 1;
        toi.useSimpleToiHandling = true;
    }
    if (setup->enableContinuous) {
        QualityInfo& toi = infos[kQualityToi];
        toi.minSeparation = -0.5f;
        toi.minExtraSeparation = -0.5f / (setup->numToisTillAllowedPenetrationToi - 1.0f);
        toi.toiSeparation = -0.25f;
        toi.toiExtraSeparation = -0.35f / (setup->numToisTillAllowedPenetrationToi - 1.0f);
        toi.toiAccuracy = toi.toiExtraSeparation * -0.3f;
        toi.maxContraintViolation = toi.minExtraSeparation * -1.0f;
        toi.minSafeDeltaTime = 5.0f / setup->expectedMaxLinearVelocity;
        toi.minAbsoluteSafeDeltaTime = 0.005f / setup->expectedMaxLinearVelocity;
        toi.minToiDeltaTime = toi.minExtraSeparation * -2.0f / setup->expectedMaxLinearVelocity;
        toi.constraintPriority = setup->priorityToi;
        toi.useContinuousPhysics = 1;
    }
    if (setup->enableContinuous) {
        QualityInfo& toi = infos[kQualityToiHigher];
        toi.minSeparation = -0.5f;
        toi.minExtraSeparation = -0.5f / (setup->numToisTillAllowedPenetrationToiHigher - 1.0f);
        toi.toiSeparation = -0.25f;
        toi.toiExtraSeparation = -0.35f / (setup->numToisTillAllowedPenetrationToiHigher - 1.0f);
        toi.toiAccuracy = toi.toiExtraSeparation * -0.3f;
        toi.maxContraintViolation = toi.minExtraSeparation * -1.0f;
        toi.minSafeDeltaTime = 5.0f / setup->expectedMaxLinearVelocity;
        toi.minAbsoluteSafeDeltaTime = 0.005f / setup->expectedMaxLinearVelocity;
        toi.minToiDeltaTime = toi.maxContraintViolation / setup->expectedMaxLinearVelocity;
        toi.constraintPriority = setup->priorityToiHigher;
        toi.useContinuousPhysics = 1;
    }
    infos[kQualityToiForced].keepContact = setup->collisionTolerance;
    if (setup->enableContinuous) {
        QualityInfo& toi = infos[kQualityToiForced];
        toi.minSeparation = -0.4f;
        toi.minExtraSeparation = -0.6f / (setup->numToisTillAllowedPenetrationToiForced - 1.0f);
        toi.toiSeparation = -0.2f;
        toi.toiExtraSeparation = -0.42f / (setup->numToisTillAllowedPenetrationToiForced - 1.0f);
        toi.toiAccuracy = toi.toiExtraSeparation * -0.3f;
        toi.maxContraintViolation = toi.minExtraSeparation * -1.0f;
        toi.minSafeDeltaTime = 5.0f / setup->expectedMaxLinearVelocity;
        toi.minAbsoluteSafeDeltaTime = 0.005f / setup->expectedMaxLinearVelocity;
        toi.minToiDeltaTime = toi.maxContraintViolation / setup->expectedMaxLinearVelocity;
        toi.constraintPriority = setup->priorityToiForced;
        toi.useContinuousPhysics = 1;
    }

    // the quality between the types 0 and 8
    infos[6] = infos[kQualityToiForced];
    infos[6].manifoldTimDistance = setup->collisionTolerance;
    infos[6].createContact = setup->collisionTolerance;

    int8_t(*table)[10] = dispatcher->collisionQualityTable;
    memset(table, kQualityPsi, sizeof(dispatcher->collisionQualityTable));
    SetQualityRow(table[0], 0, 0, 1, 2, 4, 5, 4, 6, 3);
    SetQualityRow(table[1], 0, 0, 1, 1, 3, 3, 3, 3, 3);
    SetQualityRow(table[2], 1, 1, 1, 1, 1, 1, 3, 1, 1);
    SetQualityRow(table[3], 2, 1, 1, 1, 1, 1, 3, 1, 1);
    SetQualityRow(table[4], 4, 3, 1, 1, 1, 3, 3, 3, 3);
    SetQualityRow(table[5], 5, 3, 1, 1, 3, 3, 3, 3, 3);
    SetQualityRow(table[6], 4, 3, 3, 3, 3, 3, 3, 3, 3);
    SetQualityRow(table[8], 6, 3, 1, 1, 3, 3, 3, 3, 3);
    SetQualityRow(table[9], 3, 3, 1, 1, 3, 3, 3, 3, 3);
    return 1;
}
