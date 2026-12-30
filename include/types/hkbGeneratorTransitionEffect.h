// hkbGeneratorTransitionEffect -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143260580), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkbGeneratorTransitionEffect/hkbGeneratorTransitionEffect.cpp;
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

struct hkbGenerator;
struct hkbVariableBindingSet;
struct hkbGeneratorTransitionEffect;

struct hkbGeneratorTransitionEffect_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbGeneratorTransitionEffect* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbGeneratorTransitionEffect* self);
    /* 002 */ void (*calcContentStatistics)(hkbGeneratorTransitionEffect* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbGeneratorTransitionEffect* self, void* context);
    /* 005 */ void (*Update)(hkbGeneratorTransitionEffect* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbGeneratorTransitionEffect* self, void* context);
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
    /* 017 */ void (*Generate)(hkbGeneratorTransitionEffect* self, void* context);
    /* 018 */ void* canRecycleOutput;  // src: LE_MAP
    /* 019 */ void (*UpdateSync)(hkbGeneratorTransitionEffect* self, void* context);
    /* 01A */ void* setLocalTime;  // src: LE_MAP
    /* 01B */ void* startEcho;  // src: LE_MAP
    /* 01C */ void* isDone;  // src: LE_MAP
    /* 01D */ void* setFromGenerator;  // src: LE_MAP
    /* 01E */ void* setToGenerator;  // src: LE_MAP
    /* 01F */ void* getFromGeneratorBlendOutTime;  // src: LE_MAP
    /* 020 */ void* getToGeneratorBlendInTime;  // src: LE_MAP
};
static_assert(sizeof(hkbGeneratorTransitionEffect_vtbl) == 0x108, "hkbGeneratorTransitionEffect vtable");

struct hkbGeneratorTransitionEffect : public hkbTransitionEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbGeneratorTransitionEffect();     // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b1c8a0
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b1c9b0
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140b1cac0
    virtual void getMaxNumChildren() override;          // slot 008  retail: sub_140b1cad0
    virtual void getChildren() override;                // slot 009  retail: sub_140b1cae0
    virtual void isValid() override;                    // slot 00A  retail: sub_140b1cd20
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b1cd60
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b1d0f0
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b1d130
    virtual void setInternalState() override;           // slot 010  retail: sub_140b1d1a0
    virtual void Generate(void* context) override;      // slot 017  retail: sub_140b1cdb0
    virtual void UpdateSync(void* context) override;    // slot 019  retail: sub_140b1cdd0
    virtual void isDone() override;                     // slot 01C  retail: sub_140b1cff0
    virtual void setFromGenerator() override;           // slot 01D  retail: sub_140b1d020
    virtual void setToGenerator() override;             // slot 01E  retail: sub_140b1d030
    virtual void getFromGeneratorBlendOutTime() override; // slot 01F  retail: sub_140b1d040
    virtual void getToGeneratorBlendInTime() override;  // slot 020  retail: sub_140b1d050

    // flat union member was: const hkbGeneratorTransitionEffect_vtbl* vtbl; // classhdr: vtable access

    hkbGenerator* transitionGenerator;        // 50
    float blendInDuration;                    // 58
    float blendOutDuration;                   // 5C
    bool syncToGeneratorStartTime;            // 60
    unsigned char _pad_61[0x7];
    void* fromGenerator;                      // 68
    void* toGenerator;                        // 70
    float timeInTransition;                   // 78
    float duration;                           // 7C
    float effectiveBlendInDuration;           // 80
    float effectiveBlendOutDuration;          // 84
    int8_t toGeneratorState;                  // 88
    bool echoTransitionGenerator;             // 89
    bool echoToGenerator;                     // 8A
    bool justActivated;                       // 8B
    bool updateActiveNodes;                   // 8C
    int8_t stage;                             // 8D
    unsigned char _pad_8E[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void getChildren_1cae0(int updateFlags /* src: GUESS (medium) */, void* a3__p); // sub_140b1cae0
    SKD_METHOD char isValid_1cd20(void* a);             // sub_140b1cd20
    SKD_METHOD void* updateSync(char* contextPtr /* src: GUESS (medium) */, char* context); // sub_140b1cdd0
    SKD_METHOD long long updateInternal(long long graph /* src: GUESS (medium) */);   // sub_140b1d080
    SKD_METHOD bool isDone_140b1cff0();                 // sub_140b1cff0
};

static_assert(sizeof(hkbGeneratorTransitionEffect) == 0x90, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, memSizeAndFlags) == 0x08, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, referenceCount) == 0x0A, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, variableBindingSet) == 0x10, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, cachedBindables) == 0x18, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, areBindablesCached) == 0x28, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, userData) == 0x30, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, name) == 0x38, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, id) == 0x40, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, cloneState) == 0x42, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, padNode) == 0x43, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, selfTransitionMode) == 0x48, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, eventMode) == 0x49, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, defaultEventMode) == 0x4A, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, transitionGenerator) == 0x50, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, blendInDuration) == 0x58, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, blendOutDuration) == 0x5C, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, syncToGeneratorStartTime) == 0x60, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, fromGenerator) == 0x68, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, toGenerator) == 0x70, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, timeInTransition) == 0x78, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, duration) == 0x7C, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, effectiveBlendInDuration) == 0x80, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, effectiveBlendOutDuration) == 0x84, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, toGeneratorState) == 0x88, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, echoTransitionGenerator) == 0x89, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, echoToGenerator) == 0x8A, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, justActivated) == 0x8B, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, updateActiveNodes) == 0x8C, "hkbGeneratorTransitionEffect layout");
static_assert(offsetof(hkbGeneratorTransitionEffect, stage) == 0x8D, "hkbGeneratorTransitionEffect layout");
