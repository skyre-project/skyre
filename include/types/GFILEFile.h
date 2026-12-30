// GFILEFile -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a41320: 12 of 19 slots are functions the Scaleform code matches (matched by code and call graph) to GFILEFile's vftable slots (??_7GFILEFile@@6B@), 12 of them GFILEFile's own methods, 0 conflicts;
// fields as its 19-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFILEFile;

struct GFILEFile_vtbl {
    /* 000 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 001 */ void* GetFilePath;  // src: SCALEFORM_SDK
    /* 002 */ void* IsValid;  // src: SCALEFORM_SDK
    /* 003 */ void* IsWritable;  // src: SCALEFORM_SDK
    /* 004 */ void* Tell;  // src: SCALEFORM_SDK
    /* 005 */ void* LTell;  // src: SCALEFORM_SDK
    /* 006 */ void* GetLength;  // src: SCALEFORM_SDK
    /* 007 */ void* LGetLength;  // src: SCALEFORM_SDK
    /* 008 */ void* GetErrorCode;  // src: SCALEFORM_SDK
    /* 009 */ void* Write;  // src: SCALEFORM_SDK
    /* 00A */ void* Read;  // src: SCALEFORM_SDK
    /* 00B */ void* SkipBytes;  // src: SCALEFORM_SDK
    /* 00C */ void* BytesAvailable;  // src: SCALEFORM_SDK
    /* 00D */ void* Flush;  // src: SCALEFORM_SDK
    /* 00E */ void* Seek;  // src: SCALEFORM_SDK
    /* 00F */ void* LSeek;  // src: SCALEFORM_SDK
    /* 010 */ void* ChangeSize;  // src: SCALEFORM_SDK
    /* 011 */ void* CopyFromStream;  // src: SCALEFORM_SDK
    /* 012 */ void* Close;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GFILEFile_vtbl) == 0x98, "GFILEFile vtable");

struct GFILEFile {
    union {
    void* __vftable;                          // 00
    const GFILEFile_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    uint64_t unk10;                           // 10
    char unk18;                               // 18
    unsigned char _pad_19[0x7];
    void* fileHandle;                         // 20  // src: GUESS (confidence: medium) (C file stream passed to fread, fseek and fclose)
    char unk28;                               // 28
    unsigned char _pad_29[0x3];
    int32_t errorCode;                        // 2C  // src: GUESS (confidence: medium) (set from errno after a failed operation)
    int32_t lastOperation;                    // 30  // src: GUESS (confidence: medium) (read or write, decides whether to flush first)
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(GFILEFile) == 0x38, "GFILEFile layout");
static_assert(offsetof(GFILEFile, __vftable) == 0x00, "GFILEFile layout");
static_assert(offsetof(GFILEFile, unk10) == 0x10, "GFILEFile layout");
static_assert(offsetof(GFILEFile, unk18) == 0x18, "GFILEFile layout");
static_assert(offsetof(GFILEFile, fileHandle) == 0x20, "GFILEFile layout");
static_assert(offsetof(GFILEFile, unk28) == 0x28, "GFILEFile layout");
static_assert(offsetof(GFILEFile, errorCode) == 0x2C, "GFILEFile layout");
static_assert(offsetof(GFILEFile, lastOperation) == 0x30, "GFILEFile layout");
