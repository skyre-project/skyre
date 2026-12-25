// BSiStateTaggingGenerator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSiStateTaggingGenerator/BSiStateTaggingGenerator.cpp;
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
struct BSiStateTaggingGenerator;

struct Opaque_140bb56a0_context;  // classhdr: method type
struct Struct_140bb56a0;  // classhdr: method type
struct Opaque_140bb5730_errorBuffer;  // classhdr: method type
struct Opaque_140bb5730_a3;  // classhdr: method type
struct Opaque_140bb5730_a4;  // classhdr: method type
struct Opaque_140bb5920_arg3;  // classhdr: method type
struct Opaque_140bb5920_arg4;  // classhdr: method type
struct BSiStateTaggingGenerator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSiStateTaggingGenerator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSiStateTaggingGenerator* self);
    /* 002 */ void (*calcContentStatistics)(BSiStateTaggingGenerator* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSiStateTaggingGenerator* self, void* context);
    /* 005 */ void (*Update)(BSiStateTaggingGenerator* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSiStateTaggingGenerator* self, void* context);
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
    /* 017 */ void (*Generate)(BSiStateTaggingGenerator* self, void* context);
    /* 018 */ void* canRecycleOutput;  // src: LE_MAP
    /* 019 */ void (*UpdateSync)(BSiStateTaggingGenerator* self, void* context);
    /* 01A */ void* setLocalTime;  // src: LE_MAP
    /* 01B */ void* startEcho;  // src: LE_MAP
};
static_assert(sizeof(BSiStateTaggingGenerator_vtbl) == 0xE0, "BSiStateTaggingGenerator vtable");

struct BSiStateTaggingGenerator : public hkbGenerator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSiStateTaggingGenerator();         // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140bb5630
    virtual void getMaxNumChildren() override;          // slot 008  retail: sub_140bb5690
    virtual void getChildren() override;                // slot 009  retail: sub_140bb56a0
    virtual void isValid() override;                    // slot 00A  retail: sub_140bb5730
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bb5640
    virtual void Generate(void* context) override;      // slot 017  retail: sub_140bb5770
    virtual void canRecycleOutput() override;           // slot 018  retail: sub_140bb5820
    virtual void UpdateSync(void* context) override;    // slot 019  retail: sub_140bb5830

    // flat union member was: const BSiStateTaggingGenerator_vtbl* vtbl;    // classhdr: vtable access

    unsigned char _pad_48[0x8];
    void* defaultGenerator;                   // 50  // src: EXE +0x50 (old: unk50)
    uint32_t stateToSetAs;                    // 58  std::uint32_t  // src: EXE +0x58 (old: unk58)
    uint32_t priority;                        // 5C  std::uint32_t  // src: EXE +0x5C (old: unk5C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSiStateTaggingGenerator* Construct_140bb5550(); // sub_140bb5550
    SKD_METHOD BSiStateTaggingGenerator* Construct_140bb55d0(); // sub_140bb55d0
    SKD_METHOD long long Clone();                       // sub_140bb5640
    SKD_METHOD void getChildren(Opaque_140bb56a0_context* context /* src: GUESS (low) */, Struct_140bb56a0* arrSlot /* src: GUESS (medium) */);   // sub_140bb56a0
    SKD_METHOD bool isValid(Opaque_140bb5730_errorBuffer* errorBuffer /* src: GUESS (medium) */, Opaque_140bb5730_a3* a3, Opaque_140bb5730_a4* a4);  // sub_140bb5730
    SKD_METHOD void* generate(long long unusedArg /* src: GUESS (low) never read */, void** scopeList /* src: GUESS (medium) head pointer slot */, long long* stopNode /* src: GUESS (medium) compared against the first pointer */);           // sub_140bb5770
    SKD_METHOD void* updateSync(char** ctx /* src: GUESS (low) */, char* out /* src: GUESS (medium) */);    // sub_140bb5830
    SKD_METHOD BSiStateTaggingGenerator* Construct_140bb58d0(BSiStateTaggingGenerator* src__p /* src: FO4_PDB */ /* src: GUESS (medium) (copy source object) */); // sub_140bb58d0
    SKD_METHOD BSiStateTaggingGenerator* DeletingDtor(unsigned flags /* src: GUESS (medium) */, Opaque_140bb5920_arg3* arg3 /* src: GUESS (low) */, Opaque_140bb5920_arg4* arg4 /* src: GUESS (low) */);       // sub_140bb5920
    SKD_METHOD unsigned long long getMaxNumChildren_140bb5690(); // sub_140bb5690
};

static_assert(sizeof(BSiStateTaggingGenerator) == 0x60, "BSiStateTaggingGenerator layout");
static_assert(offsetof(BSiStateTaggingGenerator, memSizeAndFlags) == 0x08, "BSiStateTaggingGenerator layout");
static_assert(offsetof(BSiStateTaggingGenerator, referenceCount) == 0x0A, "BSiStateTaggingGenerator layout");
static_assert(offsetof(BSiStateTaggingGenerator, variableBindingSet) == 0x10, "BSiStateTaggingGenerator layout");
static_assert(offsetof(BSiStateTaggingGenerator, cachedBindables) == 0x18, "BSiStateTaggingGenerator layout");
static_assert(offsetof(BSiStateTaggingGenerator, areBindablesCached) == 0x28, "BSiStateTaggingGenerator layout");
static_assert(offsetof(BSiStateTaggingGenerator, userData) == 0x30, "BSiStateTaggingGenerator layout");
static_assert(offsetof(BSiStateTaggingGenerator, name) == 0x38, "BSiStateTaggingGenerator layout");
static_assert(offsetof(BSiStateTaggingGenerator, id) == 0x40, "BSiStateTaggingGenerator layout");
static_assert(offsetof(BSiStateTaggingGenerator, cloneState) == 0x42, "BSiStateTaggingGenerator layout");
static_assert(offsetof(BSiStateTaggingGenerator, padNode) == 0x43, "BSiStateTaggingGenerator layout");
static_assert(offsetof(BSiStateTaggingGenerator, defaultGenerator) == 0x50, "BSiStateTaggingGenerator layout");
static_assert(offsetof(BSiStateTaggingGenerator, stateToSetAs) == 0x58, "BSiStateTaggingGenerator layout");
static_assert(offsetof(BSiStateTaggingGenerator, priority) == 0x5C, "BSiStateTaggingGenerator layout");
