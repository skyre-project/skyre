// BSIsActiveModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSIsActiveModifier.cpp, src/game/misc/BSIsActiveModifier_p2.cpp;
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
struct BSIsActiveModifier;

struct BSIsActiveModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSIsActiveModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSIsActiveModifier* self);
    /* 002 */ void (*calcContentStatistics)(BSIsActiveModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSIsActiveModifier* self, void* context);
    /* 005 */ void (*Update)(BSIsActiveModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSIsActiveModifier* self, void* context);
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
static_assert(sizeof(BSIsActiveModifier_vtbl) == 0xC8, "BSIsActiveModifier vtable");

struct BSIsActiveModifier : public hkbModifier {
    uint8_t unk50;                            // 50  src: SHAPE (as its methods read it)
    uint8_t unk51;                            // 51  src: SHAPE (as its methods read it)
    uint8_t unk52;                            // 52  src: SHAPE (as its methods read it)
    uint8_t unk53;                            // 53  src: SHAPE (as its methods read it)
    uint8_t unk54;                            // 54  src: SHAPE (as its methods read it)
    uint8_t unk55;                            // 55  src: SHAPE (as its methods read it)
    uint8_t unk56;                            // 56  src: SHAPE (as its methods read it)
    uint8_t unk57;                            // 57  src: SHAPE (as its methods read it)
    uint8_t unk58;                            // 58  src: SHAPE (as its methods read it)
    uint8_t unk59;                            // 59  src: SHAPE (as its methods read it)
    unsigned char _pad_5A[0x6];
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSIsActiveModifier();               // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140bb8550
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140bb8590
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140bb85a0
    virtual void isValid() override;                    // slot 00A  retail: sub_140bb8620
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bb85d0

    // flat union member was: const BSIsActiveModifier_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSIsActiveModifier* UnattributedObject(); // sub_140bb84f0
    SKD_METHOD void* Clone();                           // sub_140bb85d0
    SKD_METHOD BSIsActiveModifier* DeletingDtor(unsigned int flagBits /* src: GUESS (medium) */);       // sub_140bb86c0
    SKD_METHOD BSIsActiveModifier* Construct_140bb8630(BSIsActiveModifier* src /* src: GUESS (high) */); // sub_140bb8630
    SKD_METHOD bool Activate_140bb8550();               // sub_140bb8550
};

static_assert(sizeof(BSIsActiveModifier) == 0x60, "BSIsActiveModifier layout");  // size: what the code frees
// inherit.py: sizeof was 0x48, the known prefix; the declared bases end at 0x50
static_assert(offsetof(BSIsActiveModifier, memSizeAndFlags) == 0x08, "BSIsActiveModifier layout");
static_assert(offsetof(BSIsActiveModifier, referenceCount) == 0x0A, "BSIsActiveModifier layout");
static_assert(offsetof(BSIsActiveModifier, variableBindingSet) == 0x10, "BSIsActiveModifier layout");
static_assert(offsetof(BSIsActiveModifier, cachedBindables) == 0x18, "BSIsActiveModifier layout");
static_assert(offsetof(BSIsActiveModifier, areBindablesCached) == 0x28, "BSIsActiveModifier layout");
static_assert(offsetof(BSIsActiveModifier, userData) == 0x30, "BSIsActiveModifier layout");
static_assert(offsetof(BSIsActiveModifier, name) == 0x38, "BSIsActiveModifier layout");
static_assert(offsetof(BSIsActiveModifier, id) == 0x40, "BSIsActiveModifier layout");
static_assert(offsetof(BSIsActiveModifier, cloneState) == 0x42, "BSIsActiveModifier layout");
static_assert(offsetof(BSIsActiveModifier, padNode) == 0x43, "BSIsActiveModifier layout");
