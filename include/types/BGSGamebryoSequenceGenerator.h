// BGSGamebryoSequenceGenerator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSGamebryoSequenceGenerator/BGSGamebryoSequenceGenerator.cpp;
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

struct hkbVariableBindingSet;
struct BGSGamebryoSequenceGenerator;

struct Opaque_140baf4f0_unusedArg;  // classhdr: method type
struct Struct_140baf650;  // classhdr: method type
struct Opaque_140baf9d0_logStream;  // classhdr: method type
struct Opaque_140bafb10_a4;  // classhdr: method type
struct BGSGamebryoSequenceGenerator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSGamebryoSequenceGenerator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BGSGamebryoSequenceGenerator* self);
    /* 002 */ void (*calcContentStatistics)(BGSGamebryoSequenceGenerator* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BGSGamebryoSequenceGenerator* self, void* context);
    /* 005 */ void (*Update)(BGSGamebryoSequenceGenerator* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BGSGamebryoSequenceGenerator* self, void* context);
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
    /* 017 */ void (*Generate)(BGSGamebryoSequenceGenerator* self, void* context);
    /* 018 */ void* canRecycleOutput;  // src: LE_MAP
    /* 019 */ void (*UpdateSync)(BGSGamebryoSequenceGenerator* self, void* context);
    /* 01A */ void* setLocalTime;  // src: LE_MAP
    /* 01B */ void* startEcho;  // src: LE_MAP
};
static_assert(sizeof(BGSGamebryoSequenceGenerator_vtbl) == 0xE0, "BGSGamebryoSequenceGenerator vtable");

struct BGSGamebryoSequenceGenerator : public hkbGenerator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSGamebryoSequenceGenerator();     // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140baf4e0
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140baf630
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140baf650
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140baf930
    virtual void isValid() override;                    // slot 00A  retail: sub_140baf9d0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bafa10
    virtual void Generate(void* context) override;      // slot 017  retail: sub_140baf4f0
    virtual void canRecycleOutput() override;           // slot 018  retail: sub_140bafb90
    virtual SKD_METHOD void setLocalTime(float b) override; // slot 01A  sub_140bafba0

    // flat union member was: const BGSGamebryoSequenceGenerator_vtbl* vtbl; // classhdr: vtable access

    void* sequence;                           // 48  // src: EXE +0x48 (old: unk48)
    uint8_t blendModeFunction;                // 50  std::uint8_t  // src: EXE +0x50 (old: unk50)
    unsigned char _pad_51[0x3];
    uint32_t percent;                         // 54  std::uint32_t  // src: EXE +0x54 (old: unk54)
    void* eventsData;                         // 58  // src: EXE +0x58 (old: unk58)
    int32_t eventsSize;                       // 60  std::int32_t  // src: EXE +0x60 (old: unk60)
    int32_t eventsCapacityAndFlags;           // 64  std::int32_t  // src: EXE +0x64 (old: unk64)
    float time;                               // 68  // src: EXE +0x68 (old: unk68)
    uint16_t delayedActivate;                 // 6C  std::uint16_t  // src: EXE +0x6C (old: unk6C)
    unsigned char _pad_6E[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSGamebryoSequenceGenerator* Construct_140baf300(); // sub_140baf300
    SKD_METHOD BGSGamebryoSequenceGenerator* Construct_140baf3a0(); // sub_140baf3a0
    SKD_METHOD void Destruct(__int64 arg2 /* src: GUESS (low) */, __int64 arg3 /* src: GUESS (low) */);           // sub_140baf420
    SKD_METHOD void* generate(void** context /* src: GUESS (low) */, Opaque_140baf4f0_unusedArg* unusedArg /* src: GUESS (low) */, char** outRecord /* src: GUESS (medium) */);             // sub_140baf4f0
    SKD_METHOD void update(Struct_140baf650* context /* src: GUESS (medium) */, float timestep /* src: GUESS (high) */);           // sub_140baf650
    SKD_METHOD void Deactivate();                       // sub_140baf930
    SKD_METHOD char isValid(Opaque_140baf9d0_logStream* logStream /* src: GUESS (low) */);          // sub_140baf9d0
    SKD_METHOD void* Clone();                           // sub_140bafa10
    SKD_METHOD float GetBlendPercentage();              // sub_140bafa60
    SKD_METHOD BGSGamebryoSequenceGenerator* Construct_140bafaa0(const BGSGamebryoSequenceGenerator* src /* src: GUESS (high) */); // sub_140bafaa0
    SKD_METHOD BGSGamebryoSequenceGenerator* DeletingDtor(unsigned int flagBits /* src: GUESS (medium) */, void* a3 /* src: GUESS (low) */, Opaque_140bafb10_a4* a4 /* src: GUESS (low) */);       // sub_140bafb10
};

static_assert(sizeof(BGSGamebryoSequenceGenerator) == 0x70, "BGSGamebryoSequenceGenerator layout");
static_assert(offsetof(BGSGamebryoSequenceGenerator, memSizeAndFlags) == 0x08, "BGSGamebryoSequenceGenerator layout");
static_assert(offsetof(BGSGamebryoSequenceGenerator, referenceCount) == 0x0A, "BGSGamebryoSequenceGenerator layout");
static_assert(offsetof(BGSGamebryoSequenceGenerator, variableBindingSet) == 0x10, "BGSGamebryoSequenceGenerator layout");
static_assert(offsetof(BGSGamebryoSequenceGenerator, cachedBindables) == 0x18, "BGSGamebryoSequenceGenerator layout");
static_assert(offsetof(BGSGamebryoSequenceGenerator, areBindablesCached) == 0x28, "BGSGamebryoSequenceGenerator layout");
static_assert(offsetof(BGSGamebryoSequenceGenerator, userData) == 0x30, "BGSGamebryoSequenceGenerator layout");
static_assert(offsetof(BGSGamebryoSequenceGenerator, name) == 0x38, "BGSGamebryoSequenceGenerator layout");
static_assert(offsetof(BGSGamebryoSequenceGenerator, id) == 0x40, "BGSGamebryoSequenceGenerator layout");
static_assert(offsetof(BGSGamebryoSequenceGenerator, cloneState) == 0x42, "BGSGamebryoSequenceGenerator layout");
static_assert(offsetof(BGSGamebryoSequenceGenerator, padNode) == 0x43, "BGSGamebryoSequenceGenerator layout");
static_assert(offsetof(BGSGamebryoSequenceGenerator, sequence) == 0x48, "BGSGamebryoSequenceGenerator layout");
static_assert(offsetof(BGSGamebryoSequenceGenerator, blendModeFunction) == 0x50, "BGSGamebryoSequenceGenerator layout");
static_assert(offsetof(BGSGamebryoSequenceGenerator, percent) == 0x54, "BGSGamebryoSequenceGenerator layout");
static_assert(offsetof(BGSGamebryoSequenceGenerator, eventsData) == 0x58, "BGSGamebryoSequenceGenerator layout");
static_assert(offsetof(BGSGamebryoSequenceGenerator, eventsSize) == 0x60, "BGSGamebryoSequenceGenerator layout");
static_assert(offsetof(BGSGamebryoSequenceGenerator, eventsCapacityAndFlags) == 0x64, "BGSGamebryoSequenceGenerator layout");
static_assert(offsetof(BGSGamebryoSequenceGenerator, time) == 0x68, "BGSGamebryoSequenceGenerator layout");
static_assert(offsetof(BGSGamebryoSequenceGenerator, delayedActivate) == 0x6C, "BGSGamebryoSequenceGenerator layout");
