// name: MagicTargetEffectContainer  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14072a370
// MagicTargetEffectContainer -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/MagicTargetEffectContainer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct MagicTargetList;

struct Character;  // classhdr: method type
struct MagicTargetEffectContainer {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x8];
    MagicTargetList* entries;                 // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void AddTarget(void* entry__p, Character* target /* src: GUESS (low) */); // sub_14072a370
    SKD_METHOD void RemoveEntryByKey16(unsigned* key /* src: GUESS (high) */); // sub_14072a5b0
};

static_assert(sizeof(MagicTargetEffectContainer) == 0x10, "MagicTargetEffectContainer layout");
static_assert(offsetof(MagicTargetEffectContainer, entries) == 0x08, "MagicTargetEffectContainer layout");
