// BSBoneSwitchGenerator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSBoneSwitchGenerator/BSBoneSwitchGenerator.cpp, src/game/misc/BSBoneSwitchGenerator/BSBoneSwitchGenerator_p2.cpp;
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
struct BSBoneSwitchGenerator;

struct Opaque_140bb3280_context;  // classhdr: method type
struct Struct_140bb3280;  // classhdr: method type
struct Opaque_140bb3360_report;  // classhdr: method type
struct Opaque_140bb35e0_inB;  // classhdr: method type
struct BSBoneSwitchGenerator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSBoneSwitchGenerator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSBoneSwitchGenerator* self);
    /* 002 */ void (*calcContentStatistics)(BSBoneSwitchGenerator* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSBoneSwitchGenerator* self, void* context);
    /* 005 */ void (*Update)(BSBoneSwitchGenerator* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSBoneSwitchGenerator* self, void* context);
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
    /* 017 */ void (*Generate)(BSBoneSwitchGenerator* self, void* context);
    /* 018 */ void* canRecycleOutput;  // src: LE_MAP
    /* 019 */ void (*UpdateSync)(BSBoneSwitchGenerator* self, void* context);
    /* 01A */ void* setLocalTime;  // src: LE_MAP
    /* 01B */ void* startEcho;  // src: LE_MAP
};
static_assert(sizeof(BSBoneSwitchGenerator_vtbl) == 0xE0, "BSBoneSwitchGenerator vtable");

struct BSBoneSwitchGenerator : public hkbGenerator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSBoneSwitchGenerator();            // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140bb31e0
    virtual void collectBindables() override;           // slot 003  retail: sub_140bb31f0
    virtual void getMaxNumChildren() override;          // slot 008  retail: sub_140bb3260
    virtual void getChildren() override;                // slot 009  retail: sub_140bb3280
    virtual void isValid() override;                    // slot 00A  retail: sub_140bb3360
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bb3590
    virtual void Generate(void* context) override;      // slot 017  retail: sub_140bb35e0
    virtual void canRecycleOutput() override;           // slot 018  retail: sub_140bb3630

    // flat union member was: const BSBoneSwitchGenerator_vtbl* vtbl;       // classhdr: vtable access

    unsigned char _pad_48[0x8];
    void* defaultGenerator;                   // 50  // src: EXE +0x50 (old: unk50)
    void* childrenAData;                      // 58  // src: EXE +0x58 (old: unk58)
    int32_t childrenASize;                    // 60  std::int32_t  // src: EXE +0x60 (old: unk60)
    uint32_t childrenACapacityAndFlags;       // 64  std::uint32_t  // src: EXE +0x64 (old: unk64)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSBoneSwitchGenerator* Construct_140bb2fd0(); // sub_140bb2fd0
    SKD_METHOD long long collectBindables(char** arCollector /* name src: FO4_PDB */); // sub_140bb31f0
    SKD_METHOD long long getChildren(Opaque_140bb3280_context* context /* src: GUESS (low) */, Struct_140bb3280* arrayRef /* src: GUESS (medium) */);          // sub_140bb3280
    SKD_METHOD bool isValid(Opaque_140bb3360_report* report /* src: GUESS (medium) */);  // sub_140bb3360
    SKD_METHOD void* Clone();                           // sub_140bb3590
    SKD_METHOD __int64 generate(__int64 unused /* src: GUESS (low) */, __int64* inA /* src: GUESS (low) */, Opaque_140bb35e0_inB* inB /* src: GUESS (low) */);           // sub_140bb35e0
    SKD_METHOD BSBoneSwitchGenerator* DeletingDtor(__int64 flags /* src: GUESS (medium) */, __int64 arg3 /* src: GUESS (low) */, __int64 arg4 /* src: GUESS (low) */);       // sub_140bb3750
    SKD_METHOD BSBoneSwitchGenerator* Construct_140bb3640(BSBoneSwitchGenerator* arToCopy /* name src: FO4_PDB */); // sub_140bb3640
};

static_assert(sizeof(BSBoneSwitchGenerator) == 0x68, "BSBoneSwitchGenerator layout");
static_assert(offsetof(BSBoneSwitchGenerator, memSizeAndFlags) == 0x08, "BSBoneSwitchGenerator layout");
static_assert(offsetof(BSBoneSwitchGenerator, referenceCount) == 0x0A, "BSBoneSwitchGenerator layout");
static_assert(offsetof(BSBoneSwitchGenerator, variableBindingSet) == 0x10, "BSBoneSwitchGenerator layout");
static_assert(offsetof(BSBoneSwitchGenerator, cachedBindables) == 0x18, "BSBoneSwitchGenerator layout");
static_assert(offsetof(BSBoneSwitchGenerator, areBindablesCached) == 0x28, "BSBoneSwitchGenerator layout");
static_assert(offsetof(BSBoneSwitchGenerator, userData) == 0x30, "BSBoneSwitchGenerator layout");
static_assert(offsetof(BSBoneSwitchGenerator, name) == 0x38, "BSBoneSwitchGenerator layout");
static_assert(offsetof(BSBoneSwitchGenerator, id) == 0x40, "BSBoneSwitchGenerator layout");
static_assert(offsetof(BSBoneSwitchGenerator, cloneState) == 0x42, "BSBoneSwitchGenerator layout");
static_assert(offsetof(BSBoneSwitchGenerator, padNode) == 0x43, "BSBoneSwitchGenerator layout");
static_assert(offsetof(BSBoneSwitchGenerator, defaultGenerator) == 0x50, "BSBoneSwitchGenerator layout");
static_assert(offsetof(BSBoneSwitchGenerator, childrenAData) == 0x58, "BSBoneSwitchGenerator layout");
static_assert(offsetof(BSBoneSwitchGenerator, childrenASize) == 0x60, "BSBoneSwitchGenerator layout");
static_assert(offsetof(BSBoneSwitchGenerator, childrenACapacityAndFlags) == 0x64, "BSBoneSwitchGenerator layout");
