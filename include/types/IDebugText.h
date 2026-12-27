// IDebugText -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IDebugText.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IDebugText;

struct IDebugText_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Reset;  // src: LE_MAP
    /* 002 */ void* SkipLine;  // src: LE_MAP
    /* 003 */ void* SkipLine_3;  // src: FO4_PDB
    /* 004 */ void* PrintX;  // src: LE_MAP
    /* 005 */ void* VAPrintX;  // src: LE_MAP
    /* 006 */ void* PrintLine;  // src: LE_MAP
    /* 007 */ void* VAPrintLine;  // src: FO4_PDB
    /* 008 */ void* PrintXC;  // src: LE_MAP
    /* 009 */ void* PrintXC_9;  // src: LE_MAP
    /* 00A */ void* PrintLineC;  // src: LE_MAP
    /* 00B */ void* GetCurrentLine;  // src: LE_MAP
    /* 00C */ void* SetCurrentLine;  // src: LE_MAP
};
static_assert(sizeof(IDebugText_vtbl) == 0x68, "IDebugText vtable");

struct IDebugText {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IDebugText();                       // slot 000
    virtual void Reset();                               // slot 001  signature unknown
    virtual void SkipLine();                            // slot 002  signature unknown
    virtual void SkipLine_3();                          // slot 003  signature unknown
    virtual void PrintX();                              // slot 004  signature unknown
    virtual void VAPrintX();                            // slot 005  signature unknown
    virtual void PrintLine();                           // slot 006  signature unknown
    virtual void VAPrintLine();                         // slot 007  signature unknown
    virtual void PrintXC();                             // slot 008  signature unknown
    virtual void PrintXC_9();                           // slot 009  signature unknown
    virtual void PrintLineC();                          // slot 00A  signature unknown
    virtual void GetCurrentLine();                      // slot 00B  signature unknown
    virtual void SetCurrentLine();                      // slot 00C  signature unknown

    // flat union member was: const IDebugText_vtbl* vtbl;                  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IDebugText* DeletingDtor(unsigned int flags);       // sub_14117a0a0
};

static_assert(sizeof(IDebugText) == 0x8, "IDebugText layout");
