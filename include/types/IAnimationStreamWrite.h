// IAnimationStreamWrite -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IAnimationStreamWrite.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IAnimationStreamWrite;

struct IAnimationStreamWrite_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* WriteImpl;  // src: LE_MAP
    /* 002 */ void* WriteImpl_2;  // src: LE_MAP
    /* 003 */ void* WriteImpl_3;  // src: LE_MAP
    /* 004 */ void* WriteImpl_4;  // src: LE_MAP
    /* 005 */ void* WriteImpl_5;  // src: LE_MAP
    /* 006 */ void* WriteImpl_6;  // src: LE_MAP
    /* 007 */ void* WriteImpl_7;  // src: LE_MAP
    /* 008 */ void* WriteImpl_8;  // src: LE_MAP
    /* 009 */ void* WriteImpl_9;  // src: LE_MAP
    /* 00A */ void* WriteImpl_A;  // src: LE_MAP
    /* 00B */ void* WriteImpl_B;  // src: LE_MAP
};
static_assert(sizeof(IAnimationStreamWrite_vtbl) == 0x60, "IAnimationStreamWrite vtable");

struct IAnimationStreamWrite {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IAnimationStreamWrite();            // slot 000
    virtual void WriteImpl();                           // slot 001  signature unknown
    virtual void WriteImpl_2();                         // slot 002  signature unknown
    virtual void WriteImpl_3();                         // slot 003  signature unknown
    virtual void WriteImpl_4();                         // slot 004  signature unknown
    virtual void WriteImpl_5();                         // slot 005  signature unknown
    virtual bool WriteImpl_6(bool* a2);                 // slot 006  signature: slot_sigs.csv (LE_MAP: AnimationStreamSaveGame::WriteImpl)
    virtual void WriteImpl_7();                         // slot 007  signature unknown
    virtual void WriteImpl_8();                         // slot 008  signature unknown
    virtual bool WriteImpl_9(uint32_t* a2);             // slot 009  signature: slot_sigs.csv (LE_MAP: AnimationStreamSaveGame::WriteImpl)
    virtual void WriteImpl_A();                         // slot 00A  signature unknown
    virtual void WriteImpl_B();                         // slot 00B  signature unknown

    // flat union member was: const IAnimationStreamWrite_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IAnimationStreamWrite* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1402fe320
};

static_assert(sizeof(IAnimationStreamWrite) == 0x8, "IAnimationStreamWrite layout");
