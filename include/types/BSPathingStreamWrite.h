// BSPathingStreamWrite -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSPathingStreamWrite.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSPathingStreamWrite;

struct BSPathingStreamWrite_vtbl {
    /* 000 */ void* DoWrite;  // src: FO4_PDB
    /* 001 */ void* DoWrite_1;  // src: FO4_PDB
    /* 002 */ void* DoWrite_2;  // src: FO4_PDB
    /* 003 */ void* DoWrite_3;  // src: FO4_PDB
    /* 004 */ void* DoWrite_4;  // src: FO4_PDB
    /* 005 */ void* DoWrite_5;  // src: FO4_PDB
    /* 006 */ void* DoWrite_6;  // src: FO4_PDB
    /* 007 */ void* DoWrite_7;  // src: FO4_PDB
    /* 008 */ void* DoWrite_8;  // src: FO4_PDB
    /* 009 */ void* DoWrite_9;  // src: FO4_PDB
    /* 00A */ void* DoWrite_A;  // src: FO4_PDB
    /* 00B */ void* DoWriteNumericID;  // src: FO4_PDB
    /* 00C */ void* DoWritePathingRequest;  // src: LE_MAP
    /* 00D */ void* DoWritePathingSolution;  // src: LE_MAP
    /* 00E */ void* DoWritePlayIdleResult;  // src: LE_MAP
    /* 00F */ void* vfF;
    /* 010 */ void* GetType;  // src: FO4_PDB
};
static_assert(sizeof(BSPathingStreamWrite_vtbl) == 0x88, "BSPathingStreamWrite vtable");

struct BSPathingStreamWrite {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathingStreamWrite();             // slot 000
    virtual void DoWrite_1(float a2);                   // slot 001  signature: slot_sigs.csv (VCR2 GUESS: 9 raw call site(s) agree (arity, argument kinds); 3 retail implementation(s) read no more)
    virtual void DoWrite_2();                           // slot 002  signature unknown
    virtual void DoWrite_3();                           // slot 003  signature unknown
    virtual int64_t DoWrite_4(uint32_t a2);             // slot 004  signature: slot_sigs.csv (VCR2 GUESS: 2 raw call site(s) agree (arity, argument kinds); 3 retail implementation(s) read no more)
    virtual void DoWrite_5();                           // slot 005  signature unknown
    virtual void DoWrite_6();                           // slot 006  signature unknown
    virtual void DoWrite_7();                           // slot 007  signature unknown
    virtual void DoWrite_8();                           // slot 008  signature unknown
    virtual void DoWrite_9();                           // slot 009  signature unknown
    virtual void DoWrite_A(bool a2);                    // slot 00A  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 3 retail implementation(s) read no more)
    virtual void DoWriteNumericID();                    // slot 00B  signature unknown
    virtual void DoWritePathingRequest();               // slot 00C  signature unknown
    virtual void DoWritePathingSolution();              // slot 00D  signature unknown
    virtual void DoWritePlayIdleResult();               // slot 00E  signature unknown
    virtual void vfF();                                 // slot 00F  signature unknown
    virtual void GetType();                             // slot 010  signature unknown

    // flat union member was: const BSPathingStreamWrite_vtbl* vtbl;        // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPathingStreamWrite* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_1407a1fe0
};

static_assert(sizeof(BSPathingStreamWrite) == 0x8, "BSPathingStreamWrite layout");
