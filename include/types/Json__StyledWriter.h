// Json::StyledWriter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Json__StyledWriter;

struct Json__StyledWriter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* write;  // src: EXE
};
static_assert(sizeof(Json__StyledWriter_vtbl) == 0x10, "Json__StyledWriter vtable");

struct Json__StyledWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Json__StyledWriter();               // slot 000
    virtual void write();                               // slot 001  signature unknown

    // flat union member was: const Json__StyledWriter_vtbl* vtbl;          // classhdr: vtable access

    uint8_t childValues_[24];                 // 08  std::uint8_t [0x18]  // src: FO4_PDB +0x8 (old: unk08)
    uint64_t outputText;                      // 20  std::uint64_t  // src: GUESS (confidence: medium) (string that all written text is appended to)
    unsigned char _pad_28[0x8];
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
    uint8_t unk40[40];                        // 40  std::uint8_t [0x28]
    uint8_t addChildValues_;                  // 68  std::uint8_t  // src: FO4_PDB +0x68 (old: unk68)
    unsigned char _pad_69[0x7];
};

static_assert(sizeof(Json__StyledWriter) == 0x70, "Json__StyledWriter layout");
static_assert(offsetof(Json__StyledWriter, childValues_) == 0x08, "Json__StyledWriter layout");
static_assert(offsetof(Json__StyledWriter, outputText) == 0x20, "Json__StyledWriter layout");
static_assert(offsetof(Json__StyledWriter, unk30) == 0x30, "Json__StyledWriter layout");
static_assert(offsetof(Json__StyledWriter, unk38) == 0x38, "Json__StyledWriter layout");
static_assert(offsetof(Json__StyledWriter, unk40) == 0x40, "Json__StyledWriter layout");
static_assert(offsetof(Json__StyledWriter, addChildValues_) == 0x68, "Json__StyledWriter layout");
