// hkbClipGenerator -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325cf30), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkbClipGenerator/hkbClipGenerator.cpp;
// keep it in step with the class file.
// REAL BASES: hkbGenerator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbGenerator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbGenerator.h"

struct hkaAnimationBinding;
struct hkaDefaultAnimationControl;
struct hkaDefaultAnimationControlMapperData;
struct hkbClipTriggerArray;
struct hkbVariableBindingSet;
struct hkbClipGenerator;

struct hkbClipGenerator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbClipGenerator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbClipGenerator* self);
    /* 002 */ void (*calcContentStatistics)(hkbClipGenerator* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbClipGenerator* self, void* context);
    /* 005 */ void (*Update)(hkbClipGenerator* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbClipGenerator* self, void* context);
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
    /* 017 */ void (*Generate)(hkbClipGenerator* self, void* context);
    /* 018 */ void* canRecycleOutput;  // src: LE_MAP
    /* 019 */ void (*UpdateSync)(hkbClipGenerator* self, void* context);
    /* 01A */ void* setLocalTime;  // src: LE_MAP
    /* 01B */ void* startEcho;  // src: LE_MAP
};
static_assert(sizeof(hkbClipGenerator_vtbl) == 0xE0, "hkbClipGenerator vtable");

struct hkbClipGenerator : public hkbGenerator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbClipGenerator();                 // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140ae7b10
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140ae95b0
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140ae7b20
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140ae8210
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140ae85b0
    virtual void isValid() override;                    // slot 00A  retail: sub_140ae86e0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140ae8780
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b1d490
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b1d4e0
    virtual void setInternalState() override;           // slot 010  retail: sub_140b1d620
    virtual void Generate(void* context) override;      // slot 017  retail: sub_140ae87d0
    virtual void UpdateSync(void* context) override;    // slot 019  retail: sub_140ae8d00
    virtual void setLocalTime(float a2) override;       // slot 01A  retail: sub_140ae90a0
    virtual void startEcho() override;                  // slot 01B  retail: sub_140ae9230

    // flat union member was: const hkbClipGenerator_vtbl* vtbl;            // classhdr: vtable access

    clib::hkStringPtr animationName;          // 48
    hkbClipTriggerArray* triggers;            // 50
    float cropStartAmountLocalTime;           // 58
    float cropEndAmountLocalTime;             // 5C
    float startTime;                          // 60
    float playbackSpeed;                      // 64
    float enforcedDuration;                   // 68
    float userControlledTimeFraction;         // 6C
    uint16_t animationBindingIndex;           // 70
    int8_t mode;                              // 72
    uint8_t flags;                            // 73
    unsigned char _pad_74[0x4];
    clib::hkArrayOf<void> animDatas;          // 78
    hkaDefaultAnimationControl* animationControl; // 88  // src: COMMONLIB (type)
    hkbClipTriggerArray* originalTriggers;    // 90  // src: COMMONLIB (type)
    hkaDefaultAnimationControlMapperData* mapperData; // 98  // src: COMMONLIB (type)
    hkaAnimationBinding* binding;             // A0  // src: COMMONLIB (type)
    void* mirroredAnimation;                  // A8
    clib::hkQsTransformf extractedMotion;     // B0
    clib::hkArrayOf<void> echos;              // E0
    float localTime;                          // F0
    float time;                               // F4
    float previousUserControlledTimeFraction; // F8
    int32_t bufferSize;                       // FC
    int32_t echoBufferSize;                   // 100
    bool atEnd;                               // 104
    bool ignoreStartTime;                     // 105
    bool pingPongBackward;                    // 106
    unsigned char _pad_107[0x9];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* ctor(hkbClipGenerator* animationControl); // sub_140ae7820
    SKD_METHOD long long processCyclicTriggers(float beginLocalTime, float endLocalTime, int loops, long long eventQueue, long long context); // sub_140ae9b60
    SKD_METHOD void processAcyclicTriggers(float startTime /* src: GUESS (medium) */, float endTime /* src: GUESS (medium) */, void* a4__p, char** contextPair /* src: GUESS (medium) */); // sub_140ae9d30
    SKD_METHOD void processCyclicTriggersNoLoop(float startTime /* src: GUESS (medium) */, float endTime /* src: GUESS (medium) */, bool endInclusive /* src: GUESS (medium) */, void* a5__p, char** contextPair /* src: GUESS (medium) */); // sub_140ae9f10
    SKD_METHOD void computeBeginAndEndLocalTime(float self /* src: GUESS (low) */, float* timeOffset /* src: GUESS (medium) */, float* localTime /* src: GUESS (medium) */, uint32_t* time /* src: GUESS (medium) */, bool* numLoops /* src: GUESS (medium) */); // sub_140aea1b0
    SKD_METHOD long long computeExtractedMotion(char* contextPointer, float time, float nextTime, unsigned int numLoops, char* motionOut); // sub_140aea3c0
    SKD_METHOD float computeSpeed();                   // sub_140aea5c0
    SKD_METHOD bool checkAtEnd();                    // sub_140aeb5c0
    SKD_METHOD float getDurationLocalTime();            // sub_140ae9710
};

static_assert(sizeof(hkbClipGenerator) == 0x110, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, memSizeAndFlags) == 0x08, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, referenceCount) == 0x0A, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, variableBindingSet) == 0x10, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, cachedBindables) == 0x18, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, areBindablesCached) == 0x28, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, userData) == 0x30, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, name) == 0x38, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, id) == 0x40, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, cloneState) == 0x42, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, padNode) == 0x43, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, animationName) == 0x48, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, triggers) == 0x50, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, cropStartAmountLocalTime) == 0x58, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, cropEndAmountLocalTime) == 0x5C, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, startTime) == 0x60, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, playbackSpeed) == 0x64, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, enforcedDuration) == 0x68, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, userControlledTimeFraction) == 0x6C, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, animationBindingIndex) == 0x70, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, mode) == 0x72, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, flags) == 0x73, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, animDatas) == 0x78, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, animationControl) == 0x88, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, originalTriggers) == 0x90, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, mapperData) == 0x98, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, binding) == 0xA0, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, mirroredAnimation) == 0xA8, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, extractedMotion) == 0xB0, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, echos) == 0xE0, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, localTime) == 0xF0, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, time) == 0xF4, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, previousUserControlledTimeFraction) == 0xF8, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, bufferSize) == 0xFC, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, echoBufferSize) == 0x100, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, atEnd) == 0x104, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, ignoreStartTime) == 0x105, "hkbClipGenerator layout");
static_assert(offsetof(hkbClipGenerator, pingPongBackward) == 0x106, "hkbClipGenerator layout");
