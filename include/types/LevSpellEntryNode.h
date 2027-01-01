// name: LevSpellEntryNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140273280
// LevSpellEntryNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESLevSpell/LevSpellEntryNode.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct LevSpellEntryNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    int64_t item;                             // 00  std::int64_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    LevSpellEntryNode* next;                  // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)  // type src: EXE (the code stores or reads this class here)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long* dtor(unsigned flags); // sub_140273280
};

static_assert(sizeof(LevSpellEntryNode) == 0x10, "LevSpellEntryNode layout");
static_assert(offsetof(LevSpellEntryNode, item) == 0x00, "LevSpellEntryNode layout");
static_assert(offsetof(LevSpellEntryNode, next) == 0x08, "LevSpellEntryNode layout");
