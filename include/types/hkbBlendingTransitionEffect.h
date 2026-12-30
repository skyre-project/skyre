// hkbBlendingTransitionEffect -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143260480), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkbBlendingTransitionEffect/hkbBlendingTransitionEffect.cpp;
// keep it in step with the class file.
// REAL BASES: hkbTransitionEffect at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbTransitionEffect=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbTransitionEffect.h"

struct hkbVariableBindingSet;
struct hkbBlendingTransitionEffect;

struct hkbContext;  // classhdr: method type
struct hkbBehaviorGraph;  // classhdr: method type
struct hkbBlendingTransitionEffect_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbBlendingTransitionEffect* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbBlendingTransitionEffect* self);
    /* 002 */ void (*calcContentStatistics)(hkbBlendingTransitionEffect* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbBlendingTransitionEffect* self, void* context);
    /* 005 */ void (*Update)(hkbBlendingTransitionEffect* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbBlendingTransitionEffect* self, void* context);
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
    /* 017 */ void (*Generate)(hkbBlendingTransitionEffect* self, void* context);
    /* 018 */ void* canRecycleOutput;  // src: LE_MAP
    /* 019 */ void (*UpdateSync)(hkbBlendingTransitionEffect* self, void* context);
    /* 01A */ void* setLocalTime;  // src: LE_MAP
    /* 01B */ void* startEcho;  // src: LE_MAP
    /* 01C */ void* isDone;  // src: LE_MAP
    /* 01D */ void* setFromGenerator;  // src: LE_MAP
    /* 01E */ void* setToGenerator;  // src: LE_MAP
    /* 01F */ void* getFromGeneratorBlendOutTime;  // src: LE_MAP
    /* 020 */ void* getToGeneratorBlendInTime;  // src: LE_MAP
    /* 021 */ void* isSyncable;  // src: LE_MAP
    /* 022 */ void* hasToGeneratorBeenActivatedInThisFrame;  // src: LE_MAP
    /* 023 */ void* useFromGeneratorToSyncOnly;  // src: LE_MAP
    /* 024 */ void* getFromGeneratorSyncInfo;  // src: LE_MAP
    /* 025 */ void* getTransitionDuration;  // src: LE_MAP
    /* 026 */ void* isFirstFrame;  // src: LE_MAP
};
static_assert(sizeof(hkbBlendingTransitionEffect_vtbl) == 0x138, "hkbBlendingTransitionEffect vtable");

struct hkbBlendingTransitionEffect : public hkbTransitionEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbBlendingTransitionEffect();      // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140b1b740
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b1b750
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b1b7c0
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140b1b7d0
    virtual void getChildren() override;                // slot 009  retail: sub_140b1b7f0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b1b970
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b1c490
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b1c4e0
    virtual void setInternalState() override;           // slot 010  retail: sub_140b1c5e0
    virtual void Generate(void* context) override;      // slot 017  retail: sub_140b1b9c0
    virtual void canRecycleOutput() override;           // slot 018  retail: sub_140b1ba10
    virtual void UpdateSync(void* context) override;    // slot 019  retail: sub_140b1ba30
    virtual void isDone() override;                     // slot 01C  retail: sub_140b1ba40
    virtual void setFromGenerator() override;           // slot 01D  retail: sub_140b1ba70
    virtual void setToGenerator() override;             // slot 01E  retail: sub_140b1ba80
    virtual void getFromGeneratorBlendOutTime() override; // slot 01F  retail: sub_140b1ba90
    virtual void getToGeneratorBlendInTime() override;  // slot 020  retail: sub_140b1baa0
    virtual void isSyncable();                          // slot 021  signature unknown
    virtual void hasToGeneratorBeenActivatedInThisFrame(); // slot 022  signature unknown
    virtual void useFromGeneratorToSyncOnly();          // slot 023  signature unknown
    virtual void getFromGeneratorSyncInfo();            // slot 024  signature unknown
    virtual void getTransitionDuration();               // slot 025  signature unknown
    virtual void isFirstFrame();                        // slot 026  signature unknown

    // flat union member was: const hkbBlendingTransitionEffect_vtbl* vtbl; // classhdr: vtable access

    float duration;                           // 50
    float toGeneratorStartTimeFraction;       // 54
    uint16_t flags;                           // 58
    int8_t endMode;                           // 5A
    int8_t blendCurve;                        // 5B
    unsigned char _pad_5C[0x4];
    void* fromGenerator;                      // 60
    void* toGenerator;                        // 68
    clib::hkArrayOf<void> characterPoseAtBeginningOfTransition; // 70
    float timeRemaining;                      // 80
    float timeInTransition;                   // 84
    bool applySelfTransition;                 // 88
    bool initializeCharacterPose;             // 89
    unsigned char _pad_8A[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* ctor();                   // sub_140b1b5d0
    SKD_METHOD char* ctor_1b630(hkbBlendingTransitionEffect* bte /* src: FO4_PDB */ /* name src: FO4_PDB */); // sub_140b1b630
    SKD_METHOD char* ctor_1b6b0(float duration, short flags, char endMode); // sub_140b1b6b0
    SKD_METHOD __int64 Activate_1b750(hkbContext* context /* src: FO4_PDB */ /* name src: FO4_PDB */); // sub_140b1b750
    SKD_METHOD void getChildren_1b7f0(char updateFlags /* src: GUESS (medium) */, char* childInfo /* src: GUESS (medium) */);   // sub_140b1b7f0
    SKD_METHOD bool canRecycleOutput_1ba10();                    // sub_140b1ba10
    SKD_METHOD bool isDone_1ba40();                    // sub_140b1ba40
    SKD_METHOD long long update(char** contextPointer, float timestep, char* generator); // sub_140b1bff0
    SKD_METHOD unsigned int isSyncable_1c200(hkbBehaviorGraph* behaviorGraph /* name src: FO4_PDB */); // sub_140b1c200
    SKD_METHOD char* getFromGeneratorSyncInfo_1c330(hkbBehaviorGraph* behaviorGraph /* name src: FO4_PDB */); // sub_140b1c330
    SKD_METHOD long long getInternalState_1c4e0(char* internalStateOut /* name src: FO4_PDB */); // sub_140b1c4e0
    SKD_METHOD __int64 setInternalState_1c5e0(char* internalStateIn /* name src: FO4_PDB */); // sub_140b1c5e0
};

static_assert(sizeof(hkbBlendingTransitionEffect) == 0x90, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, memSizeAndFlags) == 0x08, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, referenceCount) == 0x0A, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, variableBindingSet) == 0x10, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, cachedBindables) == 0x18, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, areBindablesCached) == 0x28, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, userData) == 0x30, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, name) == 0x38, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, id) == 0x40, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, cloneState) == 0x42, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, padNode) == 0x43, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, selfTransitionMode) == 0x48, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, eventMode) == 0x49, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, defaultEventMode) == 0x4A, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, duration) == 0x50, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, toGeneratorStartTimeFraction) == 0x54, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, flags) == 0x58, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, endMode) == 0x5A, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, blendCurve) == 0x5B, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, fromGenerator) == 0x60, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, toGenerator) == 0x68, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, characterPoseAtBeginningOfTransition) == 0x70, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, timeRemaining) == 0x80, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, timeInTransition) == 0x84, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, applySelfTransition) == 0x88, "hkbBlendingTransitionEffect layout");
static_assert(offsetof(hkbBlendingTransitionEffect, initializeCharacterPose) == 0x89, "hkbBlendingTransitionEffect layout");
