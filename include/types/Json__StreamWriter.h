// Json::StreamWriter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Json__StreamWriter;

struct Json__StreamWriter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* write;  // src: FO4_PDB
};
static_assert(sizeof(Json__StreamWriter_vtbl) == 0x10, "Json__StreamWriter vtable");

struct Json__StreamWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Json__StreamWriter();               // slot 000
    virtual void write();                               // slot 001  signature unknown

    // flat union member was: const Json__StreamWriter_vtbl* vtbl;          // classhdr: vtable access

    void* sout;                               // 08  // src: FO4_PDB (confidence: high) StreamWriter::sout_ (stream that all the writer's text is inserted into in both games)
    uint64_t childValues;                     // 10  std::uint64_t  // src: GUESS (confidence: medium) (start of the vector of written child strings)
    uint64_t childValuesEnd;                  // 18  std::uint64_t  // src: GUESS (confidence: medium) (end of that vector, set to the start to clear)
    uint64_t childValuesCapacityEnd;          // 20  std::uint64_t  // src: GUESS (confidence: medium) (end of the allocation of that vector)
    void* indentString;                       // 28  // src: GUESS (confidence: high) (written after a newline; unindent shortens it by the indentation size)
    unsigned char _pad_30[0x8];
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t unk40;                           // 40  std::uint64_t
    int32_t lineWidthLimit;                   // 48  std::int32_t  // src: GUESS (confidence: medium) (arrays longer than it are written over several lines)
    unsigned char _pad_4C[0x4];
    void* indentUnit;                         // 50  // src: GUESS (confidence: medium) (text added per indentation level, from the indentation parameter)
    unsigned char _pad_58[0x8];
    uint64_t indentationSize;                 // 60  std::uint64_t  // src: GUESS (confidence: high) (a newline and indent are written only when this length is not zero)
    uint64_t unk68;                           // 68  std::uint64_t
    int32_t commentStyle;                     // 70  std::int32_t  // src: GUESS (confidence: medium) (writeValue writes no comments at all when this is zero)
    unsigned char _pad_74[0x4];
    void* unk78;                              // 78
    unsigned char _pad_80[0x8];
    uint64_t unk88;                           // 88  std::uint64_t
    uint64_t unk90;                           // 90  std::uint64_t
    void* unk98;                              // 98
    unsigned char _pad_A0[0x8];
    uint64_t unkA8;                           // A8  std::uint64_t
    uint64_t unkB0;                           // B0  std::uint64_t
    void* unkB8;                              // B8
    unsigned char _pad_C0[0x8];
    uint64_t unkC8;                           // C8  std::uint64_t
    uint64_t unkD0;                           // D0  std::uint64_t
};

static_assert(sizeof(Json__StreamWriter) == 0xD8, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, sout) == 0x08, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, childValues) == 0x10, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, childValuesEnd) == 0x18, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, childValuesCapacityEnd) == 0x20, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, indentString) == 0x28, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk38) == 0x38, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk40) == 0x40, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, lineWidthLimit) == 0x48, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, indentUnit) == 0x50, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, indentationSize) == 0x60, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk68) == 0x68, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, commentStyle) == 0x70, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk78) == 0x78, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk88) == 0x88, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk90) == 0x90, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk98) == 0x98, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unkA8) == 0xA8, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unkB0) == 0xB0, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unkB8) == 0xB8, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unkC8) == 0xC8, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unkD0) == 0xD0, "Json__StreamWriter layout");
