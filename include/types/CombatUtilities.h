// CombatUtilities -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatUtilities.cpp, src/game/ai/combat/CombatUtilities_p2.cpp, src/game/ai/combat/CombatUtilities_p3.cpp, src/game/ai/combat/CombatUtilities_p4.cpp, src/game/ai/combat/CombatUtilities_p5.cpp, src/game/ai/combat/CombatUtilities_p6.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Actor;  // classhdr: method type
struct BGSAttackData;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSProjectile;  // classhdr: method type
struct TESObjectWEAP;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct Struct_14086d1b0;  // classhdr: method type
struct Character;  // classhdr: method type
struct CombatNavmeshSearchT;  // classhdr: method type
struct BGSEncounterZone;  // classhdr: method type
struct TESBoundObject;  // classhdr: method type
struct TESAmmo;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct PickRayRequest;  // classhdr: method type
struct CombatUtilities {
    static SKD_METHOD Actor* GetFacingTarget(Actor* self, float maxDist, BGSAttackData* attackData /* src: GUESS (medium) */); // sub_140866260
    static SKD_METHOD bool IsTargetWithinStrikeAngle(Actor* self, TESObjectREFR* refCandidate /* src: GUESS (low) */, float* fromPos /* src: GUESS (medium) */, float* toPos /* src: GUESS (medium) */, char* coneParams__p /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, float* outAngle /* src: GUESS (medium) */, char checkFlag /* src: GUESS (low) */); // sub_140867ca0
    static SKD_METHOD bool IsActorUsingMelee(Actor* self); // sub_140868df0
    static SKD_METHOD bool IsActorUsingMagic(Actor* self); // sub_140868e80
    static SKD_METHOD bool IsActorUsingSpells(Actor* self); // sub_140868ed0
    static SKD_METHOD float CalculateAttackRange(Actor* self_14086b240, Actor* otherActor /* src: GUESS (medium) */); // sub_14086b240
    static SKD_METHOD float GetDistanceBetweenFacingActors(TESObjectREFR* self, Actor* refB /* src: GUESS (high) */, char useHorizontal /* src: GUESS (medium) */, char* overrideRef /* src: GUESS (medium) */); // sub_140866600
    static SKD_METHOD float GetAttackerTargetExtents(Actor* self, Actor* second /* src: GUESS (low) */); // sub_140866a70
    static SKD_METHOD float GetAngleToTarget(Actor* self, float* target /* src: GUESS (medium) */, int* outFlag /* src: GUESS (low) */); // sub_140866bb0
    static SKD_METHOD bool IsActorUsingUnarmed(Actor* self); // sub_140868da0
    static SKD_METHOD float GetAttackerTargetExtents(TESObjectREFR* self_1408669a0, Actor* rhs /* src: GUESS (medium) */);           // sub_1408669a0
    static SKD_METHOD float GetWeaponReach(TESObjectREFR* self_140866b20, TESObjectWEAP* other /* src: GUESS (low) */); // sub_140866b20
    static SKD_METHOD void CalculateAnticipatedLocation(TESObjectREFR* self, float t /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */); // sub_140869020
    static SKD_METHOD float* CalculateMovementAngle(float* out /* src: GUESS (high) */, float* support /* src: GUESS (medium) */, float* dir /* src: GUESS (high) */); // sub_1405691d0
    static SKD_METHOD float* GetTargetAttackLocation(float* out /* src: GUESS (high) (written as the result vec3) */, TESObjectREFR* obj /* src: GUESS (high) (formType and vtbl accessed) */, int mode /* src: GUESS (medium) (0 selects default mode 3) */); // sub_140866d90
    static SKD_METHOD float* GetAngleToProjectedTarget(float* out /* src: GUESS (medium) */, float* targetPos /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */, float scaleX /* src: GUESS (low) */, float scaleY /* src: GUESS (low) */, int boneIndex /* src: GUESS (low) */); // sub_140866ea0
    static SKD_METHOD float* GetAngleToProjectedPoint(float* out /* src: GUESS (high) output euler triple */, const float* from /* src: GUESS (high) origin point */, const float* to /* src: GUESS (high) target point */); // sub_140867050
    static SKD_METHOD void* GetProjectedPointForTarget(void* outPos__p, void* origin__p, void* targetPos__p, void* targetVel__p, float speed, float gravity, char useHighArc); // sub_1408672d0
    static SKD_METHOD float FindAngleOfProjectile(float gravity /* src: GUESS (medium) */, float height /* src: GUESS (low) */, float speed /* src: GUESS (medium) */, float range /* src: GUESS (medium) */, char useMax /* src: GUESS (medium) */); // sub_140867700
    static SKD_METHOD float FindAngleOfProjectile_1408677c0(TESObjectREFR* self, float* v /* src: GUESS (medium) */, float s /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */); // sub_1408677c0
    static SKD_METHOD float GetProjectileMaximumRange(void* a1__p, float launchSpeed /* src: GUESS (medium) */); // sub_140867c20
    static SKD_METHOD bool CanActorExistInTargetSpace(void* apActor__p, TESObjectREFR* apTarget /* name src: FO4_PDB */); // sub_140868f20
    static SKD_METHOD char CanActorExistInSpace(TESForm* self /* src: GUESS (low) */, TESObjectCELL* secondArg /* src: GUESS (low) */); // sub_140868f80
    static SKD_METHOD bool CheckNavmeshLocation(Struct_14086d1b0* ctx /* src: GUESS (low) */, clib::NiPoint3* data /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_140869390
    static SKD_METHOD bool CheckStraightPathFast(TESForm* form /* src: GUESS (high) */, float* startPos /* src: GUESS (medium) */, float* targetPos /* src: GUESS (medium) */, float slack /* src: GUESS (low) */); // sub_14086a000
    static SKD_METHOD float CalculateAnticipatedDistanceSquared(Character* pointA /* src: GUESS (medium) */, TESObjectREFR* pointB /* src: GUESS (medium) */, float t /* src: GUESS (low) */); // sub_14086a530
    static SKD_METHOD float CalculateDistanceSquared(Actor* apRef1 /* name src: FO4_PDB */, Actor* apRef2 /* name src: FO4_PDB */); // sub_14086a730
    static SKD_METHOD float CalculateDistanceSquared_14086a770(Actor* self /* src: GUESS (high) */, void* other__p); // sub_14086a770
    static SKD_METHOD float CalculateMeleeDistanceSquared(Actor* self /* src: GUESS (medium) */, float* posA /* src: GUESS (medium) */, Actor* actorB /* src: GUESS (medium) */, float* posB /* src: GUESS (medium) */); // sub_14086a7b0
    static SKD_METHOD float CalculateRelativeVelocity(CombatNavmeshSearchT* self /* src: GUESS (high) */, float* target /* src: GUESS (medium) */); // sub_14086aa70
    static SKD_METHOD float CalculateVelocityAngle(Actor* self /* src: GUESS (medium) */, float* target /* src: GUESS (medium) */); // sub_14086ab30
    static SKD_METHOD bool CheckEncounterZoneBoundary(char* zoneOwner /* src: GUESS (medium) */, BGSEncounterZone* encounterZone); // sub_14086ac60
    static SKD_METHOD float CalculateItemMaxRange(Actor* self /* src: GUESS (low) */, TESBoundObject* query /* src: GUESS (low) */, void* params__p); // sub_14086afe0
    static SKD_METHOD float CalculateItemDPS(TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectWEAP* weapon /* src: GUESS (medium) */, TESAmmo* ammo /* src: GUESS (low) */); // sub_14086b020
    static SKD_METHOD bool IsInAttackRange(Actor* actor /* src: GUESS (high) */, TESObjectREFR* other /* src: GUESS (medium) */, float extraRadius /* src: GUESS (medium) */); // sub_14086b3d0
    static SKD_METHOD float CalculateDesiredAttackRange(Actor* self /* src: GUESS (medium) */, Actor* target /* src: GUESS (low) */); // sub_14086b5d0
    static SKD_METHOD bool CheckMovementAngle(float* vertex /* src: GUESS (medium) */, float* pointA /* src: GUESS (medium) */, float* pointB /* src: GUESS (medium) */, float angleLimit /* src: GUESS (low) */); // sub_14086b740
    static SKD_METHOD void GetAimAnglesFromVector(float* v /* src: GUESS (medium) */, float* out1 /* src: GUESS (medium) */, float* out2 /* src: GUESS (medium) */); // sub_14086b8b0
    static SKD_METHOD bool CheckFiringArc(float* from /* src: GUESS (medium) */, float* to /* src: GUESS (medium) */, float angle /* src: GUESS (medium) */, float tol /* src: GUESS (medium) */); // sub_14086b950
    static SKD_METHOD void* GetProjectedPointForTarget_1408671b0(void* ret__p, float* srcVec /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (low) */, float scaleA /* src: GUESS (low) */, float scaleB /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_1408671b0
    static SKD_METHOD bool IsTargetWithinFiringArc(TESObjectREFR* self /* src: GUESS (low) */, float* from /* src: GUESS (medium) */, float* to /* src: GUESS (medium) */, float yawWindow /* src: GUESS (low) */, float pitchWindow /* src: GUESS (low) */); // sub_140867f80
    static SKD_METHOD NiNode* CalculateProjectileLOS(TESObjectREFR* self, BGSProjectile* projectile /* src: GUESS (medium) */, PickRayRequest* pickRay /* src: GUESS (medium) */); // sub_140868130
    static SKD_METHOD float ComputeProjectileTime(float numerator /* src: GUESS (medium) */, float angle /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */); // sub_140867870
    static SKD_METHOD unsigned char CheckPathingLineOfSight(void* self__p, long long query /* src: GUESS (low) */, long long outRec /* src: GUESS (high) */); // sub_140869400
    static SKD_METHOD bool IsOffensiveItem(void* self__p); // sub_14086b1b0
    static SKD_METHOD __int64 Init();                   // sub_140866220
    static SKD_METHOD bool IsStaggeredOrRecoiling(const Actor* actorRef /* src: GUESS (medium) */); // sub_14086aa30
};
