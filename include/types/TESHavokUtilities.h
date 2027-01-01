// TESHavokUtilities -- functions of the original (names from its link map / debug information).
// Declares the methods of src/netimmerse/NiMain/TESHavokUtilities.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiObject;
// a namespace in the original
struct NiAVObject;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct bhkRefObject;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct Struct_1404048e0;  // classhdr: method type
struct bhkRigidBody;  // classhdr: method type
struct TESHavokUtilities {
    static SKD_METHOD void AddVelocity(NiObject* self, const float* inVec /* src: GUESS (medium) */, bool applyOffset /* src: GUESS (medium) */); // sub_140404d20
    static SKD_METHOD NiAVObject* FindCollidableObject(NiAVObject* p /* src: GUESS (medium) */); // sub_1402236d0
    static SKD_METHOD float GetMaterialBuoyancy(int key /* src: GUESS (low) */); // sub_140404710
    static __declspec(noinline) TESObjectREFR* FindCollidableRef(char* collidable /* src: GUESS (low) */); // sub_140404740
    static SKD_METHOD float ScaleGameplayImpulseForce(float impulse /* src: GUESS (medium) */, bhkRefObject* target /* src: GUESS (low) */, bool scaleBySpeed /* src: GUESS (medium) */); // sub_1404047c0
    static SKD_METHOD void AddExplosionImpulse(BSFadeNode* self /* src: GUESS (medium) scene node being walked */, void* origin__p, float scale /* src: GUESS (medium) strength multiplier */, Struct_1404048e0* ctx /* src: GUESS (low) context with mode field */); // sub_1404048e0
    static SKD_METHOD float GetDamageForImpact(float mass /* src: GUESS (medium) */, float speed /* src: GUESS (medium) */); // sub_140405310
    static SKD_METHOD bool Should3DRagDoll(TESObjectREFR* apRef /* name src: FO4_PDB */, BSFadeNode* ap3D /* name src: FO4_PDB */); // sub_1404059c0
    static SKD_METHOD void PushTemporaryMass(bhkRigidBody* self /* src: GUESS (high) */, float scale /* src: GUESS (medium) */); // sub_140405a80
    static SKD_METHOD void PopTemporaryMass(bhkRefObject* self /* src: GUESS (high) */); // sub_140405b00
    static SKD_METHOD float GetNonSelfDamagingThrownObjectSource(void* self__p); // sub_140405c60
    static SKD_METHOD void AddAngularVelocity_04f90(BSFadeNode* self /* src: GUESS (low) */, float* vec /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */); // sub_140404f90
};
