// GFxStream -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 18 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix; 7 offsets that the accesses use with different sizes or overlapping stay unnamed.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/scaleform/GFxStream/GFxStream.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFile;
struct GFxLog;
struct GFxParseControl;

struct GStringDH;
struct GFxStream {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    void* unk00;                              // 00
    GFxLog* pLog;                             // 08  // src: SCALEFORM_SDK (type)
    GFxParseControl* pParseControl;           // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    uint32_t ParseFlags;                      // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    GFile* pInput;                            // 20  // src: SCALEFORM_SDK (type)
    uint8_t CurrentByte;                      // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    uint8_t UnusedBits;                       // 29  // src: GUESS (confidence: medium) (number of bits left over from the last byte; reset before each byte aligned read)
    unsigned char _pad_2A[0x6];
    void* FileName_pData;                     // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    unsigned char _pad_38[0x8];
    int32_t TagStack;                         // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    uint32_t unk44;                           // 44
    uint32_t TagStackEntryCount;              // 48  // src: GUESS (confidence: medium) (index of the next tag end position, goes up when a tag opens)
    int32_t Pos;                              // 4C  // src: SCALEFORM_SDK +0x4C (old: unk4C)
    int32_t DataSize;                         // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    int32_t FilePos;                          // 54  // src: SCALEFORM_SDK +0x54 (old: unk54)
    char ResyncFile;                          // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    unsigned char _pad_59[0x7];
    void* pBuffer;                            // 60  // src: SCALEFORM_SDK +0x60 (old: unk60)
    int32_t BufferSize;                       // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
    unsigned char _pad_6C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* BSScaleform_ReadNullTerminatedString(void* allocObj /* src: GUESS (medium) */); // sub_140d79430
    SKD_METHOD bool ReadString(GStringDH* out /* src: GUESS (medium) */); // sub_140d795c0
};

static_assert(sizeof(GFxStream) == 0x70, "GFxStream layout");
static_assert(offsetof(GFxStream, unk00) == 0x00, "GFxStream layout");
static_assert(offsetof(GFxStream, pLog) == 0x08, "GFxStream layout");
static_assert(offsetof(GFxStream, pParseControl) == 0x10, "GFxStream layout");
static_assert(offsetof(GFxStream, ParseFlags) == 0x18, "GFxStream layout");
static_assert(offsetof(GFxStream, pInput) == 0x20, "GFxStream layout");
static_assert(offsetof(GFxStream, CurrentByte) == 0x28, "GFxStream layout");
static_assert(offsetof(GFxStream, FileName_pData) == 0x30, "GFxStream layout");
static_assert(offsetof(GFxStream, TagStack) == 0x40, "GFxStream layout");
static_assert(offsetof(GFxStream, unk44) == 0x44, "GFxStream layout");
static_assert(offsetof(GFxStream, Pos) == 0x4C, "GFxStream layout");
static_assert(offsetof(GFxStream, DataSize) == 0x50, "GFxStream layout");
static_assert(offsetof(GFxStream, FilePos) == 0x54, "GFxStream layout");
static_assert(offsetof(GFxStream, ResyncFile) == 0x58, "GFxStream layout");
static_assert(offsetof(GFxStream, pBuffer) == 0x60, "GFxStream layout");
static_assert(offsetof(GFxStream, BufferSize) == 0x68, "GFxStream layout");
