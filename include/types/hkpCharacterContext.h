// hkpCharacterContext -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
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
#include "types/hkReferencedObject.h"

struct hkpCharacterStateManager;
struct hkpCharacterContext;

struct hkpCharacterContext_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCharacterContext* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCharacterContext* self);
    /* 002 */ void (*calcContentStatistics)(hkpCharacterContext* self, void* collector, void* class_);
};
static_assert(sizeof(hkpCharacterContext_vtbl) == 0x18, "hkpCharacterContext vtable");

struct hkpCharacterContext : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCharacterContext();              // slot 000

    // flat union member was: const hkpCharacterContext_vtbl* vtbl;         // classhdr: vtable access

    uint32_t characterType;                   // 10  REX::TEnumSet<CharacterType, std::uint32_t>
    uint32_t pad14;                           // 14  std::uint32_t
    hkpCharacterStateManager* stateManager;   // 18
    uint32_t currentState;                    // 20  hkpCharacterStateType
    uint32_t previousState;                   // 24  hkpCharacterStateType
    bool filterEnable;                        // 28
    uint8_t pad29;                            // 29  std::uint8_t
    uint16_t pad2A;                           // 2A  std::uint16_t
    float maxLinearAcceleration;              // 2C
    float maxLinearVelocity;                  // 30
    float gain;                               // 34
};

static_assert(sizeof(hkpCharacterContext) == 0x38, "hkpCharacterContext layout");
static_assert(offsetof(hkpCharacterContext, memSizeAndFlags) == 0x08, "hkpCharacterContext layout");
static_assert(offsetof(hkpCharacterContext, referenceCount) == 0x0A, "hkpCharacterContext layout");
static_assert(offsetof(hkpCharacterContext, characterType) == 0x10, "hkpCharacterContext layout");
static_assert(offsetof(hkpCharacterContext, pad14) == 0x14, "hkpCharacterContext layout");
static_assert(offsetof(hkpCharacterContext, stateManager) == 0x18, "hkpCharacterContext layout");
static_assert(offsetof(hkpCharacterContext, currentState) == 0x20, "hkpCharacterContext layout");
static_assert(offsetof(hkpCharacterContext, previousState) == 0x24, "hkpCharacterContext layout");
static_assert(offsetof(hkpCharacterContext, filterEnable) == 0x28, "hkpCharacterContext layout");
static_assert(offsetof(hkpCharacterContext, pad29) == 0x29, "hkpCharacterContext layout");
static_assert(offsetof(hkpCharacterContext, pad2A) == 0x2A, "hkpCharacterContext layout");
static_assert(offsetof(hkpCharacterContext, maxLinearAcceleration) == 0x2C, "hkpCharacterContext layout");
static_assert(offsetof(hkpCharacterContext, maxLinearVelocity) == 0x30, "hkpCharacterContext layout");
static_assert(offsetof(hkpCharacterContext, gain) == 0x34, "hkpCharacterContext layout");
