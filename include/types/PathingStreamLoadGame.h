// PathingStreamLoadGame -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingStreamLoadGame/PathingStreamLoadGame.cpp, src/shared/pathfinding/PathingStreamLoadGame/PathingStreamLoadGame_p2.cpp, src/shared/pathfinding/PathingStreamLoadGame/PathingStreamLoadGame_p3.cpp;
// keep it in step with the class file.
// REAL BASES: BSPathingStreamRead at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSPathingStreamRead=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSPathingStreamRead.h"

struct BGSLoadGameBuffer;
struct PathingStreamLoadGame;

struct Struct_14121fc10;  // classhdr: method type
struct PathingStreamLoadGame_vtbl {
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
static_assert(sizeof(PathingStreamLoadGame_vtbl) == 0xA0, "PathingStreamLoadGame vtable");

struct NiRefObject;  // classhdr: method type
struct PathingStreamLoadGame : public BSPathingStreamRead {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingStreamLoadGame();            // slot 000
    virtual bool DoRead_1(void* a2) override;           // slot 001  retail: sub_1407abd80
    virtual bool DoRead_2(uint64_t* a2) override;       // slot 002  retail: sub_1407abd50
    virtual void DoRead_3() override;                   // slot 003  retail: sub_1407abd20
    virtual void DoRead_4(void* a2) override;           // slot 004  retail: sub_1407abcf0
    virtual bool DoRead_5(int32_t* a2) override;        // slot 005  retail: sub_1407abcc0
    virtual int64_t DoRead_6(void* a2) override;        // slot 006  retail: sub_1407abc90
    virtual void DoRead_7() override;                   // slot 007  retail: sub_1407abc60
    virtual void DoRead_8(void* a2) override;           // slot 008  retail: sub_1407abc30
    virtual void DoRead_9() override;                   // slot 009  retail: sub_1407abc00
    virtual void DoRead_A(void* a2) override;           // slot 00A  retail: sub_1407abbd0
    virtual bool DoReadNumericID(uint32_t* a2, bool* a3) override; // slot 00B  retail: sub_1407abdd0
    virtual bool DoReadNumericID_C(uint32_t* a2) override; // slot 00C  retail: sub_1407abdb0
    virtual void DoReadPathingRequest() override;       // slot 00D  retail: sub_1407abe20
    virtual void DoReadPathingSolution() override;      // slot 00E  retail: sub_1407abfa0
    virtual void DoReadPlayIdleResult() override;       // slot 00F  retail: sub_1407ac130
    virtual void vf10() override;                       // slot 010  retail: sub_1407acac0
    virtual void GetType() override;                    // slot 011  retail: sub_1407abb20
    virtual void GetStaticDataVersionNumber() override; // slot 012  retail: sub_1407abba0
    virtual uint32_t GetDynamicDataVersionNumber() override; // slot 013  retail: sub_1407abbb0

    // flat union member was: const PathingStreamLoadGame_vtbl* vtbl;       // classhdr: vtable access

    BGSLoadGameBuffer* loadGameBuffer;        // 08  (retail code: BGSLoadGameBuffer)  // src: FO4_PDB (confidence: high) PathingStreamLoadGame::apLoadGameBuffer

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned GetStreamId();                  // sub_1407abb20
    SKD_METHOD unsigned int ReadByte();                 // sub_1407abbb0
    SKD_METHOD char DoRead_1407abbd0(void* buffer /* src: GUESS (medium) destination passed to LoadDataEndian */);   // sub_1407abbd0
    SKD_METHOD char LoadByte(void* dst /* src: GUESS (medium) */); // sub_1407abc00
    SKD_METHOD char LoadData(void* dst /* src: GUESS (medium) */); // sub_1407abc30
    SKD_METHOD char ReadWord(void* dst /* src: GUESS (medium) */); // sub_1407abc60
    SKD_METHOD char LoadU16(void* dst /* src: GUESS (medium) */); // sub_1407abc90
    SKD_METHOD char ReadUInt32(void* dst /* src: GUESS (medium) */); // sub_1407abcc0
    SKD_METHOD char DoRead_1407abcf0(void* dst /* src: GUESS (medium) */);     // sub_1407abcf0
    SKD_METHOD char DoRead_1407abd20(void* dst /* src: GUESS (medium) */);   // sub_1407abd20
    SKD_METHOD char DoRead_1407abd50(void* dst /* src: GUESS (high) */);   // sub_1407abd50
    SKD_METHOD char LoadValue(void* dst /* src: GUESS (medium) */); // sub_1407abd80
    SKD_METHOD char DoReadNumericID(int* out /* src: GUESS (medium) */); // sub_1407abdb0
    SKD_METHOD char DoReadNumericID(int* out /* src: GUESS (medium) */, bool* ok /* src: GUESS (medium) */);   // sub_1407abdd0
    SKD_METHOD bool ReadPathString(void* outStr /* src: GUESS (medium) */); // sub_1407abe00
    SKD_METHOD unsigned int DoReadPathingRequest(void** outObj /* src: GUESS (medium) */); // sub_1407abe20
    SKD_METHOD unsigned int DoReadPathingSolution(void** outRef /* src: GUESS (medium) */); // sub_1407abfa0
    SKD_METHOD char DoReadPlayIdleResult(long long* outRef /* src: GUESS (low) */); // sub_1407ac130
    SKD_METHOD PathingStreamLoadGame* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1407acac0
    SKD_METHOD char sub_14079adb0(void** cachedRef /* src: GUESS (medium) */); // sub_14079adb0
    SKD_METHOD char sub_14121fcb0(Struct_14121fc10* list /* src: GUESS (medium) */); // sub_14121fcb0
    SKD_METHOD bool sub_1407acda0(volatile long** outRef /* src: GUESS (medium) */); // sub_1407acda0
    static SKD_METHOD unsigned GetClassType();          // sub_1407abb60
    SKD_METHOD char LookupPathingRef(NiRefObject** outPtr /* src: GUESS (medium) */); // sub_1407acbf0
};

static_assert(sizeof(PathingStreamLoadGame) == 0x10, "PathingStreamLoadGame layout");
static_assert(offsetof(PathingStreamLoadGame, loadGameBuffer) == 0x08, "PathingStreamLoadGame layout");
