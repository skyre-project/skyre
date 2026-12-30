// Json::FastWriter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Json__FastWriter;

struct Json__FastWriter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* write;  // src: EXE
};
static_assert(sizeof(Json__FastWriter_vtbl) == 0x10, "Json__FastWriter vtable");

struct Json__FastWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Json__FastWriter();                 // slot 000
    virtual void write();                               // slot 001  signature unknown

    // flat union member was: const Json__FastWriter_vtbl* vtbl;            // classhdr: vtable access

    void* outputText;                         // 08  // src: GUESS (confidence: medium) (string cleared before writing, holds the written text)
    unsigned char _pad_10[0x8];
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    unsigned char _pad_28[0x2];
    uint8_t omitEndingLineFeed_;              // 2A  std::uint8_t  // src: FO4_PDB +0x2A (old: unk2A)
    unsigned char _pad_2B[0x5];
};

static_assert(sizeof(Json__FastWriter) == 0x30, "Json__FastWriter layout");
static_assert(offsetof(Json__FastWriter, outputText) == 0x08, "Json__FastWriter layout");
static_assert(offsetof(Json__FastWriter, unk18) == 0x18, "Json__FastWriter layout");
static_assert(offsetof(Json__FastWriter, unk20) == 0x20, "Json__FastWriter layout");
static_assert(offsetof(Json__FastWriter, omitEndingLineFeed_) == 0x2A, "Json__FastWriter layout");
