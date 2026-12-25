// hkbPoseMatchingGenerator -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325d230), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkbPoseMatchingGenerator/hkbPoseMatchingGenerator.cpp;
// keep it in step with the class file.
// REAL BASES: hkbBlenderGenerator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbBlenderGenerator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbBlenderGenerator.h"

struct hkbBlenderGeneratorChild;
struct hkbVariableBindingSet;
struct hkbPoseMatchingGenerator;

struct hkbPoseMatchingGenerator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbPoseMatchingGenerator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbPoseMatchingGenerator* self);
    /* 002 */ void (*calcContentStatistics)(hkbPoseMatchingGenerator* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbPoseMatchingGenerator* self, void* context);
    /* 005 */ void (*Update)(hkbPoseMatchingGenerator* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbPoseMatchingGenerator* self, void* context);
    /* 008 */ void* getMaxNumChildren;  // src: LE_MAP
    /* 009 */ void* getChildren;  // src: LE_MAP
    /* 00A */ void* isValid;  // src: LE_MAP
    /* 00B */ void* precompute;  // src: LE_MAP
    /* 00C */ void* cloneNode;  // src: LE_MAP
    /* 00D */ void* createInternalState;  // src: LE_MAP
    /* 00E */ void* getInternalState;  // src: LE_MAP
    /* 00F */ void* getInternalStateUser;  // src: LE_MAP
    /* 010 */ void* setInternalState;  // src: LE_MAP
    /* 011 */ void* setInternalStateUser;  // src: LE_MAP
    /* 012 */ void* getActiveEvents;  // src: LE_MAP
    /* 013 */ void* isTransitionEffect;  // src: LE_MAP
    /* 014 */ void* getActiveVariablesSpecial;  // src: LE_MAP
    /* 015 */ void* Unk_15;
    /* 016 */ void* Unk_16;
    /* 017 */ void (*Generate)(hkbPoseMatchingGenerator* self, void* context);
    /* 018 */ void* canRecycleOutput;  // src: LE_MAP
    /* 019 */ void (*UpdateSync)(hkbPoseMatchingGenerator* self, void* context);
    /* 01A */ void* setLocalTime;  // src: LE_MAP
    /* 01B */ void* startEcho;  // src: LE_MAP
};
static_assert(sizeof(hkbPoseMatchingGenerator_vtbl) == 0xE0, "hkbPoseMatchingGenerator vtable");

struct hkbPoseMatchingGenerator : public hkbBlenderGenerator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbPoseMatchingGenerator();         // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140b04320
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b04330
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b048a0
    virtual void handleEvent() override;                // slot 006  retail: sub_140b048e0
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140b04910
    virtual void isValid() override;                    // slot 00A  retail: sub_140b049b0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b04b30
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b05130
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b05170
    virtual void setInternalState() override;           // slot 010  retail: sub_140b051b0
    virtual void getActiveEvents() override;            // slot 012  retail: sub_140b04b80
    virtual void UpdateSync(void* context) override;    // slot 019  retail: sub_140b04bb0

    // flat union member was: const hkbPoseMatchingGenerator_vtbl* vtbl;    // classhdr: vtable access

    clib::hkQuaternionf worldFromModelRotation; // A0
    float blendSpeed;                         // B0
    float minSpeedToSwitch;                   // B4
    float minSwitchTimeNoError;               // B8
    float minSwitchTimeFullError;             // BC
    int32_t startPlayingEventId;              // C0
    int32_t startMatchingEventId;             // C4
    int16_t rootBoneIndex;                    // C8
    int16_t otherBoneIndex;                   // CA
    int16_t anotherBoneIndex;                 // CC
    int16_t pelvisIndex;                      // CE
    int8_t mode;                              // D0
    unsigned char _pad_D1[0x3];
    int32_t currentMatch;                     // D4
    int32_t bestMatch;                        // D8
    float timeSinceBetterMatch;               // DC
    float error;                              // E0
    bool resetCurrentMatchLocalTime;          // E4
    unsigned char _pad_E5[0x3];
    void* poseMatchingUtility;                // E8

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* sub_140b04210(hkbPoseMatchingGenerator* gen /* src: FO4_PDB */ /* name src: FO4_PDB */); // sub_140b04210
    SKD_METHOD void handleEvent_140b048e0(void* context__p, const uint32_t* event /* src: GUESS (medium) */); // sub_140b048e0
};

static_assert(sizeof(hkbPoseMatchingGenerator) == 0xF0, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, memSizeAndFlags) == 0x08, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, referenceCount) == 0x0A, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, variableBindingSet) == 0x10, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, cachedBindables) == 0x18, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, areBindablesCached) == 0x28, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, userData) == 0x30, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, name) == 0x38, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, id) == 0x40, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, cloneState) == 0x42, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, padNode) == 0x43, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, referencePoseWeightThreshold) == 0x48, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, blendParameter) == 0x4C, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, minCyclicBlendParameter) == 0x50, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, maxCyclicBlendParameter) == 0x54, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, indexOfSyncMasterChild) == 0x58, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, flags) == 0x5A, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, subtractLastChild) == 0x5C, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, children) == 0x60, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, childrenInternalStates) == 0x70, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, sortedChildren) == 0x80, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, endIntervalWeight) == 0x90, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, numActiveChildren) == 0x94, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, beginIntervalIndex) == 0x98, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, endIntervalIndex) == 0x9A, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, initSync) == 0x9C, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, doSubtractiveBlend) == 0x9D, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, worldFromModelRotation) == 0xA0, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, blendSpeed) == 0xB0, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, minSpeedToSwitch) == 0xB4, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, minSwitchTimeNoError) == 0xB8, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, minSwitchTimeFullError) == 0xBC, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, startPlayingEventId) == 0xC0, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, startMatchingEventId) == 0xC4, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, rootBoneIndex) == 0xC8, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, otherBoneIndex) == 0xCA, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, anotherBoneIndex) == 0xCC, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, pelvisIndex) == 0xCE, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, mode) == 0xD0, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, currentMatch) == 0xD4, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, bestMatch) == 0xD8, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, timeSinceBetterMatch) == 0xDC, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, error) == 0xE0, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, resetCurrentMatchLocalTime) == 0xE4, "hkbPoseMatchingGenerator layout");
static_assert(offsetof(hkbPoseMatchingGenerator, poseMatchingUtility) == 0xE8, "hkbPoseMatchingGenerator layout");
