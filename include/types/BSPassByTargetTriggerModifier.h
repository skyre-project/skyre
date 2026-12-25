// BSPassByTargetTriggerModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPassByTargetTriggerModifier.cpp, src/game/misc/BSPassByTargetTriggerModifier_p2.cpp;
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
struct BSPassByTargetTriggerModifier;

struct Struct_140bbb3f0;  // classhdr: method type
struct BSPassByTargetTriggerModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPassByTargetTriggerModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSPassByTargetTriggerModifier* self);
    /* 002 */ void (*calcContentStatistics)(BSPassByTargetTriggerModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSPassByTargetTriggerModifier* self, void* context);
    /* 005 */ void (*Update)(BSPassByTargetTriggerModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSPassByTargetTriggerModifier* self, void* context);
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
static_assert(sizeof(BSPassByTargetTriggerModifier_vtbl) == 0xC8, "BSPassByTargetTriggerModifier vtable");

struct BSPassByTargetTriggerModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPassByTargetTriggerModifier();    // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140bbb370
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140bbb3e0
    virtual void isValid() override;                    // slot 00A  retail: sub_140bbb380
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bbb390
    virtual void modify() override;                     // slot 017  retail: sub_140bbb3f0

    // flat union member was: const BSPassByTargetTriggerModifier_vtbl* vtbl; // classhdr: vtable access

    uint8_t targetPosition[16];               // 50  std::uint8_t [0x10]  // src: FO4_PDB +0x50 (old: unk50)
    float radius;                             // 60  // src: EXE +0x60 (old: unk60)
    unsigned char _pad_64[0xC];
    uint8_t movementDirection[16];            // 70  std::uint8_t [0x10]  // src: FO4_PDB +0x70 (old: unk70)
    int32_t triggerEventId;                   // 80  std::int32_t  // src: EXE +0x80 (old: unk80)
    unsigned char _pad_84[0x4];
    void* triggerEventPayload;                // 88  // src: EXE +0x88 (old: unk88)
    int8_t targetPassed;                      // 90  std::int8_t  // src: EXE +0x90 (old: unk90)
    unsigned char _pad_91[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPassByTargetTriggerModifier* Construct_140bbb270(); // sub_140bbb270
    SKD_METHOD BSPassByTargetTriggerModifier* Construct_140bbb310(); // sub_140bbb310
    SKD_METHOD long long Clone();                       // sub_140bbb390
    SKD_METHOD void modify_140bbb3f0(Struct_140bbb3f0* ctx /* src: GUESS (medium) */); // sub_140bbb3f0
    SKD_METHOD BSPassByTargetTriggerModifier* DeletingDtor(unsigned flags /* src: GUESS (medium) */, unsigned long long a3, unsigned long long a4);       // sub_140bbb840
    SKD_METHOD BSPassByTargetTriggerModifier* Construct_140bbb780(BSPassByTargetTriggerModifier* src /* src: GUESS (medium) (copy source object, same layout as self) */); // sub_140bbb780
    SKD_METHOD void Activate_140bbb3e0();               // sub_140bbb3e0
};

static_assert(sizeof(BSPassByTargetTriggerModifier) == 0x98, "BSPassByTargetTriggerModifier layout");
static_assert(offsetof(BSPassByTargetTriggerModifier, memSizeAndFlags) == 0x08, "BSPassByTargetTriggerModifier layout");
static_assert(offsetof(BSPassByTargetTriggerModifier, referenceCount) == 0x0A, "BSPassByTargetTriggerModifier layout");
static_assert(offsetof(BSPassByTargetTriggerModifier, variableBindingSet) == 0x10, "BSPassByTargetTriggerModifier layout");
static_assert(offsetof(BSPassByTargetTriggerModifier, cachedBindables) == 0x18, "BSPassByTargetTriggerModifier layout");
static_assert(offsetof(BSPassByTargetTriggerModifier, areBindablesCached) == 0x28, "BSPassByTargetTriggerModifier layout");
static_assert(offsetof(BSPassByTargetTriggerModifier, userData) == 0x30, "BSPassByTargetTriggerModifier layout");
static_assert(offsetof(BSPassByTargetTriggerModifier, name) == 0x38, "BSPassByTargetTriggerModifier layout");
static_assert(offsetof(BSPassByTargetTriggerModifier, id) == 0x40, "BSPassByTargetTriggerModifier layout");
static_assert(offsetof(BSPassByTargetTriggerModifier, cloneState) == 0x42, "BSPassByTargetTriggerModifier layout");
static_assert(offsetof(BSPassByTargetTriggerModifier, padNode) == 0x43, "BSPassByTargetTriggerModifier layout");
static_assert(offsetof(BSPassByTargetTriggerModifier, enable) == 0x48, "BSPassByTargetTriggerModifier layout");
static_assert(offsetof(BSPassByTargetTriggerModifier, targetPosition) == 0x50, "BSPassByTargetTriggerModifier layout");
static_assert(offsetof(BSPassByTargetTriggerModifier, radius) == 0x60, "BSPassByTargetTriggerModifier layout");
static_assert(offsetof(BSPassByTargetTriggerModifier, movementDirection) == 0x70, "BSPassByTargetTriggerModifier layout");
static_assert(offsetof(BSPassByTargetTriggerModifier, triggerEventId) == 0x80, "BSPassByTargetTriggerModifier layout");
static_assert(offsetof(BSPassByTargetTriggerModifier, triggerEventPayload) == 0x88, "BSPassByTargetTriggerModifier layout");
static_assert(offsetof(BSPassByTargetTriggerModifier, targetPassed) == 0x90, "BSPassByTargetTriggerModifier layout");
