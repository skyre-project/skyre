// BSSynchronizedClipGenerator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSynchronizedClipGenerator/BSSynchronizedClipGenerator.cpp, src/game/misc/BSSynchronizedClipGenerator/BSSynchronizedClipGenerator_p2.cpp;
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

struct BGSSynchronizedAnimationInstance;
struct hkbClipGenerator;
struct hkbVariableBindingSet;
struct BSSynchronizedClipGenerator;

struct Opaque_140bb1a00_ctx;  // classhdr: method type
struct Opaque_140bb1a00_extra;  // classhdr: method type
struct BSSynchronizedClipGeneratorContext;  // classhdr: method type
struct hkbBehaviorGraphStringData;  // classhdr: method type
struct Opaque_140bb1750_ring__p;  // classhdr: method type
struct BSSynchronizedClipGenerator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSSynchronizedClipGenerator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSSynchronizedClipGenerator* self);
    /* 002 */ void (*calcContentStatistics)(BSSynchronizedClipGenerator* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSSynchronizedClipGenerator* self, void* context);
    /* 005 */ void (*Update)(BSSynchronizedClipGenerator* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSSynchronizedClipGenerator* self, void* context);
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
    /* 017 */ void (*Generate)(BSSynchronizedClipGenerator* self, void* context);
    /* 018 */ void* canRecycleOutput;  // src: LE_MAP
    /* 019 */ void (*UpdateSync)(BSSynchronizedClipGenerator* self, void* context);
    /* 01A */ void* setLocalTime;  // src: LE_MAP
    /* 01B */ void* startEcho;  // src: LE_MAP
};
static_assert(sizeof(BSSynchronizedClipGenerator_vtbl) == 0xE0, "BSSynchronizedClipGenerator vtable");

struct BSSynchronizedClipGenerator : public hkbGenerator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSynchronizedClipGenerator();      // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140bb0900
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140bb0910
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140bb0c80
    virtual SKD_METHOD void Deactivate(void* context /* src: GUESS (medium) */) override; // slot 007  sub_140bb0b90
    virtual void getMaxNumChildren() override;          // slot 008  retail: sub_140bb1130
    virtual void getChildren() override;                // slot 009  retail: sub_140bb1150
    virtual void isValid() override;                    // slot 00A  retail: sub_140bb0e80
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bb10d0
    virtual void Generate(void* context) override;      // slot 017  retail: sub_140bb11f0
    virtual SKD_METHOD void canRecycleOutput() override; // slot 018  sub_140bb12c0
    virtual void UpdateSync(void* context) override;    // slot 019  retail: sub_140bb12e0

    // flat union member was: const BSSynchronizedClipGenerator_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_48[0x8];
    hkbClipGenerator* clipGenerator;          // 50  (run time: hkbClipGenerator)  // src: EXE +0x50 (old: unk50)
    void* syncAnimPrefix;                     // 58  // src: EXE +0x58 (old: unk58)
    uint8_t syncClipIgnoreMarkPlacement;      // 60  std::uint8_t  // src: EXE +0x60 (old: unk60)
    unsigned char _pad_61[0x3];
    float getToMarkTime;                      // 64  // src: EXE +0x64 (old: unk64)
    float markErrorThreshold;                 // 68  // src: EXE +0x68 (old: unk68)
    uint8_t leadCharacter;                    // 6C  std::uint8_t  // src: EXE +0x6C (old: unk6C)
    uint8_t reorientSupportChar;              // 6D  std::uint8_t  // src: EXE +0x6D (old: unk6D)
    uint8_t applyMotionFromRoot;              // 6E  std::uint8_t  // src: EXE +0x6E (old: unk6E)
    unsigned char _pad_6F[0x1];
    BGSSynchronizedAnimationInstance* syncScene; // 70  (run time: BGSSynchronizedAnimationInstance)  // src: EXE +0x70 (old: unk70)
    unsigned char _pad_78[0x8];
    uint8_t startMarkWorldTranslation[16];    // 80  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 4 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (first 16 bytes of the character world transform, copied on Activate)
    uint8_t startMarkWorldRotation[16];       // 90  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 4 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (second 16 bytes of the character world transform, copied on Activate)
    uint8_t startMarkWorldScale[16];          // A0  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 4 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (third 16 bytes of the character world transform, copied on Activate)
    uint8_t endMarkWorld[48];                 // B0  std::uint8_t [0x30]  // src: GUESS (confidence: medium) (transform where the character has to be; compared with its world transform)
    uint8_t startMarkModel[48];               // E0  std::uint8_t [0x30]  // src: GUESS (confidence: medium) (filled by computeStartMarkMS; defaults to an identity transform)
    float currentLerp;                        // 110  // src: EXE +0x110 (old: unk110)
    unsigned char _pad_114[0x4];
    void* localSyncBinding;                   // 118  // src: EXE +0x118 (old: unk118)
    void* eventMap;                           // 120  // src: EXE +0x120 (old: unk120)
    uint16_t animationBindingIndex;           // 128  std::uint16_t  // src: EXE +0x128 (old: unk128)
    uint8_t atMark;                           // 12A  std::uint8_t  // src: EXE +0x12A (old: unk12A)
    uint8_t allCharactersInScene;             // 12B  std::uint8_t  // src: EXE +0x12B (old: unk12B)
    uint8_t allCharactersAtMarks;             // 12C  std::uint8_t  // src: EXE +0x12C (old: unk12C)
    unsigned char _pad_12D[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSSynchronizedClipGenerator* Construct_140bb0630(); // sub_140bb0630
    SKD_METHOD BSSynchronizedClipGenerator* CopyFrom(BSSynchronizedClipGenerator* src /* src: GUESS (high) */, void* context /* src: GUESS (medium) */); // sub_140bb0690
    SKD_METHOD void Destruct();                         // sub_140bb0810
    SKD_METHOD void Activate(void** ctxRef /* src: GUESS (low) */);           // sub_140bb0910
    SKD_METHOD char Update_140bb0c80(void* contextPointer, float timestep); // sub_140bb0c80
    SKD_METHOD bool isValid(void* errorString /* src: GUESS (medium) */);           // sub_140bb0e80
    SKD_METHOD long long cloneNode(long long extra /* src: GUESS (low) */); // sub_140bb10d0
    SKD_METHOD __int64 getChildren(char flags /* src: GUESS (low) */, __int64* slotHolder /* src: GUESS (low) */);      // sub_140bb1150
    SKD_METHOD long long Generate(BSSynchronizedClipGenerator** ownerPtr /* src: GUESS (low) */, long long generateContext /* src: GUESS (low) */, long long generateState /* src: GUESS (low) */, float timeStep /* src: GUESS (low) */);             // sub_140bb11f0
    SKD_METHOD BSSynchronizedClipGenerator* DeletingDtor(unsigned int flags /* src: GUESS (high) */, Opaque_140bb1a00_ctx* ctx /* src: GUESS (low) */, Opaque_140bb1a00_extra* extra /* src: GUESS (low) */);       // sub_140bb1a00
    SKD_METHOD unsigned char computeStartMarkMS(BSSynchronizedClipGeneratorContext* context /* src: GUESS (medium) */, long long userParam /* src: GUESS (low) */); // sub_140bb1300
    SKD_METHOD int generateEventMap(hkbBehaviorGraphStringData* list /* src: GUESS (low) (array of name entries at +0x10, count at +0x18) */); // sub_140bb15e0
    SKD_METHOD void remapEvents(int keep_count /* src: GUESS (medium) */, Opaque_140bb1750_ring__p* ring__p);    // sub_140bb1750
    SKD_METHOD uint64_t UpdateSync_140bb12e0(void* masterClip__p, void* out__p); // sub_140bb12e0
    SKD_METHOD long long activateClipGenerator(BSSynchronizedClipGeneratorContext* context /* src: GUESS (medium) */, hkbClipGenerator* clip /* src: GUESS (medium) */); // sub_140bb1980
};

static_assert(sizeof(BSSynchronizedClipGenerator) == 0x130, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, memSizeAndFlags) == 0x08, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, referenceCount) == 0x0A, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, variableBindingSet) == 0x10, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, cachedBindables) == 0x18, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, areBindablesCached) == 0x28, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, userData) == 0x30, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, name) == 0x38, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, id) == 0x40, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, cloneState) == 0x42, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, padNode) == 0x43, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, clipGenerator) == 0x50, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, syncAnimPrefix) == 0x58, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, syncClipIgnoreMarkPlacement) == 0x60, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, getToMarkTime) == 0x64, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, markErrorThreshold) == 0x68, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, leadCharacter) == 0x6C, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, reorientSupportChar) == 0x6D, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, applyMotionFromRoot) == 0x6E, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, syncScene) == 0x70, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, startMarkWorldTranslation) == 0x80, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, startMarkWorldRotation) == 0x90, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, startMarkWorldScale) == 0xA0, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, endMarkWorld) == 0xB0, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, startMarkModel) == 0xE0, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, currentLerp) == 0x110, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, localSyncBinding) == 0x118, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, eventMap) == 0x120, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, animationBindingIndex) == 0x128, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, atMark) == 0x12A, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, allCharactersInScene) == 0x12B, "BSSynchronizedClipGenerator layout");
static_assert(offsetof(BSSynchronizedClipGenerator, allCharactersAtMarks) == 0x12C, "BSSynchronizedClipGenerator layout");
