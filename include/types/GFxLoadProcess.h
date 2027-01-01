// GFxLoadProcess -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3c310: 1 functions this vtable owns match the Scaleform functions of GFxLoadProcess (matched by code and call graph) (at the slot position of its library vftable of the same length), none of another class;
// fields as its 3-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/scaleform/GFxLoadProcess/GFxLoadProcess.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/GFxStream.h"
#include "types/GFxSWFProcessInfo.h"

struct GFxStream;
struct GASExecuteTag;
struct GFxFontDataUseNode;
struct GFxImportData;
struct GFxLoadStates;
struct GFxMovieBindProcess;
struct GFxMovieDataDef__LoadTaskData;
struct GFxResourceDataNode;
struct GFxTempBindData;
struct GFxTimelineIODef;
struct GJPEGInput;
struct GFxLoadProcess;

struct GFxLoadProcess_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxLoadProcess* self, unsigned int flags);
};
static_assert(sizeof(GFxLoadProcess_vtbl) == 0x8, "GFxLoadProcess vtable");

// The actions of a frame that is being loaded.
struct GFxLoadProcess__TagArray {
    GASExecuteTag** Data;                     // 00  // src: SCALEFORM_SDK
    uint64_t Size;                            // 08  // src: SCALEFORM_SDK
    uint64_t Capacity;                        // 10  // src: SCALEFORM_SDK
};
static_assert(sizeof(GFxLoadProcess__TagArray) == 0x18, "GFxLoadProcess__TagArray layout");

struct GFxLoadProcess {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxLoadProcess();                   // slot 000

    // flat union member was: const GFxLoadProcess_vtbl* vtbl;              // classhdr: vtable access

    unsigned char _pad_8[0x10];
    GFxLoadStates* pLoadStates;               // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    void* unk20;                              // 20  // the table of its second base class, GFxLogBase, which writes to the log
    uint32_t ParseFlags;                      // 28  // src: SCALEFORM_SDK
    unsigned char _pad_2C[0x4];
    GFxMovieBindProcess* pBindProcess;        // 30  // src: SCALEFORM_SDK (type)
    GFxMovieDataDef__LoadTaskData* pLoadData; // 38  // src: SCALEFORM_SDK (type)
    void* pDataDef_Unsafe;                    // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    GFxSWFProcessInfo ProcessInfo;            // 48  // src: SCALEFORM_SDK (type) (its stream is the one that is read if there is no other)
    GJPEGInput* pJpegIn;                      // 338  // src: SCALEFORM_SDK (type)
    uint32_t LoadFlags;                       // 340  // src: SCALEFORM_SDK +0x340 (old: unk340)
    uint32_t ImportIndex;                     // 344  // src: SCALEFORM_SDK
    GFxTempBindData* pTempBindData;           // 348  // src: SCALEFORM_SDK
    uint32_t ImportDataCount;                 // 350  // src: SCALEFORM_SDK
    uint32_t ResourceDataCount;               // 354  // src: SCALEFORM_SDK +0x354 (old: unk354)
    uint32_t FontDataCount;                   // 358  // src: SCALEFORM_SDK +0x358 (old: unk358)
    unsigned char _pad_35C[0x4];
    GFxImportData* pImportDataLast;           // 360  // src: SCALEFORM_SDK
    GFxImportData* pImportData;               // 368  // src: SCALEFORM_SDK
    GFxResourceDataNode* pResourceData;       // 370  // src: SCALEFORM_SDK (type)
    GFxResourceDataNode* pResourceDataLast;   // 378  // src: SCALEFORM_SDK
    GFxFontDataUseNode* pFontData;            // 380  // src: SCALEFORM_SDK +0x380 (old: unk380)
    GFxFontDataUseNode* pFontDataLast;        // 388  // src: SCALEFORM_SDK
    int32_t LoadState;                        // 390  // src: SCALEFORM_SDK +0x390 (old: unk390) (0: the movie itself, 1: a sprite)
    unsigned char _pad_394[0x4];
    GFxTimelineIODef* pTimelineDef;           // 398  // src: SCALEFORM_SDK (the sprite that is being loaded)
    GFxLoadProcess__TagArray FrameTags[2];    // 3A0  // src: SCALEFORM_SDK (one for each LoadState)
    GFxLoadProcess__TagArray InitActionTags;  // 3D0  // src: SCALEFORM_SDK +0x3D0 (old: unk3D0)
    GFxStream* pAltStream;                    // 3E8  // src: SCALEFORM_SDK +0x3E8 (old: unk3E8)  // type src: COMMONLIB

    // It has a stream of its own, but may be told to read from another one.
    __forceinline GFxStream* GetStream() { return pAltStream ? (GFxStream*)pAltStream : (GFxStream*)ProcessInfo.Stream; }
    __forceinline void* GetLog() { return &unk20; }

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int ReadU32();                  // sub_140e0ec50
};

static_assert(sizeof(GFxLoadProcess) == 0x3F0, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, unk20) == 0x20, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, pBindProcess) == 0x30, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, pLoadData) == 0x38, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, pDataDef_Unsafe) == 0x40, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, ProcessInfo.Header.ExporterInfo) == 0x2F0, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, pJpegIn) == 0x338, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, ResourceDataCount) == 0x354, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, pResourceData) == 0x370, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, LoadState) == 0x390, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, InitActionTags) == 0x3D0, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, pLoadStates) == 0x18, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, FrameTags) == 0x3A0 && offsetof(GFxLoadProcess, ProcessInfo) == 0x48, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, LoadFlags) == 0x340, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, FontDataCount) == 0x358, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, pFontData) == 0x380, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, pAltStream) == 0x3E8, "GFxLoadProcess layout");
