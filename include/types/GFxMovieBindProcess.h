// GFxMovieBindProcess -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2df78: 2 of 3 slots are functions the Scaleform code matches (matched by code and call graph) to GFxMovieBindProcess's vftable slots (??_7GFxMovieBindProcess@@6B@), 2 of them GFxMovieBindProcess's own methods, 0 conflicts;
// fields as its 3-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxMovieBindProcess.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxFrameBindData;
struct GFxImagePacker;
struct GFxLoaderImpl__LoadStackItem;
struct GFxMovieDataDef;
struct GFxMovieDefImpl__BindTaskData;
struct GFxTempBindData;
struct GFxMovieBindProcess;

struct GFxMovieBindProcess_vtbl {
    /* 000 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 001 */ void* Execute;  // src: SCALEFORM_SDK
    /* 002 */ void* OnAbandon;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GFxMovieBindProcess_vtbl) == 0x18, "GFxMovieBindProcess vtable");

struct GFxMovieBindProcess {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxMovieBindProcess();              // slot 000
    virtual SKD_METHOD __int64 Execute();               // slot 001  sub_140d7f170
    virtual void OnAbandon();                           // slot 002  signature unknown

    // flat union member was: const GFxMovieBindProcess_vtbl* vtbl;         // classhdr: vtable access

    unsigned char _pad_8[0x18];
    GFxFrameBindData* pFrameBindData;         // 20  // src: SCALEFORM_SDK (type)
    uint32_t GlyphTextureIdGen;               // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];
    GFxImagePacker* pImagePacker;             // 30  // src: SCALEFORM_SDK (type)
    GFxMovieDefImpl__BindTaskData* pBindData; // 38  // src: SCALEFORM_SDK (type)
    GFxMovieDataDef* pDataDef;                // 40  // src: SCALEFORM_SDK (type)
    uint8_t Stripped;                         // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    unsigned char _pad_49[0x7];
    GFxLoaderImpl__LoadStackItem* pLoadStack; // 50  // src: SCALEFORM_SDK (type)
    GFxTempBindData* pTempBindData;           // 58  // src: SCALEFORM_SDK (type)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* FinishBinding();                   // sub_140d7f5b0
};

static_assert(sizeof(GFxMovieBindProcess) == 0x60, "GFxMovieBindProcess layout");
static_assert(offsetof(GFxMovieBindProcess, pFrameBindData) == 0x20, "GFxMovieBindProcess layout");
static_assert(offsetof(GFxMovieBindProcess, GlyphTextureIdGen) == 0x28, "GFxMovieBindProcess layout");
static_assert(offsetof(GFxMovieBindProcess, pImagePacker) == 0x30, "GFxMovieBindProcess layout");
static_assert(offsetof(GFxMovieBindProcess, pBindData) == 0x38, "GFxMovieBindProcess layout");
static_assert(offsetof(GFxMovieBindProcess, pDataDef) == 0x40, "GFxMovieBindProcess layout");
static_assert(offsetof(GFxMovieBindProcess, Stripped) == 0x48, "GFxMovieBindProcess layout");
static_assert(offsetof(GFxMovieBindProcess, pLoadStack) == 0x50, "GFxMovieBindProcess layout");
static_assert(offsetof(GFxMovieBindProcess, pTempBindData) == 0x58, "GFxMovieBindProcess layout");
