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

struct GFxMovieBindProcess;
struct GFxMovieDataDef__LoadTaskData;
struct GFxResourceDataNode;
struct GJPEGInput;
struct GFxLoadProcess;

struct GFxLoadProcess_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxLoadProcess* self, unsigned int flags);
};
static_assert(sizeof(GFxLoadProcess_vtbl) == 0x8, "GFxLoadProcess vtable");

struct GFxLoadProcess {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxLoadProcess();                   // slot 000

    // flat union member was: const GFxLoadProcess_vtbl* vtbl;              // classhdr: vtable access

    unsigned char _pad_8[0x10];
    void* pLoadStates;                        // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    GFxMovieBindProcess* pBindProcess;        // 30  // src: SCALEFORM_SDK (type)
    GFxMovieDataDef__LoadTaskData* pLoadData; // 38  // src: SCALEFORM_SDK (type)
    void* pDataDef_Unsafe;                    // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    void* ProcessInfo_Stream___vftable;       // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    unsigned char _pad_50[0x2A0];
    void* ProcessInfo_Header_ExporterInfo_SI_Format;// 2F0  // src: SCALEFORM_SDK +0x2F0 (old: unk2F0)
    unsigned char _pad_2F8[0x40];
    GJPEGInput* pJpegIn;                      // 338  // src: SCALEFORM_SDK (type)
    uint8_t LoadFlags;                        // 340  // src: SCALEFORM_SDK +0x340 (old: unk340)
    unsigned char _pad_341[0x13];
    uint32_t ResourceDataCount;               // 354  // src: SCALEFORM_SDK +0x354 (old: unk354)
    uint32_t FontDataCount;                   // 358  // src: SCALEFORM_SDK +0x358 (old: unk358)
    unsigned char _pad_35C[0x14];
    GFxResourceDataNode* pResourceData;       // 370  // src: SCALEFORM_SDK (type)
    unsigned char _pad_378[0x8];
    void* pFontData;                          // 380  // src: SCALEFORM_SDK +0x380 (old: unk380)
    unsigned char _pad_388[0x8];
    int32_t LoadState;                        // 390  // src: SCALEFORM_SDK +0x390 (old: unk390)
    unsigned char _pad_394[0x3C];
    void* InitActionTags;                     // 3D0  // src: SCALEFORM_SDK +0x3D0 (old: unk3D0)
    unsigned char _pad_3D8[0x10];
    void* pAltStream;                         // 3E8  // src: SCALEFORM_SDK +0x3E8 (old: unk3E8)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int ReadU32();                  // sub_140e0ec50
};

static_assert(sizeof(GFxLoadProcess) == 0x3F0, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, unk20) == 0x20, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, pBindProcess) == 0x30, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, pLoadData) == 0x38, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, pDataDef_Unsafe) == 0x40, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, ProcessInfo_Header_ExporterInfo_SI_Format) == 0x2F0, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, pJpegIn) == 0x338, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, ResourceDataCount) == 0x354, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, pResourceData) == 0x370, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, LoadState) == 0x390, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, InitActionTags) == 0x3D0, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, pLoadStates) == 0x18, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, ProcessInfo_Stream___vftable) == 0x48, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, LoadFlags) == 0x340, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, FontDataCount) == 0x358, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, pFontData) == 0x380, "GFxLoadProcess layout");
static_assert(offsetof(GFxLoadProcess, pAltStream) == 0x3E8, "GFxLoadProcess layout");
