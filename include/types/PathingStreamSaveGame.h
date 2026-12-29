// PathingStreamSaveGame -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingStreamSaveGame/PathingStreamSaveGame.cpp;
// keep it in step with the class file.
// REAL BASES: BSPathingStreamWrite at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSPathingStreamWrite=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSPathingStreamWrite.h"

struct BGSSaveGameBuffer;
struct PathingStreamSaveGame;

struct PathingRequest;  // classhdr: method type
struct PathingStreamSaveGame_vtbl {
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
static_assert(sizeof(PathingStreamSaveGame_vtbl) == 0x88, "PathingStreamSaveGame vtable");

struct PathingStreamSaveGame : public BSPathingStreamWrite {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingStreamSaveGame();            // slot 000
    virtual void DoWrite_1(float a2) override;          // slot 001  retail: sub_1407ac590
    virtual void DoWrite_2() override;                  // slot 002  retail: sub_1407ac550
    virtual void DoWrite_3() override;                  // slot 003  retail: sub_1407ac510
    virtual int64_t DoWrite_4(uint32_t a2) override;    // slot 004  retail: sub_1407ac4d0
    virtual void DoWrite_5() override;                  // slot 005  retail: sub_1407ac490
    virtual void DoWrite_6() override;                  // slot 006  retail: sub_1407ac450
    virtual void DoWrite_7() override;                  // slot 007  retail: sub_1407ac410
    virtual void DoWrite_8() override;                  // slot 008  retail: sub_1407ac3d0
    virtual void DoWrite_9() override;                  // slot 009  retail: sub_1407ac390
    virtual void DoWrite_A(bool a2) override;           // slot 00A  retail: sub_1407ac350
    virtual void DoWriteNumericID() override;           // slot 00B  retail: sub_1407ac5d0
    virtual void DoWritePathingRequest() override;      // slot 00C  retail: sub_1407ac610
    virtual void DoWritePathingSolution() override;     // slot 00D  retail: sub_1407ac750
    virtual void DoWritePlayIdleResult() override;      // slot 00E  retail: sub_1407ac8a0
    virtual void vfF() override;                        // slot 00F  retail: sub_1407acaf0
    virtual void GetType() override;                    // slot 010  retail: sub_1407ac2d0

    // flat union member was: const PathingStreamSaveGame_vtbl* vtbl;       // classhdr: vtable access

    BGSSaveGameBuffer* saveGameBuffer;        // 08  (retail code: BGSSaveGameBuffer)  // src: FO4_PDB (confidence: high) PathingStreamSaveGame::apSaveGameBuffer

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int GetTypeId();                // sub_1407ac2d0
    SKD_METHOD char WriteByte(char value /* src: GUESS (medium) */); // sub_1407ac350
    SKD_METHOD char WriteBool(char value /* src: GUESS (medium) */); // sub_1407ac390
    SKD_METHOD char DoWrite_1407ac3d0(char value /* src: GUESS (medium) */);   // sub_1407ac3d0
    SKD_METHOD char WriteInt16(short value /* src: GUESS (medium) */); // sub_1407ac410
    SKD_METHOD char WriteInt16Raw(short value /* src: GUESS (medium) */); // sub_1407ac450
    SKD_METHOD bool WriteInt(int value /* src: GUESS (medium) */); // sub_1407ac490
    SKD_METHOD char DoWrite(int64_t value /* src: GUESS (medium) */);    // sub_1407ac510
    SKD_METHOD char DoWrite(PathingRequest* value /* src: GUESS (low) */);    // sub_1407ac550
    SKD_METHOD char WriteFloat(float value /* src: GUESS (low) */); // sub_1407ac590
    SKD_METHOD char DoWriteNumericID(void* context /* src: GUESS (low) */); // sub_1407ac5d0
    SKD_METHOD char DoWrite(char** arText /* name src: FO4_PDB */);  // sub_1407ac5f0
    SKD_METHOD bool DoWritePathingRequest(void** keyRef /* src: GUESS (medium) */); // sub_1407ac610
    SKD_METHOD char DoWritePathingSolution(void** key /* src: GUESS (medium) */); // sub_1407ac750
    SKD_METHOD char DoWritePlayIdleResult(long long* keyPtr /* src: GUESS (medium) */); // sub_1407ac8a0
    SKD_METHOD PathingStreamSaveGame* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407acaf0
    static SKD_METHOD unsigned int GetClassType();      // sub_1407ac310
    SKD_METHOD bool DoWrite_1407ac4d0(unsigned int numberToWrite /* src: GUESS (medium) */); // sub_1407ac4d0
};

static_assert(sizeof(PathingStreamSaveGame) == 0x10, "PathingStreamSaveGame layout");
static_assert(offsetof(PathingStreamSaveGame, saveGameBuffer) == 0x08, "PathingStreamSaveGame layout");
