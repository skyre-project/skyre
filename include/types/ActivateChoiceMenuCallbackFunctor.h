// ActivateChoiceMenuCallbackFunctor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ActivateChoiceMenuCallbackFunctor;

struct ActivateChoiceMenuCallbackFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ActivateChoiceMenuCallbackFunctor* self, unsigned int flags);
    /* 001 */ void (*Run)(ActivateChoiceMenuCallbackFunctor* self, uint8_t button);
};
static_assert(sizeof(ActivateChoiceMenuCallbackFunctor_vtbl) == 0x10, "ActivateChoiceMenuCallbackFunctor vtable");

struct ActivateChoiceMenuCallbackFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ActivateChoiceMenuCallbackFunctor(); // slot 000
    virtual void Run(uint8_t button);                   // slot 001

    // flat union member was: const ActivateChoiceMenuCallbackFunctor_vtbl* vtbl; // classhdr: vtable access

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    uint32_t targetHandle;                    // 10  ObjectRefHandle  // src: GUESS (confidence: high) (resolved to the reference that the player then activates)
    uint32_t activateChoiceIndex;             // 14  std::uint32_t  // src: GUESS (confidence: medium) (choosing the button with this index activates the reference directly)
};

static_assert(sizeof(ActivateChoiceMenuCallbackFunctor) == 0x18, "ActivateChoiceMenuCallbackFunctor layout");
static_assert(offsetof(ActivateChoiceMenuCallbackFunctor, _refCount) == 0x08, "ActivateChoiceMenuCallbackFunctor layout");
static_assert(offsetof(ActivateChoiceMenuCallbackFunctor, pad0C) == 0x0C, "ActivateChoiceMenuCallbackFunctor layout");
static_assert(offsetof(ActivateChoiceMenuCallbackFunctor, targetHandle) == 0x10, "ActivateChoiceMenuCallbackFunctor layout");
static_assert(offsetof(ActivateChoiceMenuCallbackFunctor, activateChoiceIndex) == 0x14, "ActivateChoiceMenuCallbackFunctor layout");
