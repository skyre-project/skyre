// BSDistTriggerModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSDistTriggerModifier.cpp;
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
struct BSDistTriggerModifier;

struct Struct_140bb6ca0;  // classhdr: method type
struct Opaque_140bb6ee0_a3;  // classhdr: method type
struct Opaque_140bb6ee0_a4;  // classhdr: method type
struct BSDistTriggerModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSDistTriggerModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSDistTriggerModifier* self);
    /* 002 */ void (*calcContentStatistics)(BSDistTriggerModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSDistTriggerModifier* self, void* context);
    /* 005 */ void (*Update)(BSDistTriggerModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSDistTriggerModifier* self, void* context);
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
static_assert(sizeof(BSDistTriggerModifier_vtbl) == 0xC8, "BSDistTriggerModifier vtable");

struct BSDistTriggerModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSDistTriggerModifier();            // slot 000
    virtual void isValid() override;                    // slot 00A  retail: sub_140bb6c40
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bb6c50
    virtual void modify() override;                     // slot 017  retail: sub_140bb6ca0

    // flat union member was: const BSDistTriggerModifier_vtbl* vtbl;       // classhdr: vtable access

    uint8_t targetPosition[16];               // 50  std::uint8_t [0x10]  // src: FO4_PDB +0x50 (old: unk50)
    float distance;                           // 60  // src: EXE +0x60 (old: unk60)
    float distanceTrigger;                    // 64  // src: EXE +0x64 (old: unk64)
    int32_t triggerEventId;                   // 68  std::int32_t  // src: EXE +0x68 (old: unk68)
    unsigned char _pad_6C[0x4];
    void* triggerEventPayload;                // 70  // src: EXE +0x70 (old: unk70)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSDistTriggerModifier* Construct_140bb6b50(); // sub_140bb6b50
    SKD_METHOD BSDistTriggerModifier* Construct_140bb6be0(); // sub_140bb6be0
    SKD_METHOD void* Clone();                           // sub_140bb6c50
    SKD_METHOD void modify(Struct_140bb6ca0* ctx /* src: GUESS (low) */);           // sub_140bb6ca0
    SKD_METHOD BSDistTriggerModifier* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */, Opaque_140bb6ee0_a3* a3, Opaque_140bb6ee0_a4* a4);       // sub_140bb6ee0
    SKD_METHOD char* Construct_140bb6e50(BSDistTriggerModifier* mod /* name src: FO4_PDB */); // sub_140bb6e50
};

static_assert(sizeof(BSDistTriggerModifier) == 0x78, "BSDistTriggerModifier layout");
static_assert(offsetof(BSDistTriggerModifier, memSizeAndFlags) == 0x08, "BSDistTriggerModifier layout");
static_assert(offsetof(BSDistTriggerModifier, referenceCount) == 0x0A, "BSDistTriggerModifier layout");
static_assert(offsetof(BSDistTriggerModifier, variableBindingSet) == 0x10, "BSDistTriggerModifier layout");
static_assert(offsetof(BSDistTriggerModifier, cachedBindables) == 0x18, "BSDistTriggerModifier layout");
static_assert(offsetof(BSDistTriggerModifier, areBindablesCached) == 0x28, "BSDistTriggerModifier layout");
static_assert(offsetof(BSDistTriggerModifier, userData) == 0x30, "BSDistTriggerModifier layout");
static_assert(offsetof(BSDistTriggerModifier, name) == 0x38, "BSDistTriggerModifier layout");
static_assert(offsetof(BSDistTriggerModifier, id) == 0x40, "BSDistTriggerModifier layout");
static_assert(offsetof(BSDistTriggerModifier, cloneState) == 0x42, "BSDistTriggerModifier layout");
static_assert(offsetof(BSDistTriggerModifier, padNode) == 0x43, "BSDistTriggerModifier layout");
static_assert(offsetof(BSDistTriggerModifier, enable) == 0x48, "BSDistTriggerModifier layout");
static_assert(offsetof(BSDistTriggerModifier, targetPosition) == 0x50, "BSDistTriggerModifier layout");
static_assert(offsetof(BSDistTriggerModifier, distance) == 0x60, "BSDistTriggerModifier layout");
static_assert(offsetof(BSDistTriggerModifier, distanceTrigger) == 0x64, "BSDistTriggerModifier layout");
static_assert(offsetof(BSDistTriggerModifier, triggerEventId) == 0x68, "BSDistTriggerModifier layout");
static_assert(offsetof(BSDistTriggerModifier, triggerEventPayload) == 0x70, "BSDistTriggerModifier layout");
