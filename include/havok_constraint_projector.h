// havok_constraint_projector.h -- Havok's constraint projector: when the bodies of a ragdoll have come far apart from where
// their constraints want them, it moves them back. It copies every body and constraint, then several times corrects the
// velocities so the pivots meet and the axes and limits hold, moves the bodies by them, and at last writes the places back.
// Names: hkpConstraintProjector and its members src: HAVOK_SDK (hkpConstraintProjector.h, 2010.2.0);
// hkpConstraintProjectorInternal, ConstraintData, BodyData src: LE_MAP (hkpConstraintProjector.obj);
// the members of those two src: GUESS (confidence: medium) (what sub_1410a2a60 does with them).
#pragma once
#include <stddef.h>
#include "havok_simd.h"
#include "types/_hk.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpRigidBody.h"

struct hkpConstraintProjector {
    enum Preset { HK_DEFAULT, HK_PROJECT_PIVOTS, HK_HIERARCHY, HK_REPAIR_VIOLATIONS };
    enum Sort { HK_SORT_NONE, HK_SORT_PER_ERROR, HK_SORT_PER_MASS, HK_SORT_DETERMINISTIC };

    Sort sortMode;              // 00
    int numPositionIterations;  // 04
    int numVelocityIterations;  // 08
    float globalTau;            // 0C
    float finalTau;             // 10
    float linearTau;            // 14
    float angularTau;           // 18
    float maxLinearError;       // 1C  0: no limit
    float maxAngularError;      // 20
    float maxLinearVelocity;    // 24
    float maxAngularVelocity;   // 28
    float warmupT0;             // 2C  the part of the velocities kept at the first iteration
    float warmupT1;             // 30  and at the last
    float linearDamping;        // 34
    float angularDamping;       // 38
    bool finalProject;          // 3C
    bool projectOnly;           // 3D
    bool doLimits;              // 3E
    bool doAxis;                // 3F
};
static_assert(offsetof(hkpConstraintProjector, warmupT1) == 0x30 && sizeof(hkpConstraintProjector) == 0x40, "hkpConstraintProjector layout");

struct hkpConstraintProjectorInternal : hkpConstraintProjector {
    // A body as the projector moves it (sub_1410a2960 fills it in).
    struct BodyData {
        __m128 linearVelocity;      // 00
        __m128 angularVelocity;     // 10
        __m128 centerOfMass;        // 20
        __m128 rotation;            // 30  a quaternion
        __m128 invInertiaWorld[3];  // 40  columns
        float invMass;              // 70
        int pad74;                  // 74
        hkpRigidBody* body;         // 78
        bool isMovable;             // 80  the body has a mass
        char pad81[0xF];
    };
    // A constraint as the projector solves it. "In A" is in the frame of body A.
    struct ConstraintData {
        hkpConstraintInstance* instance;  // 00
        hkpConstraintData* data;          // 08
        BodyData* bodyA;                  // 10
        BodyData* bodyB;                  // 18
        __m128 pivotInA;                  // 20
        __m128 pivotInB;                  // 30
        __m128 pivotAWorld;               // 40
        __m128 pivotBWorld;               // 50
        __m128 armA;                      // 60  from the center of mass of A to pivot A
        __m128 armB;                      // 70  from the center of mass of B to pivot A
        __m128 axisInA;                   // 80  the hinge axis
        __m128 axisInB;                   // 90
        __m128 limitAxisInA;              // A0
        __m128 limitAxisInB;              // B0
        __m128 hingeAxisInA;              // C0  the limited hinge turns limitAxisInA about it
        __m128 linearError;               // D0  what the pivots need to meet
        __m128 angularError;              // E0  what the axes and limits need
        __m128 linearMass[3];             // F0  how the pivot moves for an impulse there, inverted
        __m128 angularMass[3];            // 120
        __m128 linearTau;                 // 150  all four lanes the same
        __m128 angularTau;                // 160
        float limitHalfRange;             // 170  the cone: its angle
        float limitMiddle;                // 174  minus the middle of the hinge's range; 0 for the cone
        float limitError;                 // 178  how far past the limit
        bool hasPivots;                   // 17C
        bool hasAxis;                     // 17D
        bool hasLimits;                   // 17E
        bool isCone;                      // 17F  the limit is a ragdoll's cone, else a limited hinge's range
        bool isActive;                    // 180  one of the bodies can move
        char pad181[0xF];
    };

    clib::hkArrayOf<ConstraintData> constraints;  // 40
    clib::hkArrayOf<BodyData> bodies;             // 50
    clib::hkArrayOf<BodyData*> unk60;             // 60  room for one pointer per body (filled by the caller?)
};
static_assert(sizeof(hkpConstraintProjectorInternal::BodyData) == 0x90 &&
                  offsetof(hkpConstraintProjectorInternal::BodyData, body) == 0x78 &&
                  offsetof(hkpConstraintProjectorInternal::BodyData, isMovable) == 0x80,
              "hkpConstraintProjectorInternal::BodyData layout");
static_assert(sizeof(hkpConstraintProjectorInternal::ConstraintData) == 0x190 &&
                  offsetof(hkpConstraintProjectorInternal::ConstraintData, linearMass) == 0xF0 &&
                  offsetof(hkpConstraintProjectorInternal::ConstraintData, angularMass) == 0x120 &&
                  offsetof(hkpConstraintProjectorInternal::ConstraintData, linearTau) == 0x150 &&
                  offsetof(hkpConstraintProjectorInternal::ConstraintData, limitHalfRange) == 0x170 &&
                  offsetof(hkpConstraintProjectorInternal::ConstraintData, hasPivots) == 0x17C &&
                  offsetof(hkpConstraintProjectorInternal::ConstraintData, isActive) == 0x180,
              "hkpConstraintProjectorInternal::ConstraintData layout");
static_assert(sizeof(hkpConstraintProjectorInternal) == 0x70, "hkpConstraintProjectorInternal layout");
