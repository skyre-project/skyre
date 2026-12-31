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
#include "types/hkbSharedEventQueue.h"
#include "types/hkbSymbolLinker.h"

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
    hkbSymbolLinker eventLinker;              // 40  // src: FO4_PDB (hkbWorld::m_eventLinker)
    hkbSymbolLinker variableLinker;           // 78  // src: FO4_PDB (hkbWorld::m_variableLinker)
    hkbSymbolLinker attributeLinker;          // B0  // src: FO4_PDB (hkbWorld::m_attributeLinker)
    hkbSymbolLinker characterPropertyLinker;  // E8  // src: FO4_PDB (hkbWorld::m_characterPropertyLinker)
    clib::hkVector4f up;                      // 120  // src: FO4_PDB (hkbWorld::m_up)
    void* attachmentManager;                  // 130  // src: GUESS (confidence: medium) (destroyed as attachment manager, given to attachment modifiers)
    void* physicsInterface;                   // 138  // src: GUESS (confidence: medium) (stored from the construction info's physics interface)
    void* workingData;                        // 140  // src: GUESS (confidence: medium) (per step input and output arrays with count and lock)
    void* raycastInterface;                   // 148  // src: GUESS (confidence: medium) (default raycast interface built from the physics interface)
    hkbSharedEventQueue* sharedEventQueue;    // 150  // src: FO4_PDB (hkbWorld::m_sharedEventQueue)
    bool enableMultithreadedUpdate;           // 158  // src: FO4_PDB (hkbWorld::m_enableMultithreadedUpdate)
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
static_assert(offsetof(hkbWorld, attachmentManager) == 0x130, "hkbWorld layout");
static_assert(offsetof(hkbWorld, physicsInterface) == 0x138, "hkbWorld layout");
static_assert(offsetof(hkbWorld, workingData) == 0x140, "hkbWorld layout");
static_assert(offsetof(hkbWorld, raycastInterface) == 0x148, "hkbWorld layout");
static_assert(offsetof(hkbWorld, eventLinker) == 0x40, "hkbWorld layout");
static_assert(offsetof(hkbWorld, variableLinker) == 0x78, "hkbWorld layout");
static_assert(offsetof(hkbWorld, attributeLinker) == 0xB0, "hkbWorld layout");
static_assert(offsetof(hkbWorld, characterPropertyLinker) == 0xE8, "hkbWorld layout");
static_assert(offsetof(hkbWorld, up) == 0x120, "hkbWorld layout");
static_assert(offsetof(hkbWorld, sharedEventQueue) == 0x150, "hkbWorld layout");
static_assert(offsetof(hkbWorld, enableMultithreadedUpdate) == 0x158, "hkbWorld layout");
