// BSEventOnDeactivateModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSEventOnDeactivateModifier.cpp, src/game/misc/BSEventOnDeactivateModifier_p2.cpp;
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
struct BSEventOnDeactivateModifier;

struct Struct_140bb75c0;  // classhdr: method type
struct Opaque_140bb76e0_warnSink;  // classhdr: method type
struct Opaque_140bb76e0_extra;  // classhdr: method type
struct BSEventOnDeactivateModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSEventOnDeactivateModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSEventOnDeactivateModifier* self);
    /* 002 */ void (*calcContentStatistics)(BSEventOnDeactivateModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSEventOnDeactivateModifier* self, void* context);
    /* 005 */ void (*Update)(BSEventOnDeactivateModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSEventOnDeactivateModifier* self, void* context);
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
static_assert(sizeof(BSEventOnDeactivateModifier_vtbl) == 0xC8, "BSEventOnDeactivateModifier vtable");

struct BSEventOnDeactivateModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSEventOnDeactivateModifier();      // slot 000
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140bb75c0
    virtual void isValid() override;                    // slot 00A  retail: sub_140bb76e0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bb7690

    // flat union member was: const BSEventOnDeactivateModifier_vtbl* vtbl; // classhdr: vtable access

    int32_t eventId;                          // 50  std::int32_t  // src: EXE +0x50 (old: unk50)
    unsigned char _pad_54[0x4];
    void* eventPayload;                       // 58  // src: EXE +0x58 (old: unk58)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSEventOnDeactivateModifier* Construct_140bb74e0(); // sub_140bb74e0
    SKD_METHOD BSEventOnDeactivateModifier* hkbNode();             // sub_140bb7560
    SKD_METHOD void Deactivate(Struct_140bb75c0* arContext /* name src: FO4_PDB */);     // sub_140bb75c0
    SKD_METHOD void* Clone();                           // sub_140bb7690
    SKD_METHOD bool isValid(Opaque_140bb76e0_warnSink* warnSink /* src: GUESS (low) */, void* warnMsg /* src: GUESS (low) */, Opaque_140bb76e0_extra* extra /* src: GUESS (low) */);          // sub_140bb76e0
    SKD_METHOD BSEventOnDeactivateModifier* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140bb77a0
    SKD_METHOD BSEventOnDeactivateModifier* Construct_140bb7720(BSEventOnDeactivateModifier* arToCopy /* name src: FO4_PDB */); // sub_140bb7720
};

static_assert(sizeof(BSEventOnDeactivateModifier) == 0x60, "BSEventOnDeactivateModifier layout");
static_assert(offsetof(BSEventOnDeactivateModifier, memSizeAndFlags) == 0x08, "BSEventOnDeactivateModifier layout");
static_assert(offsetof(BSEventOnDeactivateModifier, referenceCount) == 0x0A, "BSEventOnDeactivateModifier layout");
static_assert(offsetof(BSEventOnDeactivateModifier, variableBindingSet) == 0x10, "BSEventOnDeactivateModifier layout");
static_assert(offsetof(BSEventOnDeactivateModifier, cachedBindables) == 0x18, "BSEventOnDeactivateModifier layout");
static_assert(offsetof(BSEventOnDeactivateModifier, areBindablesCached) == 0x28, "BSEventOnDeactivateModifier layout");
static_assert(offsetof(BSEventOnDeactivateModifier, userData) == 0x30, "BSEventOnDeactivateModifier layout");
static_assert(offsetof(BSEventOnDeactivateModifier, name) == 0x38, "BSEventOnDeactivateModifier layout");
static_assert(offsetof(BSEventOnDeactivateModifier, id) == 0x40, "BSEventOnDeactivateModifier layout");
static_assert(offsetof(BSEventOnDeactivateModifier, cloneState) == 0x42, "BSEventOnDeactivateModifier layout");
static_assert(offsetof(BSEventOnDeactivateModifier, padNode) == 0x43, "BSEventOnDeactivateModifier layout");
static_assert(offsetof(BSEventOnDeactivateModifier, enable) == 0x48, "BSEventOnDeactivateModifier layout");
static_assert(offsetof(BSEventOnDeactivateModifier, eventId) == 0x50, "BSEventOnDeactivateModifier layout");
static_assert(offsetof(BSEventOnDeactivateModifier, eventPayload) == 0x58, "BSEventOnDeactivateModifier layout");
