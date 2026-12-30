// hkbWorld -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkbWorld;

struct hkbWorld_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbWorld* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbWorld* self);
    /* 002 */ void (*calcContentStatistics)(hkbWorld* self, void* collector, void* class_);
};
static_assert(sizeof(hkbWorld_vtbl) == 0x18, "hkbWorld vtable");

struct hkbWorld : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbWorld();                         // slot 000

    // flat union member was: const hkbWorld_vtbl* vtbl;                    // classhdr: vtable access

    void* sceneModifiers;                     // 10  // src: GUESS (confidence: medium) (array the constructor fills with the default scene modifiers)
    int32_t sceneModifierCount;               // 18  // src: GUESS (confidence: medium) (size of the scene modifier array, used to release them)
    uint32_t sceneModifierCapacity;           // 1C  // src: GUESS (confidence: medium) (capacity and flags of the scene modifier array)
    void* characters;                         // 20  // src: GUESS (confidence: medium) (elements are activated, deactivated and removed as characters)
    int32_t characterCount;                   // 28  // src: GUESS (confidence: medium) (loop limit over the characters)
    uint32_t characterCapacity;               // 2C  // src: GUESS (confidence: medium) (capacity and flags of the character array)
    void* listeners;                          // 30  // src: GUESS (confidence: medium) (each one is called for every raised event)
    int32_t listenerCount;                    // 38  // src: GUESS (confidence: medium) (loop limit over the listeners)
    uint32_t listenerCapacity;                // 3C  // src: GUESS (confidence: medium) (capacity and flags of the listener array)
    void* unk40;                              // 40
    int32_t unk48;                            // 48
    uint32_t unk4C;                           // 4C
    void* unk50;                              // 50
    int32_t unk58;                            // 58
    unsigned char _pad_5C[0x4];
    unsigned char unk60[0x18];                // 60
    void* unk78;                              // 78
    int32_t unk80;                            // 80
    uint32_t unk84;                           // 84
    void* unk88;                              // 88
    int32_t unk90;                            // 90
    unsigned char _pad_94[0x4];
    unsigned char unk98[0x18];                // 98
    void* unkB0;                              // B0
    int32_t unkB8;                            // B8
    uint32_t unkBC;                           // BC
    void* unkC0;                              // C0
    int32_t unkC8;                            // C8
    unsigned char _pad_CC[0x4];
    unsigned char unkD0[0x18];                // D0
    void* unkE8;                              // E8
    int32_t unkF0;                            // F0
    uint32_t unkF4;                           // F4
    void* unkF8;                              // F8
    int32_t unk100;                           // 100
    unsigned char _pad_104[0x4];
    unsigned char unk108[0x18];               // 108
    unsigned char unk120[0x10];               // 120
    void* attachmentManager;                  // 130  // src: GUESS (confidence: medium) (destroyed as attachment manager, given to attachment modifiers)
    void* physicsInterface;                   // 138  // src: GUESS (confidence: medium) (stored from the construction info's physics interface)
    void* workingData;                        // 140  // src: GUESS (confidence: medium) (per step input and output arrays with count and lock)
    void* raycastInterface;                   // 148  // src: GUESS (confidence: medium) (default raycast interface built from the physics interface)
    void* unk150;                             // 150
    uint8_t unk158;                           // 158
    unsigned char _pad_159[0x7];
};

static_assert(sizeof(hkbWorld) == 0x160, "hkbWorld layout");
static_assert(offsetof(hkbWorld, memSizeAndFlags) == 0x08, "hkbWorld layout");
static_assert(offsetof(hkbWorld, referenceCount) == 0x0A, "hkbWorld layout");
static_assert(offsetof(hkbWorld, sceneModifiers) == 0x10, "hkbWorld layout");
static_assert(offsetof(hkbWorld, sceneModifierCount) == 0x18, "hkbWorld layout");
static_assert(offsetof(hkbWorld, sceneModifierCapacity) == 0x1C, "hkbWorld layout");
static_assert(offsetof(hkbWorld, characters) == 0x20, "hkbWorld layout");
static_assert(offsetof(hkbWorld, characterCount) == 0x28, "hkbWorld layout");
static_assert(offsetof(hkbWorld, characterCapacity) == 0x2C, "hkbWorld layout");
static_assert(offsetof(hkbWorld, listeners) == 0x30, "hkbWorld layout");
static_assert(offsetof(hkbWorld, listenerCount) == 0x38, "hkbWorld layout");
static_assert(offsetof(hkbWorld, listenerCapacity) == 0x3C, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk40) == 0x40, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk48) == 0x48, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk4C) == 0x4C, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk50) == 0x50, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk58) == 0x58, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk60) == 0x60, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk78) == 0x78, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk80) == 0x80, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk84) == 0x84, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk88) == 0x88, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk90) == 0x90, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk98) == 0x98, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unkB0) == 0xB0, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unkB8) == 0xB8, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unkBC) == 0xBC, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unkC0) == 0xC0, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unkC8) == 0xC8, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unkD0) == 0xD0, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unkE8) == 0xE8, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unkF0) == 0xF0, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unkF4) == 0xF4, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unkF8) == 0xF8, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk100) == 0x100, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk108) == 0x108, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk120) == 0x120, "hkbWorld layout");
static_assert(offsetof(hkbWorld, attachmentManager) == 0x130, "hkbWorld layout");
static_assert(offsetof(hkbWorld, physicsInterface) == 0x138, "hkbWorld layout");
static_assert(offsetof(hkbWorld, workingData) == 0x140, "hkbWorld layout");
static_assert(offsetof(hkbWorld, raycastInterface) == 0x148, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk150) == 0x150, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk158) == 0x158, "hkbWorld layout");
