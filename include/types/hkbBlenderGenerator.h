// hkbBlenderGenerator -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325cc90), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkbBlenderGenerator/hkbBlenderGenerator.cpp;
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

struct hkbBlenderGeneratorChild;
struct hkbVariableBindingSet;
struct hkbBlenderGenerator;

struct hkbContext;  // classhdr: method type
struct hkbBlenderGenerator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbBlenderGenerator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbBlenderGenerator* self);
    /* 002 */ void (*calcContentStatistics)(hkbBlenderGenerator* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbBlenderGenerator* self, void* context);
    /* 005 */ void (*Update)(hkbBlenderGenerator* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbBlenderGenerator* self, void* context);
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
    /* 017 */ void (*Generate)(hkbBlenderGenerator* self, void* context);
    /* 018 */ void* canRecycleOutput;  // src: LE_MAP
    /* 019 */ void (*UpdateSync)(hkbBlenderGenerator* self, void* context);
    /* 01A */ void* setLocalTime;  // src: LE_MAP
    /* 01B */ void* startEcho;  // src: LE_MAP
};
static_assert(sizeof(hkbBlenderGenerator_vtbl) == 0xE0, "hkbBlenderGenerator vtable");

struct hkbBlenderGenerator : public hkbGenerator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbBlenderGenerator();              // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140b01830
    virtual void collectBindables() override;           // slot 003  retail: sub_140b01840
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b018b0
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b01990
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140b01b00
    virtual void getMaxNumChildren() override;          // slot 008  retail: sub_140b01b90
    virtual void getChildren() override;                // slot 009  retail: sub_140b01bb0
    virtual void isValid() override;                    // slot 00A  retail: sub_140b01cd0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b01da0
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b02ec0
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b02f20
    virtual void setInternalState() override;           // slot 010  retail: sub_140b030b0
    virtual void Generate(void* context) override;      // slot 017  retail: sub_140b01df0
    virtual void canRecycleOutput() override;           // slot 018  retail: sub_140b01e30
    virtual void UpdateSync(void* context) override;    // slot 019  retail: sub_140b01e50
    virtual void startEcho() override;                  // slot 01B  retail: sub_140b02500

    // flat union member was: const hkbBlenderGenerator_vtbl* vtbl;         // classhdr: vtable access

    float referencePoseWeightThreshold;       // 48
    float blendParameter;                     // 4C
    float minCyclicBlendParameter;            // 50
    float maxCyclicBlendParameter;            // 54
    int16_t indexOfSyncMasterChild;           // 58
    int16_t flags;                            // 5A
    bool subtractLastChild;                   // 5C
    unsigned char _pad_5D[0x3];
    clib::hkArrayOf<hkbBlenderGeneratorChild*> children; // 60
    clib::hkArrayOf<void> childrenInternalStates; // 70
    clib::hkArrayOf<void> sortedChildren;     // 80
    float endIntervalWeight;                  // 90
    int32_t numActiveChildren;                // 94
    int16_t beginIntervalIndex;               // 98
    int16_t endIntervalIndex;                 // 9A
    bool initSync;                            // 9C
    bool doSubtractiveBlend;                  // 9D
    unsigned char _pad_9E[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long collectBindables_01840(void** collector /* name src: FO4_PDB */); // sub_140b01840
    SKD_METHOD unsigned int Activate_018b0(hkbContext* context /* src: FO4_PDB */ /* name src: FO4_PDB */); // sub_140b018b0
    SKD_METHOD unsigned long long update(char** context /* src: GUESS (medium) */, float deltaTime /* src: GUESS (medium) */); // sub_140b01990
    SKD_METHOD __int64 Deactivate_01b00();                 // sub_140b01b00
    SKD_METHOD char isValid_01cd0(void* error /* src: GUESS (high) */);            // sub_140b01cd0
    SKD_METHOD void updateSync(__int64* contextPtr /* src: GUESS (medium) */, char* syncResult /* src: GUESS (medium) */); // sub_140b01e50
    SKD_METHOD __int64 getInternalState_02f20(char* internalStateOut /* name src: FO4_PDB */); // sub_140b02f20
    SKD_METHOD unsigned int setInternalState_030b0(char* internalStateIn /* name src: FO4_PDB */); // sub_140b030b0
    SKD_METHOD unsigned int getMaxNumChildren_140b01b90(unsigned char flags); // sub_140b01b90
    SKD_METHOD uint64_t Generate_140b01df0(void* a2__p, void* a3__p, void* a4__p, void* unusedArg /* src: GUESS (low) */); // sub_140b01df0
    SKD_METHOD bool canRecycleOutput_140b01e30();       // sub_140b01e30
    SKD_METHOD bool updateChildrenActiveFlags();        // sub_140b027f0
};

static_assert(sizeof(hkbBlenderGenerator) == 0xA0, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, memSizeAndFlags) == 0x08, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, referenceCount) == 0x0A, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, variableBindingSet) == 0x10, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, cachedBindables) == 0x18, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, areBindablesCached) == 0x28, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, userData) == 0x30, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, name) == 0x38, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, id) == 0x40, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, cloneState) == 0x42, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, padNode) == 0x43, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, referencePoseWeightThreshold) == 0x48, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, blendParameter) == 0x4C, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, minCyclicBlendParameter) == 0x50, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, maxCyclicBlendParameter) == 0x54, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, indexOfSyncMasterChild) == 0x58, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, flags) == 0x5A, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, subtractLastChild) == 0x5C, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, children) == 0x60, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, childrenInternalStates) == 0x70, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, sortedChildren) == 0x80, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, endIntervalWeight) == 0x90, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, numActiveChildren) == 0x94, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, beginIntervalIndex) == 0x98, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, endIntervalIndex) == 0x9A, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, initSync) == 0x9C, "hkbBlenderGenerator layout");
static_assert(offsetof(hkbBlenderGenerator, doSubtractiveBlend) == 0x9D, "hkbBlenderGenerator layout");
