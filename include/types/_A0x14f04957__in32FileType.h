// ?A0x14f04957::in32FileType -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct _A0x14f04957__in32FileType;

struct _A0x14f04957__in32FileType_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x14f04957__in32FileType* self, unsigned int flags);
    /* 001 */ bool (*good)(_A0x14f04957__in32FileType* self);
    /* 002 */ void (*seek)(_A0x14f04957__in32FileType* self, int32_t numBytes);
    /* 003 */ uint32_t (*tell)(_A0x14f04957__in32FileType* self);
    /* 004 */ void (*get_info)(_A0x14f04957__in32FileType* self, void* buf);
    /* 005 */ void (*set_endian_swap)(_A0x14f04957__in32FileType* self, bool doSwap);
    /* 006 */ void (*seek_6)(_A0x14f04957__in32FileType* self, int32_t offset, int32_t from);
    /* 007 */ uint32_t (*size)(_A0x14f04957__in32FileType* self);
    /* 008 */ void* Open;  // src: LE_MAP
    /* 009 */ void* OpenByFilePointer;  // src: LE_MAP
    /* 00A */ void* GetSize;  // src: LE_MAP
    /* 00B */ void* Read;  // src: LE_MAP
    /* 00C */ void* Read_C;  // src: LE_MAP
    /* 00D */ void* GetLine;  // src: LE_MAP
    /* 00E */ void* Write;  // src: LE_MAP
    /* 00F */ void* Write_F;  // src: LE_MAP
    /* 010 */ void* Exist;  // src: LE_MAP
    /* 011 */ void* ReadF;  // src: LE_MAP
    /* 012 */ void* WriteF;  // src: LE_MAP
    /* 013 */ void* vf13;
    /* 014 */ void* QBuffer;  // src: FO4_PDB
    /* 015 */ void* vf15;
};
static_assert(sizeof(_A0x14f04957__in32FileType_vtbl) == 0xB0, "_A0x14f04957__in32FileType vtable");

struct _A0x14f04957__in32FileType {
    union {
    void* __vftable;                          // 00
    const _A0x14f04957__in32FileType_vtbl* vtbl;
    };
    uint32_t _absoluteCurrentPos;             // 08  std::uint32_t
    uint32_t _pad0C;                          // 0C  std::uint32_t
    void* _readFn;                            // 10  ReadFn*
    void* _writeFn;                           // 18  WriteFn*
    uint32_t bufferAllocSize;                 // 20  std::uint32_t
    uint32_t bufferReadSize;                  // 24  std::uint32_t
    uint32_t pos;                             // 28  std::uint32_t
    uint32_t currentFilePos;                  // 2C  std::uint32_t  // src: FNV_XBOX_PDB
    char* buffer;                             // 30
    void* file;                               // 38  std::FILE*
    uint32_t mode;                            // 40  REX::TEnumSet<OpenMode, std::uint32_t>
    bool isGood;                              // 44
    uint8_t pad45;                            // 45  std::uint8_t
    uint16_t pad46;                           // 46  std::uint16_t
    bool useAuxBuffer;                        // 48
    uint8_t pad049;                           // 49  std::uint8_t
    uint16_t pad04A;                          // 4A  std::uint16_t
    uint32_t pad04C;                          // 4C  std::uint32_t
    char* auxBuffer;                          // 50
    int32_t auxTrueFilePos;                   // 58  std::int32_t
    uint32_t auxBufferMinIndex;               // 5C  std::uint32_t
    uint32_t auxBufferMaxIndex;               // 60  std::uint32_t
    char fileName[260];                       // 64
    uint32_t result;                          // 168  std::uint32_t
    uint32_t ioSize;                          // 16C  std::uint32_t
    uint32_t trueFilePos;                     // 170  std::uint32_t
    uint32_t fileSize;                        // 174  std::uint32_t
    bool virtualAlloc;                        // 178
    uint8_t unk179;                           // 179  std::uint8_t
    uint16_t unk17A;                          // 17A  std::uint16_t
    unsigned char _pad_17C[0xA44];
    uint32_t unkBC0;                          // BC0  std::uint32_t
    uint32_t unkBC4;                          // BC4  std::uint32_t
    uint16_t unkBC8;                          // BC8  std::uint16_t
    uint8_t unkBCA;                           // BCA  std::uint8_t
    unsigned char _pad_BCB[0x5];
    void* memoryBuffer;                       // BD0  // src: GUESS (confidence: medium) (base address that ReadF and WriteF copy from and to; released with VirtualFree)
    uint64_t committedEnd;                    // BD8  std::uint64_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (end of committed memory; grown by each VirtualAlloc commit)
    int32_t bufferPos;                        // BE0  std::int32_t  // src: GUESS (confidence: high) (offset in the buffer advanced by ReadF and WriteF; Open resets it to 0)
    int8_t isLoaded;                          // BE4  std::int8_t  // src: GUESS (confidence: medium) (set after Open loads the data, so later opens only rewind)
    unsigned char _pad_BE5[0x3];
};

static_assert(sizeof(_A0x14f04957__in32FileType) == 0xBE8, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, __vftable) == 0x00, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, _absoluteCurrentPos) == 0x08, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, _pad0C) == 0x0C, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, _readFn) == 0x10, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, _writeFn) == 0x18, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, bufferAllocSize) == 0x20, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, bufferReadSize) == 0x24, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, pos) == 0x28, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, currentFilePos) == 0x2C, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, buffer) == 0x30, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, file) == 0x38, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, mode) == 0x40, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, isGood) == 0x44, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, pad45) == 0x45, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, pad46) == 0x46, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, useAuxBuffer) == 0x48, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, pad049) == 0x49, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, pad04A) == 0x4A, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, pad04C) == 0x4C, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, auxBuffer) == 0x50, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, auxTrueFilePos) == 0x58, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, auxBufferMinIndex) == 0x5C, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, auxBufferMaxIndex) == 0x60, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, fileName) == 0x64, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, result) == 0x168, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, ioSize) == 0x16C, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, trueFilePos) == 0x170, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, fileSize) == 0x174, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, virtualAlloc) == 0x178, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, unk179) == 0x179, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, unk17A) == 0x17A, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, unkBC0) == 0xBC0, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, unkBC4) == 0xBC4, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, unkBC8) == 0xBC8, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, unkBCA) == 0xBCA, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, memoryBuffer) == 0xBD0, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, committedEnd) == 0xBD8, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, bufferPos) == 0xBE0, "_A0x14f04957__in32FileType layout");
static_assert(offsetof(_A0x14f04957__in32FileType, isLoaded) == 0xBE4, "_A0x14f04957__in32FileType layout");
