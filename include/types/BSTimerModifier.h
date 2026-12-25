// BSTimerModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTimerModifier.cpp;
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
struct BSTimerModifier;

struct BSTimerModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTimerModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSTimerModifier* self);
    /* 002 */ void (*calcContentStatistics)(BSTimerModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSTimerModifier* self, void* context);
    /* 005 */ void (*Update)(BSTimerModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSTimerModifier* self, void* context);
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
static_assert(sizeof(BSTimerModifier_vtbl) == 0xC8, "BSTimerModifier vtable");

struct BSTimerModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTimerModifier();                  // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140bbbcc0
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140bbbd20
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140bbbd30
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bbbcd0

    // flat union member was: const BSTimerModifier_vtbl* vtbl;             // classhdr: vtable access

    float alarmTimeSeconds;                   // 50  // src: EXE +0x50 (old: unk50)
    unsigned char _pad_54[0x4];
    int32_t alarmEventId;                     // 58  std::int32_t  // src: EXE +0x58 (old: unk58)
    unsigned char _pad_5C[0x4];
    void* alarmEventPayload;                  // 60  // src: EXE +0x60 (old: unk60)
    int8_t resetAlarm;                        // 68  std::int8_t  // src: EXE +0x68 (old: unk68)
    unsigned char _pad_69[0x3];
    float secondsElapsed;                     // 6C  // src: EXE +0x6C (old: unk6C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTimerModifier* Construct_140bbbbd0();  // sub_140bbbbd0
    SKD_METHOD BSTimerModifier* Construct_140bbbc60();  // sub_140bbbc60
    SKD_METHOD void* Clone();                           // sub_140bbbcd0
    SKD_METHOD void Update(void** ctx /* src: GUESS (low) */, float dt /* src: GUESS (medium) */);           // sub_140bbbd30
    SKD_METHOD BSTimerModifier* DeletingDtor(unsigned char flags /* src: GUESS (medium) */);       // sub_140bbbf00
    SKD_METHOD void Activate_140bbbd20();               // sub_140bbbd20
};

static_assert(sizeof(BSTimerModifier) == 0x70, "BSTimerModifier layout");
static_assert(offsetof(BSTimerModifier, memSizeAndFlags) == 0x08, "BSTimerModifier layout");
static_assert(offsetof(BSTimerModifier, referenceCount) == 0x0A, "BSTimerModifier layout");
static_assert(offsetof(BSTimerModifier, variableBindingSet) == 0x10, "BSTimerModifier layout");
static_assert(offsetof(BSTimerModifier, cachedBindables) == 0x18, "BSTimerModifier layout");
static_assert(offsetof(BSTimerModifier, areBindablesCached) == 0x28, "BSTimerModifier layout");
static_assert(offsetof(BSTimerModifier, userData) == 0x30, "BSTimerModifier layout");
static_assert(offsetof(BSTimerModifier, name) == 0x38, "BSTimerModifier layout");
static_assert(offsetof(BSTimerModifier, id) == 0x40, "BSTimerModifier layout");
static_assert(offsetof(BSTimerModifier, cloneState) == 0x42, "BSTimerModifier layout");
static_assert(offsetof(BSTimerModifier, padNode) == 0x43, "BSTimerModifier layout");
static_assert(offsetof(BSTimerModifier, enable) == 0x48, "BSTimerModifier layout");
static_assert(offsetof(BSTimerModifier, alarmTimeSeconds) == 0x50, "BSTimerModifier layout");
static_assert(offsetof(BSTimerModifier, alarmEventId) == 0x58, "BSTimerModifier layout");
static_assert(offsetof(BSTimerModifier, alarmEventPayload) == 0x60, "BSTimerModifier layout");
static_assert(offsetof(BSTimerModifier, resetAlarm) == 0x68, "BSTimerModifier layout");
static_assert(offsetof(BSTimerModifier, secondsElapsed) == 0x6C, "BSTimerModifier layout");
