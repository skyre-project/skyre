// BSEventOnFalseToTrueModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSEventOnFalseToTrueModifier/BSEventOnFalseToTrueModifier.cpp, src/game/misc/BSEventOnFalseToTrueModifier/BSEventOnFalseToTrueModifier_p2.cpp;
// keep it in step with the class file.
// REAL BASES: hkbModifier at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbModifier=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbModifier.h"

struct hkbVariableBindingSet;
struct BSEventOnFalseToTrueModifier;

struct Opaque_140bb7970_ctx__p;  // classhdr: method type
struct Opaque_140bb7d20_ctx;  // classhdr: method type
struct Opaque_140bb7f20_extraArg3;  // classhdr: method type
struct Opaque_140bb7f20_extraArg4;  // classhdr: method type
struct BSEventOnFalseToTrueModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSEventOnFalseToTrueModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSEventOnFalseToTrueModifier* self);
    /* 002 */ void (*calcContentStatistics)(BSEventOnFalseToTrueModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSEventOnFalseToTrueModifier* self, void* context);
    /* 005 */ void (*Update)(BSEventOnFalseToTrueModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSEventOnFalseToTrueModifier* self, void* context);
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
    /* 017 */ void* modify;
    /* 018 */ void* modifySyncInfo;
};
static_assert(sizeof(BSEventOnFalseToTrueModifier_vtbl) == 0xC8, "BSEventOnFalseToTrueModifier vtable");

struct BSEventOnFalseToTrueModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSEventOnFalseToTrueModifier();     // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140bb7960
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140bb7970
    virtual void isValid() override;                    // slot 00A  retail: sub_140bb7d20
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bb7cd0

    // flat union member was: const BSEventOnFalseToTrueModifier_vtbl* vtbl; // classhdr: vtable access

    uint8_t enableEvent1;                     // 50  std::uint8_t  // src: EXE +0x50 (old: unk50)
    uint8_t variableToTest1;                  // 51  std::uint8_t  // src: EXE +0x51 (old: unk51)
    unsigned char _pad_52[0x6];
    int32_t eventToSend1Id;                   // 58  std::int32_t  // src: EXE +0x58 (old: unk58)
    unsigned char _pad_5C[0x4];
    uint64_t eventToSend1Payload;             // 60  std::uint64_t  // src: EXE +0x60 (old: unk60)
    uint8_t enableEvent2;                     // 68  std::uint8_t  // src: EXE +0x68 (old: unk68)
    uint8_t variableToTest2;                  // 69  std::uint8_t  // src: EXE +0x69 (old: unk69)
    unsigned char _pad_6A[0x6];
    int32_t eventToSend2Id;                   // 70  std::int32_t  // src: EXE +0x70 (old: unk70)
    unsigned char _pad_74[0x4];
    uint64_t eventToSend2Payload;             // 78  std::uint64_t  // src: EXE +0x78 (old: unk78)
    uint8_t enableEvent3;                     // 80  std::uint8_t  // src: EXE +0x80 (old: unk80)
    uint8_t variableToTest3;                  // 81  std::uint8_t  // src: EXE +0x81 (old: unk81)
    unsigned char _pad_82[0x6];
    int32_t eventToSend3Id;                   // 88  std::int32_t  // src: EXE +0x88 (old: unk88)
    unsigned char _pad_8C[0x4];
    uint64_t eventToSend3Payload;             // 90  std::uint64_t  // src: EXE +0x90 (old: unk90)
    uint8_t slot1ActivatedLastFrame;          // 98  std::uint8_t  // src: EXE +0x98 (old: unk98)
    uint8_t slot2ActivatedLastFrame;          // 99  std::uint8_t  // src: EXE +0x99 (old: unk99)
    uint8_t slot3ActivatedLastFrame;          // 9A  std::uint8_t  // src: EXE +0x9A (old: unk9A)
    unsigned char _pad_9B[0x5];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSEventOnFalseToTrueModifier* Construct();     // sub_140bb78f0
    SKD_METHOD void Update(Opaque_140bb7970_ctx__p* ctx__p);        // sub_140bb7970
    SKD_METHOD void* Clone();                           // sub_140bb7cd0
    SKD_METHOD bool isValid(Opaque_140bb7d20_ctx* ctx /* src: GUESS (low) */);  // sub_140bb7d20
    SKD_METHOD BSEventOnFalseToTrueModifier* DeletingDtor(unsigned int flags /* src: GUESS (medium) */, Opaque_140bb7f20_extraArg3* extraArg3 /* src: GUESS (low) passed through to base dtor */, Opaque_140bb7f20_extraArg4* extraArg4 /* src: GUESS (low) passed through to base dtor */);       // sub_140bb7f20
    SKD_METHOD void Destruct();                         // sub_140bb7eb0
    SKD_METHOD void* Construct_140bb7d70(BSEventOnFalseToTrueModifier* arToCopy /* name src: FO4_PDB */); // sub_140bb7d70
};

static_assert(sizeof(BSEventOnFalseToTrueModifier) == 0xA0, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, memSizeAndFlags) == 0x08, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, referenceCount) == 0x0A, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, variableBindingSet) == 0x10, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, cachedBindables) == 0x18, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, areBindablesCached) == 0x28, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, userData) == 0x30, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, name) == 0x38, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, id) == 0x40, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, cloneState) == 0x42, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, padNode) == 0x43, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, enableEvent1) == 0x50, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, variableToTest1) == 0x51, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, eventToSend1Id) == 0x58, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, eventToSend1Payload) == 0x60, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, enableEvent2) == 0x68, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, variableToTest2) == 0x69, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, eventToSend2Id) == 0x70, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, eventToSend2Payload) == 0x78, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, enableEvent3) == 0x80, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, variableToTest3) == 0x81, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, eventToSend3Id) == 0x88, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, eventToSend3Payload) == 0x90, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, slot1ActivatedLastFrame) == 0x98, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, slot2ActivatedLastFrame) == 0x99, "BSEventOnFalseToTrueModifier layout");
static_assert(offsetof(BSEventOnFalseToTrueModifier, slot3ActivatedLastFrame) == 0x9A, "BSEventOnFalseToTrueModifier layout");
