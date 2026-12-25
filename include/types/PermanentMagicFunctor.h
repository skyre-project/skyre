// PermanentMagicFunctor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/PermanentMagicFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Actor;
struct MagicCaster;

struct TESForm;  // classhdr: method type
struct PermanentMagicFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    MagicCaster* caster;                      // 00
    Actor* actor;                             // 08
    uint8_t isSpellType;                      // 10  std::uint8_t
    uint8_t isNotSpellType;                   // 11  std::uint8_t
    uint8_t flags;                            // 12  std::uint8_t
    uint8_t pad13;                            // 13  std::uint8_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long func(TESForm* object /* src: GUESS (medium) */); // sub_1405cfde0
};

static_assert(sizeof(PermanentMagicFunctor) == 0x18, "PermanentMagicFunctor layout");
static_assert(offsetof(PermanentMagicFunctor, caster) == 0x00, "PermanentMagicFunctor layout");
static_assert(offsetof(PermanentMagicFunctor, actor) == 0x08, "PermanentMagicFunctor layout");
static_assert(offsetof(PermanentMagicFunctor, isSpellType) == 0x10, "PermanentMagicFunctor layout");
static_assert(offsetof(PermanentMagicFunctor, isNotSpellType) == 0x11, "PermanentMagicFunctor layout");
static_assert(offsetof(PermanentMagicFunctor, flags) == 0x12, "PermanentMagicFunctor layout");
static_assert(offsetof(PermanentMagicFunctor, pad13) == 0x13, "PermanentMagicFunctor layout");
static_assert(offsetof(PermanentMagicFunctor, pad14) == 0x14, "PermanentMagicFunctor layout");
