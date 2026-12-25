// hkbCharacter -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325bff0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkbBehaviorGraph;
struct hkbCharacterSetup;
struct hkbProjectData;
struct hkbRagdollDriver;
struct hkbCharacter;

struct hkbCharacter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbCharacter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbCharacter* self);
    /* 002 */ void (*calcContentStatistics)(hkbCharacter* self, void* collector, void* class_);
    /* 003 */ void* getNearbyRigidBodies;  // src: LE_MAP
    /* 004 */ void* getNearbyCharacters;  // src: LE_MAP
};
static_assert(sizeof(hkbCharacter_vtbl) == 0x28, "hkbCharacter vtable");

struct hkbCharacter : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbCharacter();                     // slot 000
    virtual void getNearbyRigidBodies();                // slot 003  signature unknown
    virtual void getNearbyCharacters();                 // slot 004  signature unknown

    // flat union member was: const hkbCharacter_vtbl* vtbl;                // classhdr: vtable access

    clib::hkArrayOf<hkbCharacter*> nearbyCharacters; // 10
    int16_t currentLod;                       // 20
    int16_t numTracksInLod;                   // 22
    unsigned char _pad_24[0x4];
    clib::hkStringPtr name;                   // 28
    hkbRagdollDriver* ragdollDriver;          // 30  // src: COMMONLIB (type)
    void* characterControllerDriver;          // 38
    void* footIkDriver;                       // 40
    void* handIkDriver;                       // 48
    hkbCharacterSetup* setup;                 // 50
    hkbBehaviorGraph* behaviorGraph;          // 58
    hkbProjectData* projectData;              // 60
    void* animationBindingSet;                // 68
    void* raycastInterface;                   // 70
    void* world;                              // 78
    void* eventQueue;                         // 80
    void* worldFromModel;                     // 88
    clib::hkSimpleArrayOf<void> poseLocal;    // 90

    // ---- class methods ----
    SKD_METHOD void* getRaycastInterface();             // sub_140ad7f70
};

static_assert(sizeof(hkbCharacter) == 0xA0, "hkbCharacter layout");
static_assert(offsetof(hkbCharacter, memSizeAndFlags) == 0x08, "hkbCharacter layout");
static_assert(offsetof(hkbCharacter, referenceCount) == 0x0A, "hkbCharacter layout");
static_assert(offsetof(hkbCharacter, nearbyCharacters) == 0x10, "hkbCharacter layout");
static_assert(offsetof(hkbCharacter, currentLod) == 0x20, "hkbCharacter layout");
static_assert(offsetof(hkbCharacter, numTracksInLod) == 0x22, "hkbCharacter layout");
static_assert(offsetof(hkbCharacter, name) == 0x28, "hkbCharacter layout");
static_assert(offsetof(hkbCharacter, ragdollDriver) == 0x30, "hkbCharacter layout");
static_assert(offsetof(hkbCharacter, characterControllerDriver) == 0x38, "hkbCharacter layout");
static_assert(offsetof(hkbCharacter, footIkDriver) == 0x40, "hkbCharacter layout");
static_assert(offsetof(hkbCharacter, handIkDriver) == 0x48, "hkbCharacter layout");
static_assert(offsetof(hkbCharacter, setup) == 0x50, "hkbCharacter layout");
static_assert(offsetof(hkbCharacter, behaviorGraph) == 0x58, "hkbCharacter layout");
static_assert(offsetof(hkbCharacter, projectData) == 0x60, "hkbCharacter layout");
static_assert(offsetof(hkbCharacter, animationBindingSet) == 0x68, "hkbCharacter layout");
static_assert(offsetof(hkbCharacter, raycastInterface) == 0x70, "hkbCharacter layout");
static_assert(offsetof(hkbCharacter, world) == 0x78, "hkbCharacter layout");
static_assert(offsetof(hkbCharacter, eventQueue) == 0x80, "hkbCharacter layout");
static_assert(offsetof(hkbCharacter, worldFromModel) == 0x88, "hkbCharacter layout");
static_assert(offsetof(hkbCharacter, poseLocal) == 0x90, "hkbCharacter layout");
