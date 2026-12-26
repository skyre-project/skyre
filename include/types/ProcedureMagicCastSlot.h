// name: ProcedureMagicCastSlot  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14048efa0
// ProcedureMagicCastSlot -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ProcedureMagicCastSlot {
    unsigned char _pad_0[0x10];
    int32_t aimStatus;                        // 10  std::int32_t  // src: GUESS (confidence: medium) (1 line of sight fails, 2 aim is blocked, 3 ready to cast)
    int32_t castState;                        // 14  std::int32_t  // src: GUESS (confidence: high) (switch of the cast state machine: equip, ready, casting, cooldown)
    int32_t findSpellError;                   // 18  std::int32_t  // src: GUESS (confidence: medium) (takes the error result of Actor_FindASpellToUse)
    unsigned char _pad_1C[0x4];
    void* castLocation;                       // 20  // src: GUESS (confidence: medium) (allocated world location; the actor travels there when not in the same space)
    void* lineOfSightCheck;                   // 28  // src: GUESS (confidence: medium) (asked about the target; on failure the status is set to 1)
    void* travelState;                        // 30  // src: GUESS (confidence: high) (holds the travel exec state created, initialised and processed by the procedure)
    void* spell;                              // 38  // src: GUESS (confidence: high) (resolved spell, equipped and passed to CastSpell)
    int32_t spellObjectType;                  // 40  std::int32_t  // src: GUESS (confidence: high) (package object type, used to find a matching spell in the inventory)
    uint32_t casterHandle;                    // 44  std::uint32_t  // src: GUESS (confidence: high) (takes the casting actor's own handle)
    uint32_t targetHandle;                    // 48  std::uint32_t  // src: GUESS (confidence: high) (target reference handle, resolved to the spell target)
    int32_t castingSource;                    // 4C  std::int32_t  // src: GUESS (confidence: high) (result of the magic caster's GetCastingSource)
    int16_t remainingCastCount;               // 50  std::int16_t  // src: GUESS (confidence: medium) (procedure succeeds at zero; decremented after a concentration cast)
    unsigned char _pad_52[0x2];
    float castTimer;                          // 54  // src: GUESS (confidence: medium) +0x54 (old: unk54)
};

static_assert(sizeof(ProcedureMagicCastSlot) == 0x58, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, aimStatus) == 0x10, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, castState) == 0x14, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, findSpellError) == 0x18, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, castLocation) == 0x20, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, lineOfSightCheck) == 0x28, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, travelState) == 0x30, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, spell) == 0x38, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, spellObjectType) == 0x40, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, casterHandle) == 0x44, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, targetHandle) == 0x48, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, castingSource) == 0x4C, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, remainingCastCount) == 0x50, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, castTimer) == 0x54, "ProcedureMagicCastSlot layout");
