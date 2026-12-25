// SkyrimScript::?A0xbdd43bcc::AddRemoveConstraintFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    float refALocalOffsetX;                   // 10  // src: GUESS (confidence: medium) (start of the first pivot passed with node A to CreateOrRemoveConstraint)
    float unk14;                              // 14
    float unk18;                              // 18
    float unk1C;                              // 1C
    float unk20;                              // 20
    float unk24;                              // 24
    clib::BSFixedString refANode;             // 28  BSFixedString  // src: COMMUNITY +0x28 (old: unk28)
    clib::BSFixedString refBNode;             // 30  BSFixedString  // src: COMMUNITY +0x30 (old: unk30)
    uint8_t refAHandle[4];                    // 38  std::uint8_t [0x4]  // src: GUESS (confidence: high) (resolved as the first reference, whose node is looked up by refANode)
    uint8_t unk3C[4];                         // 3C  std::uint8_t [0x4]
    void* virtualMachine;                     // 40  // src: GUESS (confidence: high) (takes the script VM from GameVM; errors are logged through it)
    int8_t isAdding;                          // 48  std::int8_t  // src: GUESS (confidence: medium) (last argument of CreateOrRemoveConstraint: creates when set, removes when not)
    unsigned char _pad_49[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char WriteFlagIfMatching(char* stream /* src: GUESS (low) */); // sub_140a23420
    SKD_METHOD unsigned int sub_140a23590(char* reader /* src: GUESS (medium) */); // sub_140a23590
    SKD_METHOD SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor* Destruct_140a28d50(char flags /* src: GUESS (low) */); // sub_140a28d50
};

static_assert(sizeof(SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor) == 0x50, "SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor layout");
static_assert(offsetof(SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor, _refCount) == 0x08, "SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor layout");
static_assert(offsetof(SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor, stackID) == 0x0C, "SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor layout");
static_assert(offsetof(SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor, refALocalOffsetX) == 0x10, "SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor layout");
static_assert(offsetof(SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor, unk14) == 0x14, "SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor layout");
static_assert(offsetof(SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor, unk18) == 0x18, "SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor layout");
static_assert(offsetof(SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor, unk1C) == 0x1C, "SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor layout");
static_assert(offsetof(SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor, unk20) == 0x20, "SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor layout");
static_assert(offsetof(SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor, unk24) == 0x24, "SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor layout");
static_assert(offsetof(SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor, refANode) == 0x28, "SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor layout");
static_assert(offsetof(SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor, refBNode) == 0x30, "SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor layout");
static_assert(offsetof(SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor, refAHandle) == 0x38, "SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor layout");
static_assert(offsetof(SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor, unk3C) == 0x3C, "SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor layout");
static_assert(offsetof(SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor, virtualMachine) == 0x40, "SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor layout");
static_assert(offsetof(SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor, isAdding) == 0x48, "SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor layout");
