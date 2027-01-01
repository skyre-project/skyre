// BSCyclicBlendTransitionGenerator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSCyclicBlendTransitionGenerator/BSCyclicBlendTransitionGenerator.cpp, src/game/misc/BSCyclicBlendTransitionGenerator/BSCyclicBlendTransitionGenerator_p2.cpp;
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

struct hkbBlendingTransitionEffect;
struct BGSGamebryoSequenceGenerator;
struct hkbVariableBindingSet;
struct BSCyclicBlendTransitionGenerator;

struct Struct_140bb40f0;  // classhdr: method type
struct Opaque_140bb42e0_context;  // classhdr: method type
struct hkbBlenderGenerator;  // classhdr: method type
struct Struct_140b1bff0;  // classhdr: method type
struct BSCyclicBlendTransitionGenerator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSCyclicBlendTransitionGenerator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSCyclicBlendTransitionGenerator* self);
    /* 002 */ void (*calcContentStatistics)(BSCyclicBlendTransitionGenerator* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSCyclicBlendTransitionGenerator* self, void* context);
    /* 005 */ void (*Update)(BSCyclicBlendTransitionGenerator* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSCyclicBlendTransitionGenerator* self, void* context);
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
    /* 017 */ void (*Generate)(BSCyclicBlendTransitionGenerator* self, void* context);
    /* 018 */ void* canRecycleOutput;  // src: LE_MAP
    /* 019 */ void (*UpdateSync)(BSCyclicBlendTransitionGenerator* self, void* context);
    /* 01A */ void* setLocalTime;  // src: LE_MAP
    /* 01B */ void* startEcho;  // src: LE_MAP
};
static_assert(sizeof(BSCyclicBlendTransitionGenerator_vtbl) == 0xE0, "BSCyclicBlendTransitionGenerator vtable");

struct BSCyclicBlendTransitionGenerator : public hkbGenerator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSCyclicBlendTransitionGenerator(); // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140bb3b50
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140bb3b60
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140bb3c80
    virtual void handleEvent() override;                // slot 006  retail: sub_140bb3da0
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140bb3c20
    virtual void getMaxNumChildren() override;          // slot 008  retail: sub_140bb40e0
    virtual void getChildren() override;                // slot 009  retail: sub_140bb40f0
    virtual void isValid() override;                    // slot 00A  retail: sub_140bb41c0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bb4090
    virtual void Generate(void* context) override;      // slot 017  retail: sub_140bb42e0
    virtual void canRecycleOutput() override;           // slot 018  retail: sub_140bb43e0
    virtual void UpdateSync(void* context) override;    // slot 019  retail: sub_140bb4400

    // flat union member was: const BSCyclicBlendTransitionGenerator_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_48[0x8];
    BGSGamebryoSequenceGenerator* blenderGenerator; // 50  (retail code: BGSGamebryoSequenceGenerator)  // src: EXE +0x50 (old: unk50)
    int32_t eventToFreezeBlendValueId;        // 58  std::int32_t  // src: EXE +0x58 (old: unk58)
    unsigned char _pad_5C[0x4];
    void* eventToFreezeBlendValuePayload;     // 60  // src: EXE +0x60 (old: unk60)
    int32_t eventToCrossBlendId;              // 68  std::int32_t  // src: EXE +0x68 (old: unk68)
    unsigned char _pad_6C[0x4];
    void* eventToCrossBlendPayload;           // 70  // src: EXE +0x70 (old: unk70)
    float blendParameter;                     // 78  // src: EXE +0x78 (old: unk78)
    float transitionDuration;                 // 7C  // src: EXE +0x7C (old: unk7C)
    uint8_t blendCurve;                       // 80  std::uint8_t  // src: EXE +0x80 (old: unk80)
    unsigned char _pad_81[0xF];
    hkbBlenderGenerator* transitionBlenderGenerator; // 90  // src: EXE +0x90 (old: unk90)  // type src: COMMONLIB
    unsigned char _pad_98[0x8];
    hkbBlendingTransitionEffect* transitionEffect; // A0  // src: EXE +0xA0 (old: unkA0)  // type src: COMMONLIB
    uint8_t currentMode;                      // A8  std::uint8_t  // src: EXE +0xA8 (old: unkA8)
    unsigned char _pad_A9[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSCyclicBlendTransitionGenerator* Construct_140bb3a30(); // sub_140bb3a30
    SKD_METHOD void* activate(void** ctx /* src: GUESS (medium) */);           // sub_140bb3b60
    SKD_METHOD void Deactivate();                       // sub_140bb3c20
    SKD_METHOD void Update(char* arContext /* name src: FO4_PDB */, float afTimestep /* name src: FO4_PDB */); // sub_140bb3c80
    SKD_METHOD void handleEvent(char* arContext /* name src: FO4_PDB */, int* aEvent /* name src: FO4_PDB */); // sub_140bb3da0
    SKD_METHOD long long Clone();                       // sub_140bb4090
    SKD_METHOD __int64 getChildren(unsigned char aFlags /* name src: FO4_PDB */, Struct_140bb40f0* arChildrenInfo /* name src: FO4_PDB */);      // sub_140bb40f0
    SKD_METHOD unsigned long long* Generate(Opaque_140bb42e0_context* context /* src: GUESS (low) */, void** slot /* src: GUESS (low) */, void* target /* src: GUESS (low) */, float timestep /* src: GUESS (low) */); // sub_140bb42e0
    SKD_METHOD void* UpdateSync(char* context /* src: GUESS (low) */, char* outBuffer /* src: GUESS (medium) */);         // sub_140bb4400
    SKD_METHOD unsigned int GetNumActiveGenerators();      // sub_140bb4540
    SKD_METHOD BSCyclicBlendTransitionGenerator* Construct_140bb4570(char* a2__p); // sub_140bb4570
    SKD_METHOD BSCyclicBlendTransitionGenerator* DeletingDtor(unsigned int flags /* src: GUESS (medium) */, long long extra0 /* src: GUESS (low) */, long long extra1 /* src: GUESS (low) */);       // sub_140bb4650
    SKD_METHOD hkbBlenderGenerator* GetActiveBlenderFromTemplate(Struct_140b1bff0* owner /* src: GUESS (low) */, BGSGamebryoSequenceGenerator* other /* src: GUESS (medium) */); // sub_140bb44d0
    SKD_METHOD BSCyclicBlendTransitionGenerator* Construct_140bb3ae0(); // sub_140bb3ae0
    SKD_METHOD bool isValid_140bb41c0(void* errOut__p); // sub_140bb41c0
    SKD_METHOD bool canRecycleOutput_140bb43e0();       // sub_140bb43e0
};

static_assert(sizeof(BSCyclicBlendTransitionGenerator) == 0xB0, "BSCyclicBlendTransitionGenerator layout");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, memSizeAndFlags) == 0x08, "BSCyclicBlendTransitionGenerator layout");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, referenceCount) == 0x0A, "BSCyclicBlendTransitionGenerator layout");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, variableBindingSet) == 0x10, "BSCyclicBlendTransitionGenerator layout");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, cachedBindables) == 0x18, "BSCyclicBlendTransitionGenerator layout");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, areBindablesCached) == 0x28, "BSCyclicBlendTransitionGenerator layout");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, userData) == 0x30, "BSCyclicBlendTransitionGenerator layout");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, name) == 0x38, "BSCyclicBlendTransitionGenerator layout");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, id) == 0x40, "BSCyclicBlendTransitionGenerator layout");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, cloneState) == 0x42, "BSCyclicBlendTransitionGenerator layout");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, padNode) == 0x43, "BSCyclicBlendTransitionGenerator layout");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, blenderGenerator) == 0x50, "BSCyclicBlendTransitionGenerator layout");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, eventToFreezeBlendValueId) == 0x58, "BSCyclicBlendTransitionGenerator layout");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, eventToFreezeBlendValuePayload) == 0x60, "BSCyclicBlendTransitionGenerator layout");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, eventToCrossBlendId) == 0x68, "BSCyclicBlendTransitionGenerator layout");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, eventToCrossBlendPayload) == 0x70, "BSCyclicBlendTransitionGenerator layout");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, blendParameter) == 0x78, "BSCyclicBlendTransitionGenerator layout");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, transitionDuration) == 0x7C, "BSCyclicBlendTransitionGenerator layout");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, blendCurve) == 0x80, "BSCyclicBlendTransitionGenerator layout");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, transitionBlenderGenerator) == 0x90, "BSCyclicBlendTransitionGenerator layout");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, transitionEffect) == 0xA0, "BSCyclicBlendTransitionGenerator layout");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, currentMode) == 0xA8, "BSCyclicBlendTransitionGenerator layout");
