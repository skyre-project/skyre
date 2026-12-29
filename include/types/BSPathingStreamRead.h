// BSPathingStreamRead -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSPathingStreamRead.cpp, src/shared/pathfinding/BSPathingStreamRead_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSPathingStreamRead;

struct Struct_1411c6f70;  // classhdr: method type
struct BSPathingStreamRead_vtbl {
    /* 000 */ void* DoRead;  // src: FO4_PDB
    /* 001 */ void* DoRead_1;  // src: FO4_PDB
    /* 002 */ void* DoRead_2;  // src: FO4_PDB
    /* 003 */ void* DoRead_3;  // src: FO4_PDB
    /* 004 */ void* DoRead_4;  // src: FO4_PDB
    /* 005 */ void* DoRead_5;  // src: FO4_PDB
    /* 006 */ void* DoRead_6;  // src: FO4_PDB
    /* 007 */ void* DoRead_7;  // src: FO4_PDB
    /* 008 */ void* DoRead_8;  // src: FO4_PDB
    /* 009 */ void* DoRead_9;  // src: FO4_PDB
    /* 00A */ void* DoRead_A;  // src: FO4_PDB
    /* 00B */ void* DoReadNumericID;  // src: FO4_PDB
    /* 00C */ void* DoReadNumericID_C;  // src: FO4_PDB
    /* 00D */ void* DoReadPathingRequest;  // src: FO4_PDB
    /* 00E */ void* DoReadPathingSolution;  // src: FO4_PDB
    /* 00F */ void* DoReadPlayIdleResult;  // src: FO4_PDB
    /* 010 */ void* vf10;
    /* 011 */ void* GetType;  // src: FO4_PDB
    /* 012 */ void* GetStaticDataVersionNumber;  // src: FO4_PDB
    /* 013 */ void* GetDynamicDataVersionNumber;  // src: FO4_PDB
};
static_assert(sizeof(BSPathingStreamRead_vtbl) == 0xA0, "BSPathingStreamRead vtable");

struct BSPathingStreamRead {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathingStreamRead();              // slot 000
    virtual bool DoRead_1(void* a2);                    // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual bool DoRead_2(uint64_t* a2);                // slot 002  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void DoRead_3();                            // slot 003  signature unknown
    virtual void DoRead_4(void* a2);                    // slot 004  signature: slot_sigs.csv (VCR2 GUESS: 9 raw call site(s) agree (arity, argument kinds); 4 retail implementation(s) read no more)
    virtual bool DoRead_5(int32_t* a2);                 // slot 005  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual int64_t DoRead_6(void* a2);                 // slot 006  signature: slot_sigs.csv (VCR2 GUESS: 2 raw call site(s) agree (arity, argument kinds); 4 retail implementation(s) read no more)
    virtual void DoRead_7();                            // slot 007  signature unknown
    virtual void DoRead_8(void* a2);                    // slot 008  signature: slot_sigs.csv (VCR2 GUESS: 3 raw call site(s) agree (arity, argument kinds); 4 retail implementation(s) read no more)
    virtual void DoRead_9();                            // slot 009  signature unknown
    virtual void DoRead_A(void* a2);                    // slot 00A  signature: slot_sigs.csv (VCR2 GUESS: 6 raw call site(s) agree (arity, argument kinds); 4 retail implementation(s) read no more)
    virtual bool DoReadNumericID(uint32_t* a2, bool* a3); // slot 00B  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual bool DoReadNumericID_C(uint32_t* a2);       // slot 00C  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void DoReadPathingRequest();                // slot 00D  signature unknown
    virtual void DoReadPathingSolution();               // slot 00E  signature unknown
    virtual void DoReadPlayIdleResult();                // slot 00F  signature unknown
    virtual void vf10();                                // slot 010  signature unknown
    virtual void GetType();                             // slot 011  signature unknown
    virtual void GetStaticDataVersionNumber();          // slot 012  signature unknown
    virtual uint32_t GetDynamicDataVersionNumber();     // slot 013  signature: slot_sigs.csv (VCR2 GUESS: 2 raw call site(s) agree (arity, argument kinds); 4 retail implementation(s) read no more)

    // flat union member was: const BSPathingStreamRead_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPathingStreamRead* DeletingDtor(unsigned int flags /* src: GUESS (low) */);  // sub_1404c1d80
    SKD_METHOD bool ReadOptWarpToMessages(void** arr__p);     // sub_14079af60
    SKD_METHOD char Read_b8ac0(void** slot /* src: GUESS (medium) */); // sub_1411b8ac0
    SKD_METHOD char sub_1411eb1f0(Struct_1411c6f70* scrapArr__p); // sub_1411eb1f0
    SKD_METHOD char sub_1411eb040(void** outPtr /* src: GUESS (medium) */); // sub_1411eb040
};

static_assert(sizeof(BSPathingStreamRead) == 0x8, "BSPathingStreamRead layout");
