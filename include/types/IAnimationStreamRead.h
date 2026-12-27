// IAnimationStreamRead -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IAnimationStreamRead.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IAnimationStreamRead;

struct IAnimationStreamRead_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* DoGetVersion;  // src: LE_MAP
    /* 002 */ void* ReadImpl;  // src: LE_MAP
    /* 003 */ void* ReadImpl_3;  // src: LE_MAP
    /* 004 */ void* ReadImpl_4;  // src: LE_MAP
    /* 005 */ void* ReadImpl_5;  // src: LE_MAP
    /* 006 */ void* ReadImpl_6;  // src: LE_MAP
    /* 007 */ void* ReadImpl_7;  // src: LE_MAP
    /* 008 */ void* ReadImpl_8;  // src: LE_MAP
    /* 009 */ void* ReadImpl_9;  // src: LE_MAP
    /* 00A */ void* ReadImpl_A;  // src: LE_MAP
    /* 00B */ void* ReadImpl_B;  // src: LE_MAP
    /* 00C */ void* ReadImpl_C;  // src: LE_MAP
    /* 00D */ void* ReadImpl_D;  // src: LE_MAP
};
static_assert(sizeof(IAnimationStreamRead_vtbl) == 0x70, "IAnimationStreamRead vtable");

struct IAnimationStreamRead {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IAnimationStreamRead();             // slot 000
    virtual void DoGetVersion();                        // slot 001  signature unknown
    virtual void ReadImpl();                            // slot 002  signature unknown
    virtual bool ReadImpl_3(void* a2);                  // slot 003  signature: slot_sigs.csv (LE_MAP: AnimationStreamLoadGame::ReadImpl)
    virtual void ReadImpl_4();                          // slot 004  signature unknown
    virtual void ReadImpl_5();                          // slot 005  signature unknown
    virtual bool ReadImpl_6(uint32_t* a2);              // slot 006  signature: slot_sigs.csv (LE_MAP: AnimationStreamLoadGame::ReadImpl)
    virtual bool ReadImpl_7(bool* a2);                  // slot 007  signature: slot_sigs.csv (LE_MAP: AnimationStreamLoadGame::ReadImpl)
    virtual void ReadImpl_8();                          // slot 008  signature unknown
    virtual void ReadImpl_9();                          // slot 009  signature unknown
    virtual bool ReadImpl_A(uint32_t* a2);              // slot 00A  signature: slot_sigs.csv (LE_MAP: AnimationStreamLoadGame::ReadImpl)
    virtual void ReadImpl_B();                          // slot 00B  signature unknown
    virtual bool ReadImpl_C(void* a2);                  // slot 00C  signature: slot_sigs.csv (LE_MAP: AnimationStreamLoadGame::ReadImpl)
    virtual void ReadImpl_D();                          // slot 00D  signature unknown

    // flat union member was: const IAnimationStreamRead_vtbl* vtbl;        // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IAnimationStreamRead* DeletingDtor(unsigned int flags);       // sub_1402fe2f0
};

static_assert(sizeof(IAnimationStreamRead) == 0x8, "IAnimationStreamRead layout");
