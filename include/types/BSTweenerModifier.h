// BSTweenerModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTweenerModifier.cpp, src/engine/bscore/BSTweenerModifier_p2.cpp;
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
struct BSTweenerModifier;

struct hkbContext;  // classhdr: method type
struct BSTweenerModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTweenerModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSTweenerModifier* self);
    /* 002 */ void (*calcContentStatistics)(BSTweenerModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSTweenerModifier* self, void* context);
    /* 005 */ void (*Update)(BSTweenerModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSTweenerModifier* self, void* context);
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
static_assert(sizeof(BSTweenerModifier_vtbl) == 0xC8, "BSTweenerModifier vtable");

struct BSTweenerModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTweenerModifier();                // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140bbc0a0
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140bbc110
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140bbc150
    virtual void isValid() override;                    // slot 00A  retail: sub_140bbc0b0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bbc0c0
    virtual void modify() override;                     // slot 017  retail: sub_140bbc1b0
    virtual void modifySyncInfo() override;             // slot 018  retail: sub_140bbc170

    // flat union member was: const BSTweenerModifier_vtbl* vtbl;           // classhdr: vtable access

    uint8_t tweenPosition;                    // 50  std::uint8_t  // src: EXE +0x50 (old: unk50)
    uint8_t tweenRotation;                    // 51  std::uint8_t  // src: EXE +0x51 (old: unk51)
    uint8_t useTweenDuration;                 // 52  std::uint8_t  // src: EXE +0x52 (old: unk52)
    unsigned char _pad_53[0x1];
    uint32_t tweenDuration;                   // 54  std::uint32_t  // src: EXE +0x54 (old: unk54)
    unsigned char _pad_58[0x8];
    uint8_t targetPosition[16];               // 60  std::uint8_t [0x10]  // src: FO4_PDB +0x60 (old: unk60)
    uint8_t targetRotation[16];               // 70  std::uint8_t [0x10]  // src: FO4_PDB +0x70 (old: unk70)
    float duration;                           // 80  // src: EXE +0x80 (old: unk80)
    unsigned char _pad_84[0xC];
    uint8_t startTransform[16];               // 90  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 3 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: FO4_PDB (confidence: high) BSTweenerModifier::m_startTransform (blended against the target position in modify; copied after duration)
    uint8_t startTransformRotation[32];       // A0  std::uint8_t [0x20]  // src: FO4_PDB (confidence: high) BSTweenerModifier::m_startTransform.m_rotation (interpolated toward the target rotation in modify in both games)
    float time;                               // C0  // src: EXE +0xC0 (old: unkC0)
    unsigned char _pad_C4[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTweenerModifier* Construct_140bbbfa0(); // sub_140bbbfa0
    SKD_METHOD BSTweenerModifier* Construct_140bbc050(); // sub_140bbc050
    SKD_METHOD void* Clone();                           // sub_140bbc0c0
    SKD_METHOD void* modify(hkbContext* unusedArg /* src: FO4_PDB */ /* src: GUESS (low) */, void* inOut /* name src: FO4_PDB */);     // sub_140bbc1b0
    SKD_METHOD BSTweenerModifier* DeletingDtor(unsigned int flags /* src: GUESS (medium) */, long long param3 /* src: GUESS (low) */, long long param4 /* src: GUESS (low) */);       // sub_140bbc4c0
    SKD_METHOD void QuaternionNlerp(void* quatA__p, void* quatB__p, float blend /* src: GUESS (medium) */, void* out__p); // sub_140bbc2e0
    SKD_METHOD BSTweenerModifier* Construct_140bbc410(BSTweenerModifier* mod /* name src: FO4_PDB */); // sub_140bbc410
    SKD_METHOD int Activate_140bbc110(const hkbContext* context); // sub_140bbc110
    SKD_METHOD void modifySyncInfo_140bbc170(void* unusedArg /* src: GUESS (low) */, void* syncInfo__p); // sub_140bbc170
};

static_assert(sizeof(BSTweenerModifier) == 0xC8, "BSTweenerModifier layout");
static_assert(offsetof(BSTweenerModifier, memSizeAndFlags) == 0x08, "BSTweenerModifier layout");
static_assert(offsetof(BSTweenerModifier, referenceCount) == 0x0A, "BSTweenerModifier layout");
static_assert(offsetof(BSTweenerModifier, variableBindingSet) == 0x10, "BSTweenerModifier layout");
static_assert(offsetof(BSTweenerModifier, cachedBindables) == 0x18, "BSTweenerModifier layout");
static_assert(offsetof(BSTweenerModifier, areBindablesCached) == 0x28, "BSTweenerModifier layout");
static_assert(offsetof(BSTweenerModifier, userData) == 0x30, "BSTweenerModifier layout");
static_assert(offsetof(BSTweenerModifier, name) == 0x38, "BSTweenerModifier layout");
static_assert(offsetof(BSTweenerModifier, id) == 0x40, "BSTweenerModifier layout");
static_assert(offsetof(BSTweenerModifier, cloneState) == 0x42, "BSTweenerModifier layout");
static_assert(offsetof(BSTweenerModifier, padNode) == 0x43, "BSTweenerModifier layout");
static_assert(offsetof(BSTweenerModifier, enable) == 0x48, "BSTweenerModifier layout");
static_assert(offsetof(BSTweenerModifier, tweenPosition) == 0x50, "BSTweenerModifier layout");
static_assert(offsetof(BSTweenerModifier, tweenRotation) == 0x51, "BSTweenerModifier layout");
static_assert(offsetof(BSTweenerModifier, useTweenDuration) == 0x52, "BSTweenerModifier layout");
static_assert(offsetof(BSTweenerModifier, tweenDuration) == 0x54, "BSTweenerModifier layout");
static_assert(offsetof(BSTweenerModifier, targetPosition) == 0x60, "BSTweenerModifier layout");
static_assert(offsetof(BSTweenerModifier, targetRotation) == 0x70, "BSTweenerModifier layout");
static_assert(offsetof(BSTweenerModifier, duration) == 0x80, "BSTweenerModifier layout");
static_assert(offsetof(BSTweenerModifier, startTransform) == 0x90, "BSTweenerModifier layout");
static_assert(offsetof(BSTweenerModifier, startTransformRotation) == 0xA0, "BSTweenerModifier layout");
static_assert(offsetof(BSTweenerModifier, time) == 0xC0, "BSTweenerModifier layout");
