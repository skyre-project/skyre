// JobListManager -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/actors/JobListManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct Opaque_1406e5d20_unusedArg;  // classhdr: method type
struct JobListManager {
    static SKD_METHOD void Kill();                      // sub_14060e7f0
    static SKD_METHOD int UIJob();                      // sub_1406e4e80
    static SKD_METHOD int CombatManager_1406e4ef0();    // sub_1406e4ef0
    static SKD_METHOD int TESAnimations();              // sub_1406e4f20
    static SKD_METHOD int RagdollAnim();                // sub_1406e53f0
    static SKD_METHOD long long Garbage();              // sub_1406e59c0
    __declspec(noinline) void PathUpdates() throw(...);            // sub_1406e5ab0
    static SKD_METHOD long long AvoidanceManager();     // sub_1406e5b70
    static SKD_METHOD void IO();                        // sub_1406e5c00
    static SKD_METHOD void SkyUD(Opaque_1406e5d20_unusedArg* /*unused rcx*/, void* a2__p); // sub_1406e5d20
    static SKD_METHOD void* ClonePools();               // sub_1406e63a0
    static SKD_METHOD void LowMovementMessages();       // sub_1406e5730
    static SKD_METHOD unsigned long WaitForJobCompletion(); // sub_14060eb80
    static SKD_METHOD void WaitPlayerUpdate1();         // sub_1406e5010
    static SKD_METHOD int ActorUpdate();                // sub_1406e5040
    static SKD_METHOD __int64 ActorAnimation();         // sub_1406e5170
    static SKD_METHOD long long PlayerAnimation();      // sub_1406e5280
    static __declspec(noinline) int CombatAndMagic();             // sub_1406e5420
    static SKD_METHOD int RagdollPostPhysics();         // sub_1406e55a0
    static SKD_METHOD long long BoundsManager();        // sub_1406e5b10
    static SKD_METHOD int HavokReset();                 // sub_1406e5cd0
    static SKD_METHOD long long Particles();            // sub_1406e5d40
    static SKD_METHOD void PathingAndNavMesh();         // sub_1406e5fc0
    static SKD_METHOD int PostProcess();                // sub_1406e6050
    static SKD_METHOD void FaceMorphing();              // sub_1406e6250
    static __declspec(noinline) void AnimatedCellObjectUpdate(void* self__p); // sub_1406e6310
    static SKD_METHOD void ActorMovement();             // sub_1406e5100
};
