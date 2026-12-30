// hkbManualSelectorGenerator -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325d0b0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkbManualSelectorGenerator/hkbManualSelectorGenerator.cpp;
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

struct hkbGenerator;
struct hkbVariableBindingSet;
struct hkbManualSelectorGenerator;

struct hkbManualSelectorGenerator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbManualSelectorGenerator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbManualSelectorGenerator* self);
    /* 002 */ void (*calcContentStatistics)(hkbManualSelectorGenerator* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbManualSelectorGenerator* self, void* context);
    /* 005 */ void (*Update)(hkbManualSelectorGenerator* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbManualSelectorGenerator* self, void* context);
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
    /* 017 */ void (*Generate)(hkbManualSelectorGenerator* self, void* context);
    /* 018 */ void* canRecycleOutput;  // src: LE_MAP
    /* 019 */ void (*UpdateSync)(hkbManualSelectorGenerator* self, void* context);
    /* 01A */ void* setLocalTime;  // src: LE_MAP
    /* 01B */ void* startEcho;  // src: LE_MAP
};
static_assert(sizeof(hkbManualSelectorGenerator_vtbl) == 0xE0, "hkbManualSelectorGenerator vtable");

struct hkbManualSelectorGenerator : public hkbGenerator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbManualSelectorGenerator();       // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140b034d0
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b034e0
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b03500
    virtual void getMaxNumChildren() override;          // slot 008  retail: sub_140b035e0
    virtual void getChildren() override;                // slot 009  retail: sub_140b03600
    virtual void isValid() override;                    // slot 00A  retail: sub_140b03710
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b037a0
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b039a0
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b039e0
    virtual void setInternalState() override;           // slot 010  retail: sub_140b039f0
    virtual void Generate(void* context) override;      // slot 017  retail: sub_140b037f0
    virtual void canRecycleOutput() override;           // slot 018  retail: sub_140b03810
    virtual void UpdateSync(void* context) override;    // slot 019  retail: sub_140b03820

    // flat union member was: const hkbManualSelectorGenerator_vtbl* vtbl;  // classhdr: vtable access

    clib::hkArrayOf<hkbGenerator*> generators; // 48
    int8_t selectedGeneratorIndex;            // 58
    int8_t currentGeneratorIndex;             // 59
    unsigned char _pad_5A[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* ctor(hkbManualSelectorGenerator* gen /* name src: FO4_PDB */); // sub_140b032c0
    SKD_METHOD unsigned char Activate_034e0();           // sub_140b034e0
    SKD_METHOD void* Update_03500(void* context /* src: GUESS (medium) */); // sub_140b03500
    SKD_METHOD char isValid_03710(void* error /* src: GUESS (high) */);            // sub_140b03710
    SKD_METHOD int UpdateSync_03820(char** contextPtr /* src: GUESS (medium) */, char* context); // sub_140b03820
};

static_assert(sizeof(hkbManualSelectorGenerator) == 0x60, "hkbManualSelectorGenerator layout");
static_assert(offsetof(hkbManualSelectorGenerator, memSizeAndFlags) == 0x08, "hkbManualSelectorGenerator layout");
static_assert(offsetof(hkbManualSelectorGenerator, referenceCount) == 0x0A, "hkbManualSelectorGenerator layout");
static_assert(offsetof(hkbManualSelectorGenerator, variableBindingSet) == 0x10, "hkbManualSelectorGenerator layout");
static_assert(offsetof(hkbManualSelectorGenerator, cachedBindables) == 0x18, "hkbManualSelectorGenerator layout");
static_assert(offsetof(hkbManualSelectorGenerator, areBindablesCached) == 0x28, "hkbManualSelectorGenerator layout");
static_assert(offsetof(hkbManualSelectorGenerator, userData) == 0x30, "hkbManualSelectorGenerator layout");
static_assert(offsetof(hkbManualSelectorGenerator, name) == 0x38, "hkbManualSelectorGenerator layout");
static_assert(offsetof(hkbManualSelectorGenerator, id) == 0x40, "hkbManualSelectorGenerator layout");
static_assert(offsetof(hkbManualSelectorGenerator, cloneState) == 0x42, "hkbManualSelectorGenerator layout");
static_assert(offsetof(hkbManualSelectorGenerator, padNode) == 0x43, "hkbManualSelectorGenerator layout");
static_assert(offsetof(hkbManualSelectorGenerator, generators) == 0x48, "hkbManualSelectorGenerator layout");
static_assert(offsetof(hkbManualSelectorGenerator, selectedGeneratorIndex) == 0x58, "hkbManualSelectorGenerator layout");
static_assert(offsetof(hkbManualSelectorGenerator, currentGeneratorIndex) == 0x59, "hkbManualSelectorGenerator layout");
