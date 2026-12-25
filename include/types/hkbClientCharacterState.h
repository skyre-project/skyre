// hkbClientCharacterState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143338fc0), bases from its RTTI.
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

struct hkaSkeleton;
struct hkbAuxiliaryNodeInfo;
struct hkbBehaviorGraphData;
struct hkbBehaviorGraphInternalState;
struct hkbClientCharacterState;

struct hkbClientCharacterState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbClientCharacterState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbClientCharacterState* self);
    /* 002 */ void (*calcContentStatistics)(hkbClientCharacterState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbClientCharacterState_vtbl) == 0x18, "hkbClientCharacterState vtable");

struct hkbClientCharacterState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbClientCharacterState();          // slot 000

    // flat union member was: const hkbClientCharacterState_vtbl* vtbl;     // classhdr: vtable access

    clib::hkArrayOf<uint64_t> deformableSkinIds; // 10
    clib::hkArrayOf<uint64_t> rigidSkinIds;   // 20
    clib::hkArrayOf<int16_t> externalEventIds; // 30
    clib::hkArrayOf<hkbAuxiliaryNodeInfo*> auxiliaryInfo; // 40
    clib::hkArrayOf<int16_t> activeEventIds;  // 50
    clib::hkArrayOf<int16_t> activeVariableIds; // 60
    uint64_t characterId;                     // 70
    clib::hkStringPtr instanceName;           // 78
    clib::hkStringPtr templateName;           // 80
    clib::hkStringPtr fullPathToProject;      // 88
    hkbBehaviorGraphData* behaviorData;       // 90
    hkbBehaviorGraphInternalState* behaviorInternalState; // 98
    void* nodeIdToInternalStateMap;           // A0
    bool visible;                             // A8
    unsigned char _pad_A9[0x3];
    float elapsedSimulationTime;              // AC
    hkaSkeleton* skeleton;                    // B0
    unsigned char _pad_B8[0x8];
    clib::hkQsTransformf worldFromModel;      // C0
    clib::hkArrayOf<clib::hkQsTransformf> poseModelSpace; // F0
    clib::hkArrayOf<clib::hkQsTransformf> rigidAttachmentTransforms; // 100

    // ---- class methods ----
    SKD_METHOD void Destruct_141104330();               // sub_141104330
};

static_assert(sizeof(hkbClientCharacterState) == 0x110, "hkbClientCharacterState layout");
static_assert(offsetof(hkbClientCharacterState, memSizeAndFlags) == 0x08, "hkbClientCharacterState layout");
static_assert(offsetof(hkbClientCharacterState, referenceCount) == 0x0A, "hkbClientCharacterState layout");
static_assert(offsetof(hkbClientCharacterState, deformableSkinIds) == 0x10, "hkbClientCharacterState layout");
static_assert(offsetof(hkbClientCharacterState, rigidSkinIds) == 0x20, "hkbClientCharacterState layout");
static_assert(offsetof(hkbClientCharacterState, externalEventIds) == 0x30, "hkbClientCharacterState layout");
static_assert(offsetof(hkbClientCharacterState, auxiliaryInfo) == 0x40, "hkbClientCharacterState layout");
static_assert(offsetof(hkbClientCharacterState, activeEventIds) == 0x50, "hkbClientCharacterState layout");
static_assert(offsetof(hkbClientCharacterState, activeVariableIds) == 0x60, "hkbClientCharacterState layout");
static_assert(offsetof(hkbClientCharacterState, characterId) == 0x70, "hkbClientCharacterState layout");
static_assert(offsetof(hkbClientCharacterState, instanceName) == 0x78, "hkbClientCharacterState layout");
static_assert(offsetof(hkbClientCharacterState, templateName) == 0x80, "hkbClientCharacterState layout");
static_assert(offsetof(hkbClientCharacterState, fullPathToProject) == 0x88, "hkbClientCharacterState layout");
static_assert(offsetof(hkbClientCharacterState, behaviorData) == 0x90, "hkbClientCharacterState layout");
static_assert(offsetof(hkbClientCharacterState, behaviorInternalState) == 0x98, "hkbClientCharacterState layout");
static_assert(offsetof(hkbClientCharacterState, nodeIdToInternalStateMap) == 0xA0, "hkbClientCharacterState layout");
static_assert(offsetof(hkbClientCharacterState, visible) == 0xA8, "hkbClientCharacterState layout");
static_assert(offsetof(hkbClientCharacterState, elapsedSimulationTime) == 0xAC, "hkbClientCharacterState layout");
static_assert(offsetof(hkbClientCharacterState, skeleton) == 0xB0, "hkbClientCharacterState layout");
static_assert(offsetof(hkbClientCharacterState, worldFromModel) == 0xC0, "hkbClientCharacterState layout");
static_assert(offsetof(hkbClientCharacterState, poseModelSpace) == 0xF0, "hkbClientCharacterState layout");
static_assert(offsetof(hkbClientCharacterState, rigidAttachmentTransforms) == 0x100, "hkbClientCharacterState layout");
