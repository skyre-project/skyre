// GSysFile -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a40770: 2 of 19 slots are functions the Scaleform code matches (matched by code and call graph) to GSysFile's vftable slots (??_7GSysFile@@6B@), 2 of them GSysFile's own methods, 0 conflicts;
// fields as its 19-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFile;
struct GSysFile;

struct GSysFile_vtbl {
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
static_assert(sizeof(GSysFile_vtbl) == 0x98, "GSysFile vtable");

struct GSysFile {
    union {
    void* __vftable;                          // 00
    const GSysFile_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    GFile* pFile;                             // 10  // src: SCALEFORM_SDK (type)
};

static_assert(sizeof(GSysFile) == 0x18, "GSysFile layout");
static_assert(offsetof(GSysFile, __vftable) == 0x00, "GSysFile layout");
static_assert(offsetof(GSysFile, pFile) == 0x10, "GSysFile layout");
