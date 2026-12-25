// BSIStateManagerModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSIStateManagerModifier/BSIStateManagerModifier.cpp;
// keep it in step with the class file.
// REAL BASES: hkbModifier at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbModifier=0
// inherit.py: was _pad_49 -> hkbModifier::padModifier
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbModifier.h"

struct hkbVariableBindingSet;
struct BSIStateManagerModifier;

struct BSIStateManagerModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSIStateManagerModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSIStateManagerModifier* self);
    /* 002 */ void (*calcContentStatistics)(BSIStateManagerModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSIStateManagerModifier* self, void* context);
    /* 005 */ void (*Update)(BSIStateManagerModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSIStateManagerModifier* self, void* context);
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
static_assert(sizeof(BSIStateManagerModifier_vtbl) == 0xC8, "BSIStateManagerModifier vtable");

struct hkbStateMachine;  // classhdr: method type
struct BSIStateManagerModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSIStateManagerModifier();          // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140bb2a80
    virtual void isValid() override;                    // slot 00A  retail: sub_140bb2b60
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bb2b10

    // flat union member was: const BSIStateManagerModifier_vtbl* vtbl;     // classhdr: vtable access

    uint32_t stateVar;                        // 50  std::uint32_t  // src: EXE +0x50 (old: unk50)
    unsigned char _pad_54[0x4];
    uint64_t stateDataData;                   // 58  std::uint64_t  // src: EXE +0x58 (old: unk58)
    uint32_t stateDataSize;                   // 60  std::uint32_t  // src: EXE +0x60 (old: unk60)
    uint32_t stateDataCapacityAndFlags;       // 64  std::uint32_t  // src: EXE +0x64 (old: unk64)
    uint64_t stateManagerStateListener;       // 68  std::uint64_t  // src: GUESS (confidence: high) +0x68 (old: unk68)
    uint32_t unk70;                           // 70  std::uint32_t
    unsigned char _pad_74[0x4];
    uint64_t myStateListenerPStateManager;    // 78  std::uint64_t  // src: EXE +0x78 (old: unk78)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSIStateManagerModifier* Construct_140bb2950(); // sub_140bb2950
    SKD_METHOD BSIStateManagerModifier* Construct_140bb2a00(); // sub_140bb2a00
    SKD_METHOD void* Clone();                           // sub_140bb2b10
    SKD_METHOD BSIStateManagerModifier* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);        // sub_140bb2f50
    SKD_METHOD void OnStateEntry(void* arContext__p, hkbStateMachine* arStateMachine /* name src: FO4_PDB */); // sub_140bb2d60
    SKD_METHOD bool isValid_140bb2b60(clib::hkStringPtr* errorString /* src: GUESS (high) */); // sub_140bb2b60
};

static_assert(sizeof(BSIStateManagerModifier) == 0x80, "BSIStateManagerModifier layout");
static_assert(offsetof(BSIStateManagerModifier, memSizeAndFlags) == 0x08, "BSIStateManagerModifier layout");
static_assert(offsetof(BSIStateManagerModifier, referenceCount) == 0x0A, "BSIStateManagerModifier layout");
static_assert(offsetof(BSIStateManagerModifier, variableBindingSet) == 0x10, "BSIStateManagerModifier layout");
static_assert(offsetof(BSIStateManagerModifier, cachedBindables) == 0x18, "BSIStateManagerModifier layout");
static_assert(offsetof(BSIStateManagerModifier, areBindablesCached) == 0x28, "BSIStateManagerModifier layout");
static_assert(offsetof(BSIStateManagerModifier, userData) == 0x30, "BSIStateManagerModifier layout");
static_assert(offsetof(BSIStateManagerModifier, name) == 0x38, "BSIStateManagerModifier layout");
static_assert(offsetof(BSIStateManagerModifier, id) == 0x40, "BSIStateManagerModifier layout");
static_assert(offsetof(BSIStateManagerModifier, cloneState) == 0x42, "BSIStateManagerModifier layout");
static_assert(offsetof(BSIStateManagerModifier, padNode) == 0x43, "BSIStateManagerModifier layout");
static_assert(offsetof(BSIStateManagerModifier, enable) == 0x48, "BSIStateManagerModifier layout");
static_assert(offsetof(BSIStateManagerModifier, stateVar) == 0x50, "BSIStateManagerModifier layout");
static_assert(offsetof(BSIStateManagerModifier, stateDataData) == 0x58, "BSIStateManagerModifier layout");
static_assert(offsetof(BSIStateManagerModifier, stateDataSize) == 0x60, "BSIStateManagerModifier layout");
static_assert(offsetof(BSIStateManagerModifier, stateDataCapacityAndFlags) == 0x64, "BSIStateManagerModifier layout");
static_assert(offsetof(BSIStateManagerModifier, stateManagerStateListener) == 0x68, "BSIStateManagerModifier layout");
static_assert(offsetof(BSIStateManagerModifier, unk70) == 0x70, "BSIStateManagerModifier layout");
static_assert(offsetof(BSIStateManagerModifier, myStateListenerPStateManager) == 0x78, "BSIStateManagerModifier layout");
