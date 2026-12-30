// hkbCharacterControllerSceneModifier -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbSceneModifier at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbSceneModifier=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbSceneModifier.h"

struct hkpWorld;
struct hkbCharacterControllerSceneModifier;

struct hkbCharacterControllerSceneModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbCharacterControllerSceneModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbCharacterControllerSceneModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbCharacterControllerSceneModifier* self, void* collector, void* class_);
    /* 003 */ void* modify;  // src: LE_MAP
};
static_assert(sizeof(hkbCharacterControllerSceneModifier_vtbl) == 0x20, "hkbCharacterControllerSceneModifier vtable");

struct hkbCharacterControllerSceneModifier : public hkbSceneModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbCharacterControllerSceneModifier(); // slot 000
    virtual void modify() override;                     // slot 003  retail: sub_140afec40

    // flat union member was: const hkbCharacterControllerSceneModifier_vtbl* vtbl; // classhdr: vtable access

    hkpWorld* physicsWorld;                   // 10  // src: GUESS (confidence: medium) (physics world being stepped, nothing happens without it)
    void* stepCallback;                       // 18  // src: GUESS (confidence: medium) (called with world and time step instead of the default step)
    uint8_t unk20;                            // 20
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(hkbCharacterControllerSceneModifier) == 0x28, "hkbCharacterControllerSceneModifier layout");
static_assert(offsetof(hkbCharacterControllerSceneModifier, memSizeAndFlags) == 0x08, "hkbCharacterControllerSceneModifier layout");
static_assert(offsetof(hkbCharacterControllerSceneModifier, referenceCount) == 0x0A, "hkbCharacterControllerSceneModifier layout");
static_assert(offsetof(hkbCharacterControllerSceneModifier, physicsWorld) == 0x10, "hkbCharacterControllerSceneModifier layout");
static_assert(offsetof(hkbCharacterControllerSceneModifier, stepCallback) == 0x18, "hkbCharacterControllerSceneModifier layout");
static_assert(offsetof(hkbCharacterControllerSceneModifier, unk20) == 0x20, "hkbCharacterControllerSceneModifier layout");
